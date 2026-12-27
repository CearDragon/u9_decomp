#include "ver.h"
#if U9_VER < 118
void __fastcall ShowDebugScreen();
// 1.07 only (59D160) DirectX6TextureCache_ShowDebugScreen_Copy2: Unused. Only calls the function that shows the statistics page.
void DirectX6TextureCache_ShowDebugScreen_Copy2() { ShowDebugScreen(); }
#endif
