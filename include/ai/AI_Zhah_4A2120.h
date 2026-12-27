/* D1g: unused members of the creature AI classes 745F38, 7462B0 and 746650 */
#pragma once
struct Ob14_D1g { char _0[0x14]; unsigned char fl14; };
struct Rec_D1g { int a, b; Ob14_D1g *o; };
extern Rec_D1g *g_Recs_D1g;
struct Slot_D1g {
    int v;
    void AssertValid();
    void addref(int) throw();
    Slot_D1g(const Slot_D1g &o) throw() { int t = o.v; v = t; addref(t); }
    ~Slot_D1g() {}
};
struct EvReq_D1g {
    EvReq_D1g();
    int id, f04, f08, f0c;
    float f10;
    int f14, f18, f1c, f20, f24, f28, f2c, f30, f34;
    char _38[0x58 - 0x38];
};
struct Anim_D1g { unsigned char TransitionToAnimation(EvReq_D1g *); };
struct SpellMgr_D1g { int tab[0x100]; int FindActiveSpell(int, Slot_D1g); };
extern SpellMgr_D1g *g_Spell_D1g;
struct Fx_D1g { char _0[0xdc]; int id; };
struct AiHead_D1g { char _0[0x10]; Anim_D1g *m10; int m14; Slot_D1g m18; };
struct Ai745F38_D1g : AiHead_D1g {
    char _1c[0x220 - 0x1c]; char b220; char _221[0x294 - 0x221]; char b294;
    void PlaySound_43FD30(int);
    void Threaten();
    void StartThrow();
    void StartSlam();
    int PlayAnimation(int id, int t, int a4, float f);
};
struct Ai7462B0_D1g : AiHead_D1g {
    char _1c[0x214 - 0x1c]; char b214;
    void f4a3d90_D1g();
    int PlayAnimation(int id, int t, int a4, float f);
};
struct Ai746650_D1g : AiHead_D1g {
    char _1c[0x24c - 0x1c]; Anim_D1g *m24c; char _250[0x288 - 0x250]; Fx_D1g *m288;
    int play(Anim_D1g *p, int id, int t, int a4, float f);
    void PlayEyeFireAnim();
    int PlayAnimOn(Anim_D1g *p, int id, int t, int a4, float f);
    char IsSpellFinished();
};
