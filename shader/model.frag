// Fragment shader for the Model class: unlit, nearest-filtered, alpha cutout.

uniform sampler2D texture;
uniform vec4 matColor;     // flat color used when the material has no texture
uniform float useTexture;  // 1.0 = sample texture, 0.0 = flat color

uniform vec4 tone;         // RGSS tone: rgb offset (-1..1), w = gray (0..1). (0,0,0,0) = none
uniform float opacity;     // 1.0 = opaque; lower = screen-door dither (no blending, order independent)
uniform float alphaMode;   // 0 = cutout at 0.5; 1 = opaque texels only; 2 = translucent texels only (output alpha, blended)
uniform float additive;    // 1.0 = additive light sprite: output (rgb, alpha * opacity) for GL additive blending

uniform vec4 camA;         // same as the vertex shader: sin(pitch), cos(pitch), focal, camera height
uniform vec2 camYaw;       // sin, cos of the camera yaw (0, 1 = none)

uniform vec4 lightP[8];    // point lights: xyz = position (same space as the model origin), w = radius (px)
uniform vec4 lightC[8];    // rgb = colour * intensity (0..1), w = steps + soft: floor(w) = number of falloff levels (0 = smooth gradient), fract(w) = softness of the steps (0..0.99)
uniform float lightN;      // number of lights in use (0 = none)

uniform vec4 gradeA;       // night grade: rgb = ambient tint (multiplies), w = amount 0..1 (0 = off)
uniform vec4 gradeB;       // x = visibility floor (fraction of albedo*tint), y = contrast, z = saturation, w = shadow lift

varying vec2 v_texCoord;
varying vec3 v_world;

const vec3 lumaF = vec3(.299, .587, .114);

// 4x4 ordered-dither threshold in [0, 15/16] from the pixel position
float dither2(vec2 a)
{
	a = floor(a);
	return fract(a.x / 2.0 + a.y * a.y * 0.75);
}

float dither4(vec2 a)
{
	return dither2(0.5 * a) * 0.25 + dither2(a);
}

void main()
{
	vec4 frag = (useTexture > 0.5) ? texture2D(texture, v_texCoord) : matColor;

	if (additive > 0.5)
	{
		gl_FragColor = vec4(frag.rgb, frag.a * opacity);
		return;
	}

	// material alpha (MTL d / glTF base colour alpha) also scales a textured material
	if (useTexture > 0.5)
		frag.a *= matColor.a;

	bool blendOut = false;
	if (alphaMode < 0.5)
	{
		if (frag.a < 0.5)
			discard;
	}
	else if (alphaMode < 1.5)
	{
		if (frag.a < 0.95)
			discard;
	}
	else
	{
		if (frag.a >= 0.95 || frag.a < 0.02)
			discard;
		blendOut = true;
	}

	if (!blendOut && opacity < 0.999 && dither4(gl_FragCoord.xy) >= opacity)
		discard;

	// same order as the Sprite shader: gray first, then the tone offset
	float luma = dot(frag.rgb, lumaF);
	vec3 rgb = mix(frag.rgb, vec3(luma), tone.w) + tone.rgb;

	// Ambient + colour grading (night look). Applied before the lights, so the warm light colours are not graded.
	// The floor keeps unlit areas readable (a fraction of the texture colour, tinted), the shadow lift fills the darkest
	// parts with the ambient tint instead of letting them go flat black.
	if (gradeA.w > 0.001)
	{
		float am = gradeA.w;
		vec3 g = rgb * mix(vec3(1.0), gradeA.rgb, am);
		g = max(g, frag.rgb * gradeA.rgb * (gradeB.x * am));
		float gl = dot(g, lumaF);
		g = mix(vec3(gl), g, mix(1.0, gradeB.z, am));
		g = (g - 0.4) * mix(1.0, gradeB.y, am) + 0.4;
		float sh = 1.0 - clamp(gl * 2.0, 0.0, 1.0);
		g += gradeA.rgb * (gradeB.w * am * sh * sh * 0.5);
		rgb = max(g, vec3(0.0));
	}

	// Point lights, added AFTER the tone (a light is not darkened by the night). Smooth falloff over the radius, in
	// 3D, so ground, walls, trees and characters near a lamp are all lit and a wall does not "leak" light onto
	// things that are far from it in space. Modulated by the albedo so dark textures stay darker than light ones.
	vec3 lit = vec3(0.0);
	if (lightN > 0.5)
	{
		// Face normal from the screen-space derivatives of the world position, flipped to face the camera. The view axis
		// (pointing away from the camera) in THIS space is (cosP*sinYaw, -sinP, -cosP*cosYaw): the camera yaw is the
		// rotation the vertex shader applies AFTER v_world, so the axis is rotated back by it.
		vec3 N = normalize(cross(dFdx(v_world), dFdy(v_world)) + vec3(0.0, 0.0001, 0.0));
		vec3 axis = vec3(camA.y * camYaw.x, -camA.x, -camA.y * camYaw.y);
		if (dot(N, axis) > 0.0)
			N = -N;
		for (int i = 0; i < 8; ++i)
		{
			if (float(i) >= lightN)
				break;
			vec3 toL = lightP[i].xyz - v_world;
			float dist = length(toL);
			float a = clamp(1.0 - dist / lightP[i].w, 0.0, 1.0);
			float steps = floor(lightC[i].w);
			if (steps > 0.5)
			{
				// stepped falloff (HGSS / BW look): quantised in `steps` levels, the transition between two levels is
				// softened over a band of width `soft` so the rings do not look like hard geometric stripes
				float q = a * steps;
				float lv = floor(q);
				float w = max(fract(lightC[i].w) * 0.5, 0.001);
				a = (lv + smoothstep(0.5 - w, 0.5 + w, q - lv)) / steps;
			}
			else
				a = a * a * (3.0 - 2.0 * a);
			// facing: a surface turned away from the lamp (the front of a house with the lamp behind it) gets no light;
			// a little wrap keeps a ground-level lamp lighting the floor around it
			float facing = clamp(dot(N, toL / max(dist, 0.001)) * 0.8 + 0.3, 0.0, 1.0);
			lit += lightC[i].rgb * (a * facing);
		}
	}
	rgb += lit * (0.35 + 0.65 * frag.rgb);

	gl_FragColor = vec4(rgb, blendOut ? frag.a * opacity : 1.0);
}
