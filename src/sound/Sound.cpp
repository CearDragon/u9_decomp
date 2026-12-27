#include "sound/Sound.h"

// 533FE0 Sound_OpenArchives: Creates and opens the seven sound archives (effects, music, speech, categories, templates, associations, environments) and loads the footstep templates; returns true if all worked.
#if U9_VER >= 118
char __fastcall Sound_OpenArchives() {
    char ok;
    g_n0_533fe0 = new N0_533FE0;
    g_n1_533fe0 = new N1_533FE0;
    g_n2_533fe0 = new N2_533FE0;
    g_n3_533fe0 = new N3_533FE0;
    g_n4_533fe0 = new N4_533FE0;
    g_n5_533fe0 = new N5_533FE0;
    g_n6_533fe0 = new N6_533FE0;
    ok = g_n0_533fe0->Open_52FA80(0) & 1;
    ok &= g_n1_533fe0->Open_5306B0(0);
    ok &= g_n2_533fe0->Open_5309C0(0);
    ok &= g_n3_533fe0->Open_530CD0(0);
    ok &= g_n4_533fe0->Open_531080(0);
    ok &= g_n5_533fe0->Open_531410(0);
    ok &= g_n6_533fe0->Open_531640(0);
    if (!g_ae7cac) ok &= f495500();
    return ok;
}
#else
char Footsteps_LoadSounds();
// 1.07 opens the files before it makes the objects, gives up at the first that fails (speech is not asked) and does not add up a result.
char __fastcall Sound_OpenArchives() {
    if (!N0_533FE0::Open_52FA80(0)) return 0;
    if (!N1_533FE0::Open_5306B0(0)) return 0;
    N2_533FE0::Open_5309C0(0);
    if (!N3_533FE0::Open_530CD0(0)) return 0;
    if (!N4_533FE0::Open_531080(0)) return 0;
    if (!N5_533FE0::Open_531410(0)) return 0;
    if (!N6_533FE0::Open_531640(0)) return 0;
    g_n0_533fe0 = new N0_533FE0;
    g_n1_533fe0 = new N1_533FE0;
    g_n2_533fe0 = new N2_533FE0;
    g_n3_533fe0 = new N3_533FE0;
    g_n4_533fe0 = new N4_533FE0;
    g_n5_533fe0 = new N5_533FE0;
    g_n6_533fe0 = new N6_533FE0;
    Footsteps_LoadSounds();     // here a C++ function, and always called
    if (!g_n0_533fe0 || !g_n1_533fe0 || !g_n2_533fe0 || !g_n3_533fe0 || !g_n4_533fe0 || !g_n5_533fe0 || !g_n6_533fe0) return 0;
    return 1;
}
#endif

struct Tbl_531820 { Tbl_531820(); ~Tbl_531820(); char _p[0x14]; };
struct Item28_61B610 { char c0; char name[0x27]; };
struct Item_61B610 { int id; char name[0x34]; };
struct Rd_61B610a { int FindByName(const char *name, Item28_61B610 *out); };
struct Rd_61B610b { int FindByName(const char *name, Item_61B610 *out); };
struct Snd_61B610 { void PlayInterfaceTemplate(int id, char c, char loop, int *out); };
extern Rd_61B610a *g_rdA_61B610;
extern Rd_61B610b *g_rdB_61B610;
extern Snd_61B610 *g_snd_61B610;
// 61B610 Sound_PlayByName: Finds a sound by object name and sound slot name and plays it, looped in mode 1; returns 1 if it was found.
int __fastcall Sound_PlayByName(const char *a, const char *b, int mode)
{
    bool loop = mode == 1 ? true : false;
    Tbl_531820 tbl;
    Item28_61B610 x;
    Item_61B610 y;
    if (g_rdA_61B610->FindByName(a, &x)) return 0;
    if (g_rdB_61B610->FindByName(b, &y)) return 0;
    int h = 0;
    g_snd_61B610->PlayInterfaceTemplate(y.id, x.c0, loop, &h);
    return 1;
}
