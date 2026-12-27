#ifndef D1B_437DF0_H
#define D1B_437DF0_H
/* AI objects with the inline "play this animation" helper (437DF0 .. 438190, 441CD0, 443550) */
#include "debug/DebugCylinder_437DF0.h"
struct Obj_AID1b { char _0[0x14]; unsigned char f14; };
struct Rec_AID1b { int a, b; Obj_AID1b *id; };
extern Rec_AID1b *g_Recs_AID1b;                 // 0x8515D0
struct Slot_AID1b { int v; void AssertValid(); };     // 0x4C4E30
struct Req_AID1b {
    int id; int a4; int _08[2]; float f10; int a14, a18, f1c; int _20[2]; int f28; int _2c[2]; int f34; int _38[8];
    Req_AID1b();                                // 0x557B70
};
struct Anim_AID1b { unsigned char TransitionToAnimation(Req_AID1b *); };
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(int, int);             // 0x5E88A0
struct Body_AID1b {
    virtual void o000();
    virtual void o004();
    virtual void o008();
    virtual void o00C();
    virtual void o010();
    virtual void o014();
    virtual void o018();
    virtual void o01C();
    virtual void o020();
    virtual void o024();
    virtual void o028();
    virtual void o02C();
    virtual void o030();
    virtual void o034();
    virtual void o038();
    virtual void o03C();
    virtual void o040();
    virtual void o044();
    virtual void o048();
    virtual void o04C();
    virtual void o050();
    virtual void o054();
    virtual void o058();
    virtual void o05C();
    virtual void o060();
    virtual void o064();
    virtual void o068();
    virtual void o06C();
    virtual void v070(V3_D1b *, int, int, int);
    virtual void o074();
    virtual void o078();
    virtual void o07C();
    virtual void o080();
    virtual void o084();
    virtual void o088();
    virtual void o08C();
    virtual void o090();
    virtual void o094();
    virtual void o098();
    virtual void o09C();
    virtual void o0A0();
    virtual void o0A4();
    virtual void o0A8();
    virtual void o0AC();
    virtual void o0B0();
    virtual void o0B4();
    virtual float v0b8();
    virtual void o0BC();
    virtual void o0C0();
    virtual void o0C4();
    virtual void o0C8();
    virtual float v0cc();
    virtual void o0D0();
    virtual V3_D1b *v0d4();
};
class AI_D1b {
public:
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00C();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01C();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02C();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03C();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04C();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05C();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06C();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07C();
    virtual void s080();
    virtual float v084(int, int, int);
    virtual void s088();
    virtual void s08C();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09C();
    virtual void s0A0();
    virtual void s0A4();
    virtual void s0A8();
    virtual void s0AC();
    virtual void s0B0();
    virtual void s0B4();
    virtual void s0B8();
    virtual void s0BC();
    virtual void s0C0();
    virtual void s0C4();
    virtual void s0C8();
    virtual void s0CC();
    virtual void s0D0();
    virtual void s0D4();
    virtual void s0D8();
    virtual void s0DC();
    virtual void s0E0();
    virtual void s0E4();
    virtual void s0E8();
    virtual void s0EC();
    virtual void s0F0();
    virtual void s0F4();
    virtual void s0F8();
    virtual char v0fc(float);
    int _4[3];
    Anim_AID1b *m10;
    Body_AID1b *m14;
    Slot_AID1b s18;
    char _1c[0x214 - 0x1c];
    unsigned char b214; char _215[3];
    int m218;
    /* w = 0: the chicken's kind of blend, 3: the other two classes */
    int play(int id, int n, int t, float speed, int w)
    {
        Req_AID1b q;
        int r = 0;
        if (g_Recs_AID1b[s18.v].id) {
            s18.AssertValid();
            if ((g_Recs_AID1b[s18.v].id->f14 & 0x10) && m10 && id != -1) {
                q.id = id;
                q.a4 = t;
                q.f10 = speed;
                q.f1c = w;
                q.a14 = n;
                q.a18 = n;
                q.f34 = 0xf;
                q.f28 = 0xd;
                r = m10->TransitionToAnimation(&q);
            }
        }
        return r;
    }
    void Peck();
    void LookAround();
    void Wander();
    float GetRandomHeading(int);
    int PlayAnimation(int id, int n, int t, float speed);
    int IsAvatarNear();
    int PlayAnimation_441CD0(int id, int n, int t, float speed);
    int PlayAnimation_443550(int id, int n, int t, float speed);
};
#endif
