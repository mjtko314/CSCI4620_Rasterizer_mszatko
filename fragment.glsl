#version 450 core

#ifdef GL_ES
precision mediump float;
#endif

in vec3 pos;
in vec2 uv;
in vec3 normal;

out vec4 FragColor;

uniform sampler2D texture0;
uniform vec2 u_resolution;
uniform float u_time;

vec3 colorA = vec3(0.149,0.141,0.912);
vec3 colorB = vec3(1.000,0.833,0.224);

void main()
{
   vec3 color = vec3(0.0);
   vec2 st = gl_FragCoord.xy/u_resolution.xy;

   float pct = abs(sin(u_time));
   color = mix(colorA, colorB, pct);


   FragColor = vec4(color, 1.0f);
   if(FragColor.w <= 0.1f)
      discard;

      
}
