#pragma once
struct Rr_S1 { char _p[0x28]; int f28; };
struct ObjMgr_S1 { Rr_S1 *GetRoot(); };
extern ObjMgr_S1 *g_ObjMgr_S1;
struct C_522140 { void inc_field14(); };
extern C_522140 *g_saver_S1;
struct Sl_S1 { int v; void Release(int); };
struct Vo_S1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
struct Inner_S1 {
    int f0;
    Vo_S1 *f4;
    Sl_S1 f8;
    int fc;
    char _p[0x78 - 0x10];
    int f78;
    void AvatarView_StartTargeting(Vo_S1 *, int, int);
};
