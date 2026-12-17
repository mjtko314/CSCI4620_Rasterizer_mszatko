#version 450 core

in vec2 uv;

out vec4 FragColor;

uniform sampler2D texture0;

void main()
{
   if(uv.y < -0.75){
      // if(uv.y < .5 && (uv.x > -.125f && uv.x < .125)){
      //    FragColor = texture(texture0, (uv * -1.0f));
      // }
      // else{
      //    discard;
      // }
      FragColor = vec4(.8f, .0f, .0f, 1.0f);
   }
   else{
      //FragColor = vec4(.8f, .0f, .0f, 1.0f);
      discard;
   }
   
}
