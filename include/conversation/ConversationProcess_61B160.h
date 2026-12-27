/* 0x61BED0: the fortune teller's two cards (objects 0x135B and 0x1358): build the list of processes that flips / moves / changes them.
   a1 (m318) and a2 (m31c): the chosen faces, -1 = none yet. */
#ifndef REGION_61B160_H
#define REGION_61B160_H
void *operator new(unsigned);
struct P3_61BED0 { int x, y; short z; };
struct Obj_61BED0 {
    char _0[0xa]; unsigned short w0a;
    void MaskFlags(int);                                /* 0x4BEB00 */
    P3_61BED0 *GetPosition(P3_61BED0 *);                  /* 0x4BE730 */
};
struct Rec_61BED0 { int a, b; Obj_61BED0 *id; };
extern Rec_61BED0 *g_Recs_61BED0;                     /* 0x8515D0 */
struct Slot_61BED0 {
    int v;
    Slot_61BED0() { v = 0; }
    ~Slot_61BED0() { Release(v); v = 0; }             /* funclet -> 0x401DE0 */
    void Release(int);                                /* 0x4C3B90 */
    int acquire(Obj_61BED0 *);                        /* 0x4C3910 */
    void tele(P3_61BED0 *, int);                      /* 0x4C3C10 */
    void set(Obj_61BED0 *o) { Release(v); v = acquire(o); }
};
struct Map_61BED0;
struct Iter_61BED0 { char b[0x3c]; int CollectByLinkNearInMap(Obj_61BED0 **, int, Map_61BED0 *, P3_61BED0 *, int, unsigned); };
struct Mgr_61BED0 { char _0[0xcc]; Map_61BED0 *mcc; };
extern Mgr_61BED0 *g_Mgr_61BED0;                      /* 0x850228 */
Obj_61BED0 *__fastcall Npc_GetObject(int);
int __fastcall Object_GetTranslucency(Obj_61BED0 *);
extern int g_faces_61BED0[];                          /* 0x7A74E8: card face object types */
struct Base_61BED0 {
    Base_61BED0();                                    /* 0x585560 */
    virtual ~Base_61BED0();                           /* 0x585600 */
    virtual void vf004(); virtual int vf008(int) { return 0; } virtual int vf00C(int) { return 0; } virtual void vf010() {}
    virtual void vf014() {} virtual void vf018() {} virtual void vf01C() {} virtual void vf020() {} virtual void vf024() {}
    virtual void vf028() {} virtual void vf02C() {} virtual void vf030() {} virtual void vf034() {} virtual void vf038() {}
    virtual void vf03C() {} virtual void vf040() {} virtual void vf044() {} virtual void vf048() {} virtual void vf04C() {}
    virtual void vf050() {}
    void SetName(const char *);                       /* 0x5DDC40 */
    void SetRunMask(int);                                 /* 0x5DDCE0 */
    char _04[0x14]; int m18; char _1c[0xd8 - 0x1c];
};
extern "C" const char str_PlaySoundProcess[];
extern "C" const char str_ChangeAppearanceProcess[];
struct Snd_61BED0 : Base_61BED0 {                     /* PlaySoundProcess */
    Slot_61BED0 md8; int mdc;
    Snd_61BED0(Obj_61BED0 *o, int p) { SetName(str_PlaySoundProcess); m18 = 0; SetRunMask(0x3f); md8.set(o); mdc = p; }
    virtual ~Snd_61BED0();
    virtual void vf004();
};
struct Chg_61BED0 : Base_61BED0 {                     /* ChangeAppearanceProcess */
    Slot_61BED0 md8; int mdc;
    Chg_61BED0(Obj_61BED0 *o, int p) { SetName(str_ChangeAppearanceProcess); m18 = 0; SetRunMask(0x3f); md8.set(o); mdc = p; }
    virtual ~Chg_61BED0();
    virtual void vf004();
};
struct Fade_61BED0 { char b[0x100]; Fade_61BED0(Obj_61BED0 *, int, int, int, int, int); };        /* FadeItem 0x54D440 */
struct Flip_61BED0 { char b[0x100]; Flip_61BED0(Obj_61BED0 *, float, unsigned, int, int, int); };  /* FlipItemProcess 0x61B760 */
struct Move_61BED0 { char b[0x108]; Move_61BED0(Obj_61BED0 *, Obj_61BED0 *, unsigned, unsigned); };/* MoveCardProcess 0x61BB10 */
inline Obj_61BED0 *find_61BED0(unsigned how, unsigned short type) {
    Obj_61BED0 *arr[0x400];
    Iter_61BED0 it;
    P3_61BED0 p;
    Obj_61BED0 *av = Npc_GetObject(0);
    it.CollectByLinkNearInMap(arr, 0x3ff, g_Mgr_61BED0->mcc, av->GetPosition(&p), 0x3200, how);
    Obj_61BED0 **pp = arr;
    Obj_61BED0 *n = *pp;
    while (n != 0) {
        if (n->w0a == type) return n;
        n = *++pp;
    }
    return 0;
}
inline void *fadein_61BED0(Obj_61BED0 *o) {           /* 0x61B4F0 */
    int f = Object_GetTranslucency(o);
    return new Fade_61BED0(o, 4000, f, 0xff, 9, 0);
}
inline void *fadeout_61BED0(Obj_61BED0 *o) {          /* 0x61B400 */
    Slot_61BED0 s;
    P3_61BED0 t;
    s.set(o);
    o->MaskFlags(0xfffbfeff);
    int f = Object_GetTranslucency(o);
    s.tele(o->GetPosition(&t), 0);
    return new Fade_61BED0(g_Recs_61BED0[s.v].id, 4000, 0xff, f, 0, 0);
}
struct Conv_61BED0 {
    char _0[0x220]; void *m220[6]; int m238; char _23c[0xc]; int m248; char _24c[0xa4]; int m2f0;
    void ShowGypsyCards(int, int);
};
#endif
