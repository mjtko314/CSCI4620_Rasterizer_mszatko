#version 450 core

layout (location = 0) in vec3 aPos;
layout (location = 1) in vec2 aUV;
layout (location = 2) in vec3 aNormal;

uniform mat4 modelToWorld;
uniform mat4 worldToCamera;
uniform mat4 projection;
uniform mat4 toClippingSpace;
uniform sampler2D texture0;

out vec3 pos;
out vec2 uv;
out vec3 normal;

void main()
{
   gl_Position = toClippingSpace * projection * worldToCamera * modelToWorld * vec4(aPos, 1.0);
   pos = aPos;
   uv = aUV;
   normal = aNormal;

   //FragColor = vec4((pos.x+1)/2, (pos.y+1)/2, 0.0f, 1.0f);
   // FragColor = texture(texture0, uv);
   // if(FragColor.w <= 0.1)
   //    discard;
}