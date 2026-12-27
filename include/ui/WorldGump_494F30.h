/* D1f: single unused functions 494F30 .. 49AAD0 */
#ifndef D1F_494F30_H
#define D1F_494F30_H
#include "ui/ver_ui.h"
extern "C" double pow(double, double);
#pragma intrinsic(pow)
struct Fog_745768_D1fb { virtual ~Fog_745768_D1fb(); };
struct GlideFog_D1fb : Fog_745768_D1fb { virtual ~GlideFog_D1fb(); double GetEntryDistance(int); };
extern "C" double g_m3_5978_D1fb;                /* 745978: -3.0 */
struct Map_D1fb { void GetCellTextureAndVariantWrapped(int, int, int *, int *); };
struct C8_D1fb { int GetMode(); void SetMode(int); };
struct Cb_D1fb { char _0[0x10c]; float m10c, m110; };
struct Av_D1fb { int m0; void *m4; char _8[0xb4]; Cb_D1fb *bc; char _c0[8]; C8_D1fb *c8; Map_D1fb *cc; int d0; int *d4; };
extern Av_D1fb *g_Av_D1fb;                        // 0x850228
extern int g_FootMat_D1fb[];                     // 0x786738
struct P3_D1fb { int x, y, z; };
struct FootMat_D1fb { int m0; bool Footsteps_ReadMaterial(P3_D1fb); };
struct Pt_D1fb { long x, y; };
extern "C" __declspec(dllimport) int __stdcall ClientToScreen(void *, Pt_D1fb *);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);
struct Pnl_D1fb { void NextState(); void ToggleEquipment(); };
struct L20_D1fb { int k, a, b, c, d, m14, g, h; L20_D1fb(int, int, int, int, int, int, int); };   // 0x5C4410
struct Rr_D1fb {
    virtual void v0(); virtual void v1(); virtual void v2(L20_D1fb *);
    char _4[0xd4]; Pnl_D1fb *d8; char _dc[0x3e - WORLDGUMP_LESS]; char m11a; char _11b[9]; char m124[0xc]; int m130, m134;
    void LeaveHandMode(); void NextMainUiMode(); void ToggleEquipmentPanel(); void EnterHandMode(); void ToggleHandMode();
};
struct Glob_D1fb { char _0[0x1c]; char m1c; };
extern Glob_D1fb *g_Glob_D1fb;                    // 0x131F668
extern int g_83d3b8_D1fb, g_83d3bc_D1fb, g_84f8dc_D1fb;
#endif
