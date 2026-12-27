#include "ui/ver_ui.h"
#ifndef AREA_49C2B0_H
#define AREA_49C2B0_H
struct Obj_49C2B0 { char _[0x118]; void HideScreen(); void Reset_4E4A40(); void DrawLabels(); };
extern Obj_49C2B0 g_98c760_49C2B0;
extern int g_991360_49C2B0;
extern int g_84f8e4_49C2B0;
extern int g_84f8dc_49C2B0;
extern int g_84f8e0_49C2B0;
extern int g_83d3b8_49C2B0;
extern int g_83d3bc_49C2B0;

struct L20_49C2B0 {
    int k; int a; int b; char _c[8]; int m14; char _18[8];
    L20_49C2B0(int = 1, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0);
};
struct Obj2_49C2B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void vA0(void *); virtual void vA0b(int); virtual void vA0c(char *);
};
struct Sub_49C2B0 { Obj2_49C2B0 *GetElement(int); };
struct M70_49C2B0 { char _[0x68]; int GetItem(); };
struct Rr_49C2B0 {
    virtual void v0(); virtual void v1(); virtual void v2(L20_49C2B0 *);
    char _4[0x6c]; M70_49C2B0 m70; Sub_49C2B0 *d8; int dc; int e0; char _e4[0x36 - WORLDGUMP_LESS]; char m11a; char _11b[0x15]; int m130; int m134;
    void LeaveHandMode();
};
struct ObjMgr_49C2B0 { Rr_49C2B0 *GetRoot(); };
extern ObjMgr_49C2B0 *g_mgr_49C2B0;

struct Q_49C2B0 { char _[0x20]; int m20; int m24; };
struct Sub1_49C2B0 { char _0[0x1c]; Q_49C2B0 *m1c; char _20[0x24]; int m44; char _48[4]; int m4c; };
struct C8_49C2B0 { int GetMode(); void SetMode(int); };
struct G2_49C2B0 {
    char _0[0xc0]; Sub1_49C2B0 *c0; char _c4[4]; C8_49C2B0 *c8; char _cc[4]; void *d0; int *d4;
};
extern G2_49C2B0 *g_850228_49C2B0;
struct Glob_49C2B0 { char _0[0x1c]; char m1c; void SetYaw(int, int); void SetPitch(int); };
extern Glob_49C2B0 *g_131f668_49C2B0;
struct Cm_49C2B0 { char _[0x48]; unsigned char m48; };
struct NpcRec_49C2B0 { char _[0xc]; Cm_49C2B0 *c; };
struct Npc_49C2B0 { NpcRec_49C2B0 *GetAI(int); };
extern Npc_49C2B0 *g_98f324_49C2B0;
struct T70_49C2B0 { char _[0x70]; };
int f711c10_49C2B0(const char *, const char *);
struct Fx_49C2B0 { void RequestUpdate(int, int); };
extern Fx_49C2B0 g_Fx_49C2B0;
extern int g_13259bc_49C2B0, g_7a12d8_49C2B0, g_7a12dc_49C2B0, g_7a12e0_49C2B0;
extern char s0_49C2B0[], s1_49C2B0[], s2_49C2B0[], s3_49C2B0[], s4_49C2B0[], s5_49C2B0[];
struct Nm_49C2B0 { char s[1]; void Command_ChangeSunColor(int, int, int, int, int, int, int, int); };
#endif
