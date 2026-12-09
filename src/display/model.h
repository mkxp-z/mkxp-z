/*
** model.h
**
** DS Overworld addon for mkxp-z: renders simple textured 3D models
** (Wavefront OBJ) into a Bitmap with a depth buffer, using the same
** perspective camera as the "tilted floor" renderer written in Ruby.
**
** The result is an ordinary Bitmap, so it can be shown with a regular
** Sprite (z-ordering, tone, opacity, viewports all keep working).
**
** This file is part of mkxp.
**
** mkxp is free software: you can redistribute it and/or modify
** it under the terms of the GNU General Public License as published by
** the Free Software Foundation, either version 2 of the License, or
** (at your option) any later version.
*/

#ifndef MODEL_H
#define MODEL_H

#include "disposable.h"

#include <stddef.h>

#include <map>
#include <string>

class Bitmap;
struct ModelPrivate;

class Model : public Disposable
{
public:
	struct RenderParams
	{
		/* Camera (same meaning as the Ruby DSOverworld::Camera) */
		float pitchDeg;
		float focal;
		float zoom;
		/* Screen center the camera looks at */
		float centerX, centerY;
		/* Position of the target bitmap on screen */
		int targetX, targetY;
		/* Model origin relative to the focus point, in map pixels:
		 * x = east, y = up, z = south */
		float posX, posY, posZ;
		/* Map pixels per model unit */
		float scale;
		/* Rotation around the up axis, in degrees */
		float yawDeg;
		/* Camera yaw in degrees, applied in the vertex shader AFTER the model
		 * placement: the (posX, posZ) world offset is rotated around the focus
		 * point exactly like the Ruby Camera#rotate does. 0 = the caller already
		 * rotated the position itself (the old behaviour). */
		float camYawDeg;
		/* 0..1; below 1 the model is drawn with a screen-door dither (no
		 * blending). 1 = opaque. */
		float opacity;
		/* RGSS tone applied by the shader to THIS draw only: rgb in
		 * -255..255, gray in 0..255. All zero = no tone. Lets one scene mix
		 * toned and untoned (glowing) models with a common depth buffer. */
		float toneR, toneG, toneB, toneGray;
		/* Bit 0: depth test LEQUAL for this draw (a model drawn over its own
		 * twin at exactly the same depth, e.g. the glow layer of a building,
		 * wins the tie instead of being rejected). Bit 1: additive light sprite (depth tested, no depth write, colour
		 * added with texture alpha * opacity; tone and lights are not applied). */
		int flags;
	};

	/* Accepts Wavefront OBJ text, or a glTF 2.0 file (.glb bytes, or .gltf
	 * JSON text plus its external files in 'externals': uri -> bytes). */
	Model(const char *objData, size_t objLen,
	      const std::map<std::string, std::string> *externals = 0);
	~Model();

	int vertexCount() const;
	int triangleCount() const;
	int materialCount() const;
	const char *materialName(int index) const;
	int materialTriangles(int index) const;
	/* minX, minY, minZ, maxX, maxY, maxZ */
	void getBounds(float out[6]) const;

	void setTexture(const char *material, Bitmap *bitmap);
	void setColor(const char *material, float r, float g, float b, float a);
	void setVisible(const char *material, bool visible);
	/* UV transform of a material: uv' = uv * (sx, sy) + (ox, oy). Used for
	 * animated textures (frames of a sprite sheet) without re-uploading. */
	void setUV(const char *material, float ox, float oy, float sx, float sy);
	/* Material that only writes the depth buffer (invisible occluder) */
	void setDepthOnly(const char *material, bool depthOnly);
	/* true if some visible material is translucent (material alpha < 1 or a soft-alpha texture); see flags 4 and 8 of draw */
	bool hasTranslucent();

	/* glTF extras. Animations are evaluated on the CPU: setPose() poses the
	 * model (anim < 0 = rest pose) and the next render() shows it. */
	bool isGltf() const;
	int animationCount() const;
	const char *animationName(int index) const;
	float animationDuration(int index) const;
	void setPose(int anim, float time);

	/* Embedded/linked texture images of a glTF file, decoded to RGBA bytes */
	int imageCount() const;
	int materialImage(int materialIndex) const;
	void materialColor(int materialIndex, float out[4]) const;
	void imageRGBA(int image, int &w, int &h, std::string &pixels) const;

	/* Current pose as Wavefront OBJ text (used to merge static tile models) */
	std::string toObj() const;

	/* Renders the model into 'target' (clearing it to transparent first). */
	void render(Bitmap &target, const RenderParams &params);

	/* Scene batching: beginScene() clears 'target' + depth, draw() adds this
	 * model to the shared depth buffer, endScene() blits the result into the
	 * bitmap. Models drawn in one scene occlude each other correctly. */
	/* Scene point lights used by every draw (until replaced): n entries of
	 * pos = (x, y, z, radius) in the same space as RenderParams::pos*, and
	 * col = (r, g, b, 0) with the intensity already multiplied in. n = 0 clears. */
	static void setSceneLights(int n, const float *pos, const float *col);
	/* night grade: a = (tint rgb, amount), b = (floor, contrast, saturation, shadow lift); amount 0 = off */
	static void setSceneGrade(const float a[4], const float b[4]);

	static void beginScene(Bitmap &target);
	static void endScene();
	/* Drops the open scene WITHOUT touching the target bitmap and restores the
	 * GL state. Safe to call at any time (no-op without an open scene). Used
	 * when an exception escapes between beginScene() and endScene(). */
	static void abortScene();
	static bool sceneActive();
	/* How many times a scene was left open and had to be aborted (a leak in
	 * the Ruby caller). Exposed to Ruby for diagnostics. */
	static int sceneAbortCount();
	void draw(const RenderParams &params);

private:
	ModelPrivate *p;

	void releaseResources();
	const char *klassName() const { return "model"; }
};

#endif // MODEL_H
