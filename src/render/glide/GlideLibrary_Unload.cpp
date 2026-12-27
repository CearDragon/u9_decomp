#include "render/glide/GlideRasterizer_59D840.h"
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void *);
/* function table of the Glide DLL (+0x04..+0xB8; +0x38 is not cleared) */
struct GlideTab_5A1E50 { void *dll; int f[0x2e]; };    // 1.07: one function less, the last one it clears is +0xB4
// 5A1E50 GlideLibrary::Unload: Frees glide2x.dll and clears the function pointers.
void Glide_5A19D0::Unload()
{
    GlideTab_5A1E50 *t = (GlideTab_5A1E50 *)this;
    if (t->dll) {
        FreeLibrary(t->dll);
        t->dll = 0;
    }
    t->f[0] = 0;
    t->f[1] = 0;
    t->f[2] = 0;
    t->f[3] = 0;
    t->f[4] = 0;
    t->f[5] = 0;
    t->f[6] = 0;
    t->f[7] = 0;
    t->f[8] = 0;
    t->f[9] = 0;
    t->f[10] = 0;
    t->f[11] = 0;
    t->f[12] = 0;
    t->f[14] = 0;
    t->f[15] = 0;
    t->f[16] = 0;
    t->f[17] = 0;
    t->f[18] = 0;
    t->f[19] = 0;
    t->f[20] = 0;
    t->f[21] = 0;
    t->f[22] = 0;
    t->f[23] = 0;
    t->f[24] = 0;
    t->f[25] = 0;
    t->f[26] = 0;
    t->f[27] = 0;
    t->f[28] = 0;
    t->f[29] = 0;
    t->f[30] = 0;
    t->f[31] = 0;
    t->f[32] = 0;
    t->f[33] = 0;
    t->f[34] = 0;
    t->f[35] = 0;
    t->f[36] = 0;
    t->f[37] = 0;
    t->f[38] = 0;
    t->f[39] = 0;
    t->f[40] = 0;
    t->f[41] = 0;
    t->f[42] = 0;
    t->f[43] = 0;
    t->f[44] = 0;
#if U9_VER >= 118
    t->f[45] = 0;
#endif
}
