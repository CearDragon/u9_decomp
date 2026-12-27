#ifndef POOF_O1D_H
#define POOF_O1D_H
/* object lists of the Poof particle system: loader at 511AA0, saver at 511DB0 */
struct Slot_Poof1 { int v; void Release(int); void clear() { Release(v); v = 0; } };
struct N3s_Poof1 { char _0[0x50]; Slot_Poof1 m50; void f512e10(); };
struct Em_Poof1 {
    int _0;
    Em_Poof1 *a4, *a8, *ac;
    char _10[0x40];
    Em_Poof1 *a50[10];
    char _78[4];
    Em_Poof1 *n7c;
    int ref80, id84, i88, i8c, i90, i94[10];
    void Load(int);
};
struct Tot_Poof1 { char _0[0x14]; int m14; int m18; };
struct Eff_Poof1 {
    Eff_Poof1();
    char _0[0x80];
    Eff_Poof1 *a80, *a84[10];
    char _ac[0x1c];
    int idc8, icc, id0[10];
    char _f8[0x18];
    char IsActive();
    void Load(int);
};
struct Lnk_Poof1 { Lnk_Poof1(); int _0; Lnk_Poof1 *n4, *p8; Eff_Poof1 *m0c; };
extern Eff_Poof1 *g_Effs_Poof1[1024];
extern Lnk_Poof1 *g_Lnk_Poof1;
extern int g_NEff_Poof1;
extern Em_Poof1 *g_Ems_Poof1;
extern Tot_Poof1 *g_Tot_Poof1;
Em_Poof1 *f5126b0_Poof1();
struct Strm_Poof1 { int Poof_LoadTemplates(); int Poof_LoadEffects(); };
#endif
