// Fragment shader for the Model class: unlit, nearest-filtered, alpha cutout.

uniform sampler2D texture;
uniform vec4 matColor;     // flat color used when the material has no texture
uniform float useTexture;  // 1.0 = sample texture, 0.0 = flat color

uniform vec4 tone;         // RGSS tone: rgb offset (-1..1), w = gray (0..1). (0,0,0,0) = none
uniform float opacity;     // 1.0 = opaque; lower = screen-door dither (no blending, order independent)

uniform vec4 lightP[8];    // point lights: xyz = position (same space as the model origin), w = radius (px)
uniform vec4 lightC[8];    // rgb = colour * intensity (0..1), w unused
uniform float lightN;      // number of lights in use (0 = none)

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

	if (frag.a < 0.5)
		discard;

	if (opacity < 0.999 && dither4(gl_FragCoord.xy) >= opacity)
		discard;

	// same order as the Sprite shader: gray first, then the tone offset
	float luma = dot(frag.rgb, lumaF);
	vec3 rgb = mix(frag.rgb, vec3(luma), tone.w) + tone.rgb;

	// Point lights, added AFTER the tone (a light is not darkened by the night). Smooth falloff over the radius, in
	// 3D, so ground, walls, trees and characters near a lamp are all lit and a wall does not "leak" light onto
	// things that are far from it in space. Modulated by the albedo so dark textures stay darker than light ones.
	vec3 lit = vec3(0.0);
	for (int i = 0; i < 8; ++i)
	{
		if (float(i) >= lightN)
			break;
		float d = length(v_world - lightP[i].xyz) / lightP[i].w;
		float a = clamp(1.0 - d, 0.0, 1.0);
		a = a * a * (3.0 - 2.0 * a);
		lit += lightC[i].rgb * a;
	}
	rgb += lit * (0.35 + 0.65 * frag.rgb);

	gl_FragColor = vec4(rgb, 1.0);
}
