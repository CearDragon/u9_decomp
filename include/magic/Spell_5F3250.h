#pragma once
/* O12f: 5F3250, start of the casting animation of a spell */
struct Rq_O12f_5F3250 {                     // 0x558780 request
    int id; int m04; int m08; char f0c; char _0d[3]; char _10[0x18];
    int t28, v2c; int m30; int t34, v38; char _3c[0x1c];
    Rq_O12f_5F3250();                       // 0x557B70
};
struct An_O12f_5F3250 { char TransitionToAnimation(Rq_O12f_5F3250 *); };   // 0x558780
struct Pt_O12f_5F3250 { char _0[0x28]; An_O12f_5F3250 *m28; };
struct Nd_O12f_5F3250 { char _0[0xa]; unsigned short type; Pt_O12f_5F3250 *GetAppearance(); };   // 0x4BF7B0
struct Rec_O12f_5F3250 { int a, b; Nd_O12f_5F3250 *id; };
extern Rec_O12f_5F3250 *g_Recs_O12f_5F3250;     // 0x8515D0
struct Slot_O12f_5F3250 {
    int v;
    void AssertValid();                         // 0x4C4E30
    Nd_O12f_5F3250 *obj() { AssertValid(); return g_Recs_O12f_5F3250[v].id; }
};
struct Spell_O12f_5F3250 {
    char _0[0xdc]; int mdc, me0; char _e4[0xc]; Slot_O12f_5F3250 mf0;
    int GetId();                          // 0x5DDC90
#if U9_VER >= 107
    char PlayCastAnimation_5F3250();
#else
    void PlayCastAnimation_5F3250();
#endif
};
