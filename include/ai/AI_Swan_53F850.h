#ifndef D2G_53F850_H
#define D2G_53F850_H
// unused helpers of the swan AI: single actions that the current vf168 (0x53FB20) contains directly
int __fastcall Random_Range(int, int);                        // 0x5E88A0
struct ObjA_D2gc { char _0[0x14]; unsigned flags; };
struct Rec_D2gc { int a, b; ObjA_D2gc *id; };
extern Rec_D2gc *g_Recs_D2gc;                                 // 0x8515D0
struct Slot_D2gc { int v; void AssertValid(); };                    // 0x4C4E30
struct Req_D2gc {
    int id; int a4; int _08[2]; float f10; int a14, a18; int flags; char _20[8]; int m28; char _2c[8]; int m34; char _38[0x20];
    Req_D2gc();                                               // 0x557B70
};
struct Tgt_D2gc { unsigned char TransitionToAnimation(Req_D2gc *); };       // 0x558780
struct Mover_D2gc {
    virtual void o000() = 0;
    virtual void o004() = 0;
    virtual void o008() = 0;
    virtual void o00C() = 0;
    virtual void o010() = 0;
    virtual void o014() = 0;
    virtual void o018() = 0;
    virtual void o01C() = 0;
    virtual void o020() = 0;
    virtual void o024() = 0;
    virtual void o028() = 0;
    virtual void o02C() = 0;
    virtual void o030() = 0;
    virtual void o034() = 0;
    virtual void o038() = 0;
    virtual void o03C() = 0;
    virtual void o040() = 0;
    virtual void o044() = 0;
    virtual void o048() = 0;
    virtual void o04C() = 0;
    virtual void o050() = 0;
    virtual void o054() = 0;
    virtual void o058() = 0;
    virtual void o05C() = 0;
    virtual void o060() = 0;
    virtual void o064() = 0;
    virtual void o068() = 0;
    virtual void o06C() = 0;
    virtual void o070() = 0;
    virtual void o074() = 0;
    virtual void o078() = 0;
    virtual void o07C() = 0;
    virtual void o080() = 0;
    virtual void o084() = 0;
    virtual void o088() = 0;
    virtual void o08C() = 0;
    virtual void o090() = 0;
    virtual void o094() = 0;
    virtual void o098() = 0;
    virtual void o09C() = 0;
    virtual void o0A0() = 0;
    virtual void o0A4() = 0;
    virtual void o0A8() = 0;
    virtual void o0AC() = 0;
    virtual void o0B0() = 0;
    virtual void o0B4() = 0;
    virtual void o0B8() = 0;
    virtual void o0BC() = 0;
    virtual void o0C0() = 0;
    virtual void o0C4() = 0;
    virtual void o0C8() = 0;
    virtual float vCC() = 0;
};
class SwanAI_D2gc {
public:
    virtual void s000() = 0;
    virtual void s004() = 0;
    virtual void s008() = 0;
    virtual void s00C() = 0;
    virtual void s010() = 0;
    virtual void s014() = 0;
    virtual void s018() = 0;
    virtual void s01C() = 0;
    virtual void s020() = 0;
    virtual void s024() = 0;
    virtual void s028() = 0;
    virtual void s02C() = 0;
    virtual void s030() = 0;
    virtual void s034() = 0;
    virtual void s038() = 0;
    virtual void s03C() = 0;
    virtual void s040() = 0;
    virtual void s044() = 0;
    virtual void s048() = 0;
    virtual void s04C() = 0;
    virtual void s050() = 0;
    virtual void s054() = 0;
    virtual void s058() = 0;
    virtual void s05C() = 0;
    virtual void s060() = 0;
    virtual void s064() = 0;
    virtual void s068() = 0;
    virtual void s06C() = 0;
    virtual void s070() = 0;
    virtual void s074() = 0;
    virtual void s078() = 0;
    virtual void s07C() = 0;
    virtual void s080() = 0;
    virtual float vf084(int, int, int) = 0;
    int _4[3];
    Tgt_D2gc *m10;
    Mover_D2gc *m14;
    Slot_D2gc m18;
    void PlayMoveAnimation();
    void f53f900();
    float GetRandomHeading(int range);
    int PlayAnimation(int id, int dur, int a4, float speed);
    int IsAvatarNear();
};
#endif
