#include "ui/ver_ui.h"
/* 49B0A0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_49AD40_H
#define AREA_49AD40_H
// 32-byte event struct passed by value to every handler (stdcall, ret 0x20); flags at +0x14
struct Ev_49AD40 {
    int k; int a; int b; char _c[8]; int m14; char _18[8];
    Ev_49AD40(int = 1, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0);
};
struct Obj2_49AD40 { int FindOpenBackpack(); void CloseBackpack(); void OpenBackpack(); };
struct Sub_49AD40 { char IsElementEnabled(int); Obj2_49AD40 *GetElement(int); };
struct Rr_49AD40 {
    virtual void v0(); virtual void v1(); virtual void v2(Ev_49AD40 *);
    char _4[0xd4]; Sub_49AD40 *d8; char _dc[0x24 - WORLDGUMP_LESS]; int m100; char _104[0x16];
    char m11a; char _11b[9];
    char m124; char m125; char m126; char m127; char m128; char m129; char _12a[6];
    int m130; int m134;
    void LeaveHandMode(); void UpdateHandMode();
};
struct ObjMgr_49AD40 { Rr_49AD40 *GetRoot(); };
extern ObjMgr_49AD40 *g_mgr_49AD40;

struct Slot_49AD40 { int v; void Release(int); };
struct Vt_49AD40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct Sub1_49AD40 { int m0; Vt_49AD40 *m4; Slot_49AD40 m8; };
struct C8_49AD40 { int GetMode(); void SetMode(int); void GetScreenPosition(int *, int *); };
struct Cb_49AD40 { char _[0xe0]; char me0[0x60]; float m140; };
struct G2_49AD40 {
    char _0[0xbc]; Cb_49AD40 *bc; Sub1_49AD40 *c0; char _c4[4]; C8_49AD40 *c8; char _cc[4]; void *d0; int *d4;
};
extern G2_49AD40 *g_850228_49AD40;
struct Glob_49AD40 { char _0[0x1c]; char m1c; void StopMoving(int); };
extern Glob_49AD40 *g_131f668_49AD40;
struct Cm_49AD40 { char _[0x48]; unsigned char m48; };
struct NpcRec_49AD40 { char _[0xc]; Cm_49AD40 *c; };
struct Npc_49AD40 { NpcRec_49AD40 *GetAI(int); };
extern Npc_49AD40 *g_98f324_49AD40;
struct Fx_49AD40 { void Assign(void *); };
extern Fx_49AD40 g_84f898_49AD40;
extern float g_84f820_49AD40;
extern int g_ae7c94_49AD40, g_84f8dc_49AD40, g_83d3b8_49AD40, g_83d3bc_49AD40, g_787318_49AD40;
struct Tm_49AD40 { char _[0xa8]; unsigned int ma8; };
extern Tm_49AD40 *g_83d3b0_49AD40;
struct Wt_49AD40 { void AddWindGust(int); };
extern Wt_49AD40 g_13206d8_49AD40;
#endif
