/* Fog_745768: fun_004944f0 (Z16a_sonnet) + 494430, 494530, 4e5970 (S9d) */
#include "render/Fog_745768.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct OSVI { unsigned long sz, maj, min, build, plat; char csd[128]; };
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(OSVI *);
// 4944F0 Fog::GetAlphaAt: Base version, returns 0.
int Fog_745768::GetAlphaAt(int) { return 0; }
// 494430 Fog::Fog: Constructor of the fog base class: gray color, off, no table.
#if U9_VER >= 107
Fog_745768::Fog_745768(int a) { m_4 = a; m_8 = 0; m_c = 1; }
#else       // 1.05: copies a table of 64 values if one is given
Fog_745768::Fog_745768(int a, FogTable_105 *t)
{
    m_4 = a;
    if (t)
        m_tab = *t;
    else
        memset(&m_tab, 0, 64);
    m_48 = 0;
    m_4c = 1;
}
#endif
// 494530 Fog::GetColor: Returns the stored fog color.
int Fog_745768::GetColor() { return m_4; }
// 4E5970 MonoConsole::MonoConsole: Constructor: closed screen, 80 x 25 characters, tab width 8; finds out whether this is Windows NT.
Sub_00745768::Sub_00745768() {
    OSVI v;
    m0 = 0; m4 = 1; m8 = 0; mc = 0; m10 = 7; m14 = 8;
    memset(arr, 0, 4000);
    v.sz = 0x94;
    GetVersionExA(&v);
    if (v.plat == 2) mfc0 = 1; else mfc0 = 0;
    m18 = 0; m1c = 4000;
}
