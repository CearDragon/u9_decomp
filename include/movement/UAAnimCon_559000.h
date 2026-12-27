#pragma once
struct AObj_S1c { char _0[0x1c]; int m1c; char _20[0xc]; int m2c; int m30; };
struct ReqL_S1c { ReqL_S1c(); int id; char _4[0x10]; int k14; int k18; char _1c[0x3c]; };
void __cdecl Debug_Print(char *);
void __fastcall Reset_557510(int *);
extern char g_str793ae0_S1c[];
struct ASl_S1c { AObj_S1c *p; };
struct AE_S1c { ASl_S1c p; char _4[0x10]; int m14; char _18[0x5c]; };
class AnimCtl_S1c {
public:
    char _0[0x119]; char b119, b11a; char _11b[0x160 - 0x11b];
    AE_S1c e[5];
    char SetIdleAnimation(int id);
    AObj_S1c *GetAnimation(int, int *, int);
    void ReleaseAnimation(AObj_S1c *);
    void PlayAnimation(ReqL_S1c *);
    void TransitionToAnimation(ReqL_S1c *);
};
