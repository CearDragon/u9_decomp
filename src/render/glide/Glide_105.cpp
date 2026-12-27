#include "ver.h"
#if U9_VER < 107
// 1.05 5910E0 Glide_Unused: Empty function with 8 arguments between SetFarClipDistance and DrawLine; nothing calls it and no table names it (its name and class are not known).
void __stdcall Glide_Unused_105(int, int, int, int, int, int, int, int) {}
#endif
