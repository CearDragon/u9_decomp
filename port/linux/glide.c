/* glide.c: the OpenGL renderer of port/glide, under the names the game asks glide2x.dll for */
#include "../glide/u9glide.c"
#include "u9linux.h"
#define GR(n,z) {"glide2x.dll","_" #n "@" #z,n},
const Export misc[]={
#include "../glide/names.inc"
{0,0,0}};
