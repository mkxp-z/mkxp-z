/*
** model-binding.cpp
**
** DS Overworld addon for mkxp-z: Ruby binding for the Model class.
**
**   m = Model.new(File.read("Graphics/Models/house.obj"))
**   m.materials                       # => ["wall", "roof", ...]
**   m.set_texture("wall", Bitmap.new("Graphics/Models/wall.png"))
**   m.set_color("roof", 0.8, 0.2, 0.2)       # untextured material
**   m.set_visible("shadow", false)
**   m.triangles; m.vertices; m.bounds         # polygon budget helpers
**   m.render(bitmap, [pitch, focal, zoom, cx, cy, tx, ty,
**                     px, py, pz, scale, yaw])
**
** Scene batching (shared depth buffer, correct mutual occlusion):
**   Model.begin_scene(bitmap)       # clears color + depth
**   a.draw([...12 numbers...]); b.draw([...])
**   Model.end_scene                 # blits into the bitmap
**
** glTF (.glb bytes, or .gltf text + {uri => bytes}) is detected automatically:
**   m = Model.new(File.binread("x.glb"))
**   m.animations   # => [["idle", 2.0], ...]
**   m.set_pose("idle", 0.5)   # CPU pose; shown by the next render
**   w, h, rgba = m.image_rgba(m.material_image("mat"))
**
** This file is part of mkxp.
**
** mkxp is free software: you can redistribute it and/or modify
** it under the terms of the GNU General Public License as published by
** the Free Software Foundation, either version 2 of the License, or
** (at your option) any later version.
*/

#include <cmath>
#include "binding-types.h"
#include "binding-util.h"
#include "disposable-binding.h"
#include "model.h"
#include "bitmap.h"

#include <string.h>

#include <map>
#include <string>

#if RAPI_FULL > 187
DEF_TYPE(Model);
#else
DEF_ALLOCFUNC(Model);
#endif

static int findMaterial(Model *m, const char *name) {
  int n = 0;
  GFX_GUARD_EXC(n = m->materialCount(););

  for (int i = 0; i < n; ++i)
    if (strcmp(m->materialName(i), name) == 0)
      return i;

  rb_raise(rb_eArgError, "unknown material '%s'", name);
  return -1;
}

RB_METHOD(modelInitialize) {
  VALUE str = Qnil;
  VALUE files = Qnil;
  /* "o|o": no mkxp-z, 's' e 'S' NAO avancam o ponteiro de argumentos (so 'o',
     'z', 'i', 'f', 'b'), entao o 2o argumento era lido como a mesma string.
     Pegamos os dois como objetos e validamos na mao. */
  rb_get_args(argc, argv, "o|o", &str, &files RB_ARG_END);
  Check_Type(str, T_STRING);
  const char *data = RSTRING_PTR(str);
  int len = (int) RSTRING_LEN(str);

  /* Optional: { "uri" => bytes } with the external files of a .gltf */
  std::map<std::string, std::string> externals;

  if (!NIL_P(files)) {
    Check_Type(files, T_HASH);

    VALUE keys = rb_funcall(files, rb_intern("keys"), 0);

    for (long i = 0; i < RARRAY_LEN(keys); ++i) {
      VALUE k = rb_ary_entry(keys, i);
      VALUE v = rb_hash_aref(files, k);
      StringValue(k);
      StringValue(v);
      externals[std::string(RSTRING_PTR(k), RSTRING_LEN(k))] =
          std::string(RSTRING_PTR(v), RSTRING_LEN(v));
    }
  }

  Model *m = 0;
  GFX_GUARD_EXC(m = new Model(data, (size_t) len, &externals););

  setPrivateData(self, m);

  return self;
}

RB_METHOD(modelMaterials) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);

  VALUE ary = rb_ary_new();
  int n = 0;

  GFX_GUARD_EXC(n = m->materialCount(););

  for (int i = 0; i < n; ++i)
    rb_ary_push(ary, rb_str_new_cstr(m->materialName(i)));

  return ary;
}

RB_METHOD(modelTriangles) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);
  int n = 0;
  GFX_GUARD_EXC(n = m->triangleCount(););
  return INT2NUM(n);
}

RB_METHOD(modelVertices) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);
  int n = 0;
  GFX_GUARD_EXC(n = m->vertexCount(););
  return INT2NUM(n);
}

RB_METHOD(modelMaterialTriangles) {
  const char *name;
  rb_get_args(argc, argv, "z", &name RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  int result = -1;

  GFX_GUARD_EXC(
    int n = m->materialCount();
    for (int i = 0; i < n; ++i)
      if (strcmp(m->materialName(i), name) == 0)
        result = m->materialTriangles(i);
  );

  if (result < 0)
    rb_raise(rb_eArgError, "unknown material '%s'", name);

  return INT2NUM(result);
}

RB_METHOD(modelBounds) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);
  float b[6] = {0, 0, 0, 0, 0, 0};

  GFX_GUARD_EXC(m->getBounds(b););

  VALUE ary = rb_ary_new();
  for (int i = 0; i < 6; ++i)
    rb_ary_push(ary, rb_float_new(b[i]));

  return ary;
}

RB_METHOD(modelSetTexture) {
  const char *name;
  VALUE bmpObj;
  rb_get_args(argc, argv, "zo", &name, &bmpObj RB_ARG_END);

  Model *m = getPrivateData<Model>(self);

  Bitmap *bmp = 0;
  if (!NIL_P(bmpObj))
    bmp = getPrivateDataCheck<Bitmap>(bmpObj, BitmapType);

  GFX_GUARD_EXC(m->setTexture(name, bmp););

  /* Keep the Ruby Bitmap alive for as long as this model references it */
  VALUE hash = rb_iv_get(self, "textures_");
  if (NIL_P(hash)) {
    hash = rb_hash_new();
    rb_iv_set(self, "textures_", hash);
  }
  rb_hash_aset(hash, rb_str_new_cstr(name), bmpObj);

  return self;
}

RB_METHOD(modelSetColor) {
  const char *name;
  /* rb_get_args' 'f' format writes a double */
  double r, g, b;
  double a = 1.0;
  rb_get_args(argc, argv, "zfff|f", &name, &r, &g, &b, &a RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  GFX_GUARD_EXC(m->setColor(name, (float) r, (float) g, (float) b, (float) a););

  return self;
}

/* Model#translucent?: some visible material is translucent (material alpha < 1 or a soft-alpha texture). */
RB_METHOD(modelTranslucent) {
  RB_UNUSED_PARAM;
  Model *m = getPrivateData<Model>(self);
  bool r = false;
  GFX_GUARD_EXC(r = m->hasTranslucent(););
  return r ? Qtrue : Qfalse;
}

/* Model.scene_translucent?: Model#draw accepts flags bit 2 (split opaque pass) and bit 3 (blended translucent pass). */
RB_METHOD(modelSceneTranslucent) {
  RB_UNUSED_PARAM;
  return Qtrue;
}

RB_METHOD(modelSetDepthOnly) {
  const char *name;
  bool flag = true;
  rb_get_args(argc, argv, "z|b", &name, &flag RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  GFX_GUARD_EXC(m->setDepthOnly(name, flag););

  return self;
}

RB_METHOD(modelSetUV) {
  const char *name;
  double ox, oy;
  double sx = 1.0, sy = 1.0;
  rb_get_args(argc, argv, "zff|ff", &name, &ox, &oy, &sx, &sy RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  GFX_GUARD_EXC(m->setUV(name, (float) ox, (float) oy, (float) sx, (float) sy););

  return self;
}

RB_METHOD(modelSetVisible) {
  const char *name;
  bool visible;
  rb_get_args(argc, argv, "zb", &name, &visible RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  GFX_GUARD_EXC(m->setVisible(name, visible););

  return self;
}

RB_METHOD(modelIsGltf) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);
  bool v = false;
  GFX_GUARD_EXC(v = m->isGltf(););
  return v ? Qtrue : Qfalse;
}

/* => [["idle", 2.0], ["open", 0.8], ...] */
RB_METHOD(modelAnimations) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);
  int n = 0;
  GFX_GUARD_EXC(n = m->animationCount(););

  VALUE ary = rb_ary_new();

  for (int i = 0; i < n; ++i) {
    VALUE pair = rb_ary_new();
    rb_ary_push(pair, rb_str_new_cstr(m->animationName(i)));
    rb_ary_push(pair, rb_float_new(m->animationDuration(i)));
    rb_ary_push(ary, pair);
  }

  return ary;
}

/* set_pose("walk", 0.5)  /  set_pose(nil, 0) for the rest pose */
RB_METHOD(modelSetPose) {
  VALUE anim;
  double time;
  rb_get_args(argc, argv, "of", &anim, &time RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  int index = -1;

  if (!NIL_P(anim)) {
    if (RB_TYPE_P(anim, T_STRING)) {
      const char *name = StringValueCStr(anim);
      int n = 0;
      GFX_GUARD_EXC(n = m->animationCount(););
      index = -2;

      for (int i = 0; i < n; ++i)
        if (strcmp(m->animationName(i), name) == 0)
          index = i;

      if (index == -2)
        rb_raise(rb_eArgError, "unknown animation '%s'", name);
    } else
      index = NUM2INT(anim);
  }

  GFX_GUARD_EXC(m->setPose(index, (float) time););

  return self;
}

RB_METHOD(modelImageCount) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);
  int n = 0;
  GFX_GUARD_EXC(n = m->imageCount(););
  return INT2NUM(n);
}

/* Index of the texture image used by a material, or -1 */
RB_METHOD(modelMaterialImage) {
  const char *name;
  rb_get_args(argc, argv, "z", &name RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  int mi = findMaterial(m, name);
  int img = -1;
  GFX_GUARD_EXC(img = m->materialImage(mi););
  return INT2NUM(img);
}

RB_METHOD(modelMaterialColor) {
  const char *name;
  rb_get_args(argc, argv, "z", &name RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  int mi = findMaterial(m, name);
  float c[4] = {0, 0, 0, 1};
  GFX_GUARD_EXC(m->materialColor(mi, c););

  VALUE ary = rb_ary_new();
  for (int i = 0; i < 4; ++i)
    rb_ary_push(ary, rb_float_new(c[i]));
  return ary;
}

/* => [width, height, rgba_bytes]; feed it to Bitmap#raw_data= */
RB_METHOD(modelImageRGBA) {
  int index;
  rb_get_args(argc, argv, "i", &index RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  int w = 0, h = 0;
  std::string pixels;
  GFX_GUARD_EXC(m->imageRGBA(index, w, h, pixels););

  VALUE ary = rb_ary_new();
  rb_ary_push(ary, INT2NUM(w));
  rb_ary_push(ary, INT2NUM(h));
  rb_ary_push(ary, rb_str_new(pixels.data(), (long) pixels.size()));
  return ary;
}

RB_METHOD(modelToObj) {
  RB_UNUSED_PARAM;

  Model *m = getPrivateData<Model>(self);
  std::string text;
  GFX_GUARD_EXC(text = m->toObj(););
  return rb_str_new(text.data(), (long) text.size());
}

static Model::RenderParams parseRenderParams(VALUE params) {
  Check_Type(params, T_ARRAY);

  if (RARRAY_LEN(params) < 12)
    rb_raise(rb_eArgError,
             "render parameters need 12 numbers: pitch, focal, zoom, "
             "center_x, center_y, target_x, target_y, x, y, z, scale, yaw "
             "(optional 13th: camera yaw in degrees, applied by the shader; "
             "optional 14th: opacity 0..1; optional 15th-18th: tone "
             "red, green, blue (-255..255) and gray (0..255); "
             "optional 19th: flags, bit 0 = depth test LEQUAL)");

  double v[19];
  for (int i = 0; i < 12; ++i)
    v[i] = NUM2DBL(rb_ary_entry(params, i));
  /* Optional numbers: absent = old behaviour (no camera yaw, opaque, no tone). */
  const long n = RARRAY_LEN(params);
  v[12] = n > 12 ? NUM2DBL(rb_ary_entry(params, 12)) : 0.0;
  v[13] = n > 13 ? NUM2DBL(rb_ary_entry(params, 13)) : 1.0;
  for (int i = 14; i < 19; ++i)
    v[i] = n > i ? NUM2DBL(rb_ary_entry(params, i)) : 0.0;

  Model::RenderParams rp;
  rp.pitchDeg = (float) v[0];
  rp.focal    = (float) v[1];
  rp.zoom     = (float) v[2];
  rp.centerX  = (float) v[3];
  rp.centerY  = (float) v[4];
  rp.targetX  = (int) v[5];
  rp.targetY  = (int) v[6];
  rp.posX     = (float) v[7];
  rp.posY     = (float) v[8];
  rp.posZ     = (float) v[9];
  rp.scale    = (float) v[10];
  rp.yawDeg   = (float) v[11];
  rp.camYawDeg = (float) v[12];
  rp.opacity  = (float) v[13];
  rp.toneR    = (float) v[14];
  rp.toneG    = (float) v[15];
  rp.toneB    = (float) v[16];
  rp.toneGray = (float) v[17];
  rp.flags    = (int) v[18];

  return rp;
}

RB_METHOD(modelRender) {
  VALUE bmpObj;
  VALUE params;
  rb_get_args(argc, argv, "oo", &bmpObj, &params RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  Bitmap *bmp = getPrivateDataCheck<Bitmap>(bmpObj, BitmapType);
  Model::RenderParams rp = parseRenderParams(params);

  GFX_GUARD_EXC(m->render(*bmp, rp););

  return self;
}

/* Model.begin_scene(bitmap) ... model.draw(params) ... Model.end_scene */
RB_METHOD(modelBeginScene) {
  RB_UNUSED_PARAM;
  VALUE bmpObj;
  rb_get_args(argc, argv, "o", &bmpObj RB_ARG_END);

  Bitmap *bmp = getPrivateDataCheck<Bitmap>(bmpObj, BitmapType);

  GFX_GUARD_EXC(Model::beginScene(*bmp););

  return Qnil;
}

RB_METHOD(modelEndScene) {
  RB_UNUSED_PARAM;

  GFX_GUARD_EXC(Model::endScene(););

  return Qnil;
}

RB_METHOD(modelDraw) {
  VALUE params;
  rb_get_args(argc, argv, "o", &params RB_ARG_END);

  Model *m = getPrivateData<Model>(self);
  Model::RenderParams rp = parseRenderParams(params);

  /* If drawing fails (disposed model, bad texture, ...) the open scene is
   * dropped on the spot: the GL state never stays pushed, and the Ruby
   * `ensure Model.end_scene` that follows is a harmless no-op. */
  GFX_GUARD_EXC(
    try {
      m->draw(rp);
    } catch (...) {
      Model::abortScene();
      throw;
    }
  );

  return self;
}

/* Model.abort_scene: drops an open scene without writing the bitmap */
RB_METHOD(modelAbortScene) {
  RB_UNUSED_PARAM;

  Model::abortScene();

  return Qnil;
}

/* Model.scene_aborts: how many scenes had to be aborted (leaks) so far */
RB_METHOD(modelSceneAborts) {
  RB_UNUSED_PARAM;
  return INT2NUM(Model::sceneAbortCount());
}

/* Model.scene_effects?: this engine accepts the 14th-18th render numbers
 * (opacity and per-draw tone). The plugin uses it to detect the feature. */
RB_METHOD(modelSceneEffects) {
  RB_UNUSED_PARAM;
  return Qtrue;
}

/* Model.scene_lights?: this engine has point lights in the model shader (Model.set_lights). */
RB_METHOD(modelSceneLights) {
  RB_UNUSED_PARAM;
  return Qtrue;
}

/* Model.scene_additive?: Model#draw accepts flags bit 1 (additive light sprite, depth tested, no depth write) and the
 * point lights are face-aware (N.L). */
RB_METHOD(modelSceneAdditive) {
  RB_UNUSED_PARAM;
  return Qtrue;
}

/* Model.scene_grade?: Model.set_grade and stepped light falloff (light entries 8 and 9) exist. */
RB_METHOD(modelSceneGrade) {
  RB_UNUSED_PARAM;
  return Qtrue;
}

/* Model.set_grade([tr, tg, tb, amount, floor, contrast, saturation, shadow]): night ambient/grade applied to every
 * following draw (not to glow / additive light sprites). tint 0..1 multiplies the colour, amount 0..1 scales the whole
 * grade (0 = off), floor = visibility floor (fraction of the tinted texture colour), contrast (1 = none) around 0.4,
 * saturation (1 = none), shadow = lift of the darkest areas with the tint. [] switches it off. */
RB_METHOD(modelSetGrade) {
  RB_UNUSED_PARAM;
  VALUE arr;
  rb_get_args(argc, argv, "o", &arr RB_ARG_END);
  Check_Type(arr, T_ARRAY);
  float a[4] = { 1.f, 1.f, 1.f, 0.f };
  float b[4] = { 0.f, 1.f, 1.f, 0.f };
  if (RARRAY_LEN(arr) >= 8)
  {
    for (int k = 0; k < 4; ++k)
      a[k] = (float) NUM2DBL(rb_ary_entry(arr, k));
    for (int k = 0; k < 4; ++k)
      b[k] = (float) NUM2DBL(rb_ary_entry(arr, 4 + k));
  }
  else if (RARRAY_LEN(arr) != 0)
    rb_raise(rb_eArgError, "Model.set_grade: needs [tr, tg, tb, amount, floor, contrast, saturation, shadow] or []");
  Model::setSceneGrade(a, b);
  return Qnil;
}

/* Model.set_lights(lights): lights = Array of up to 8 Arrays [x, y, z, radius, r, g, b, steps, soft]; position in the same space as
 * the model origin of Model#draw (x east, y up, z south; map px), radius in px, colour r/g/b 0..1 already multiplied by
 * the intensity; optional steps (0..8 falloff levels, 0 = smooth gradient) and soft (0..0.99, softness of the level
 * transitions; default 0.35). [] clears. Applies to every following draw until it is called again. */
RB_METHOD(modelSetLights) {
  RB_UNUSED_PARAM;
  VALUE arr;
  rb_get_args(argc, argv, "o", &arr RB_ARG_END);
  Check_Type(arr, T_ARRAY);

  float pos[8 * 4];
  float col[8 * 4];
  long len = RARRAY_LEN(arr);
  int n = len > 8 ? 8 : (int) len;
  for (int i = 0; i < n; ++i)
  {
    VALUE l = rb_ary_entry(arr, i);
    Check_Type(l, T_ARRAY);
    if (RARRAY_LEN(l) < 7)
      rb_raise(rb_eArgError, "Model.set_lights: each light needs [x, y, z, radius, r, g, b]");
    for (int k = 0; k < 4; ++k)
      pos[i * 4 + k] = (float) NUM2DBL(rb_ary_entry(l, k));
    for (int k = 0; k < 3; ++k)
      col[i * 4 + k] = (float) NUM2DBL(rb_ary_entry(l, 4 + k));
    {
      float steps = 0.f, soft = 0.35f;
      if (RARRAY_LEN(l) >= 8)
        steps = (float) NUM2DBL(rb_ary_entry(l, 7));
      if (RARRAY_LEN(l) >= 9)
        soft = (float) NUM2DBL(rb_ary_entry(l, 8));
      steps = floorf(steps + 0.5f);
      if (steps < 0.f) steps = 0.f;
      if (steps > 8.f) steps = 8.f;
      if (soft < 0.f) soft = 0.f;
      if (soft > 0.99f) soft = 0.99f;
      col[i * 4 + 3] = steps + soft;
    }
    if (pos[i * 4 + 3] < 1.f)
      pos[i * 4 + 3] = 1.f;   /* radius 0 would divide by zero in the shader */
  }
  Model::setSceneLights(n, pos, col);
  return Qnil;
}

RB_METHOD(modelSceneActive) {
  RB_UNUSED_PARAM;
  return Model::sceneActive() ? Qtrue : Qfalse;
}

void modelBindingInit() {
  VALUE klass = rb_define_class("Model", rb_cObject);
#if RAPI_FULL > 187
  rb_define_alloc_func(klass, classAllocate<&ModelType>);
#else
  rb_define_alloc_func(klass, ModelAllocate);
#endif

  disposableBindingInit<Model>(klass);

  _rb_define_method(klass, "initialize", modelInitialize);
  _rb_define_method(klass, "materials", modelMaterials);
  _rb_define_method(klass, "triangles", modelTriangles);
  _rb_define_method(klass, "vertices", modelVertices);
  _rb_define_method(klass, "material_triangles", modelMaterialTriangles);
  _rb_define_method(klass, "bounds", modelBounds);
  _rb_define_method(klass, "set_texture", modelSetTexture);
  _rb_define_method(klass, "set_color", modelSetColor);
  _rb_define_method(klass, "set_visible", modelSetVisible);
  _rb_define_method(klass, "set_uv", modelSetUV);
  _rb_define_method(klass, "set_depth_only", modelSetDepthOnly);
  _rb_define_method(klass, "translucent?", modelTranslucent);
  rb_define_singleton_method(klass, "scene_translucent?", RUBY_METHOD_FUNC(modelSceneTranslucent), -1);
  _rb_define_method(klass, "render", modelRender);
  _rb_define_method(klass, "draw", modelDraw);
  rb_define_singleton_method(klass, "begin_scene", RUBY_METHOD_FUNC(modelBeginScene), -1);
  rb_define_singleton_method(klass, "end_scene", RUBY_METHOD_FUNC(modelEndScene), -1);
  rb_define_singleton_method(klass, "scene_active?", RUBY_METHOD_FUNC(modelSceneActive), -1);
  rb_define_singleton_method(klass, "abort_scene", RUBY_METHOD_FUNC(modelAbortScene), -1);
  rb_define_singleton_method(klass, "scene_aborts", RUBY_METHOD_FUNC(modelSceneAborts), -1);
  rb_define_singleton_method(klass, "scene_effects?", RUBY_METHOD_FUNC(modelSceneEffects), -1);
  rb_define_singleton_method(klass, "scene_lights?", RUBY_METHOD_FUNC(modelSceneLights), -1);
  rb_define_singleton_method(klass, "scene_additive?", RUBY_METHOD_FUNC(modelSceneAdditive), -1);
  rb_define_singleton_method(klass, "scene_grade?", RUBY_METHOD_FUNC(modelSceneGrade), -1);
  rb_define_singleton_method(klass, "set_grade", RUBY_METHOD_FUNC(modelSetGrade), -1);
  rb_define_singleton_method(klass, "set_lights", RUBY_METHOD_FUNC(modelSetLights), -1);
  _rb_define_method(klass, "gltf?", modelIsGltf);
  _rb_define_method(klass, "animations", modelAnimations);
  _rb_define_method(klass, "set_pose", modelSetPose);
  _rb_define_method(klass, "image_count", modelImageCount);
  _rb_define_method(klass, "material_image", modelMaterialImage);
  _rb_define_method(klass, "material_color", modelMaterialColor);
  _rb_define_method(klass, "image_rgba", modelImageRGBA);
  _rb_define_method(klass, "to_obj", modelToObj);
}
