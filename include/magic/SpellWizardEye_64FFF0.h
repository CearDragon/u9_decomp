#pragma once
// stubs
void __stdcall OnCastAnimEvent_64FFF0(int,int);
void __stdcall OnCastAnimEnd_650000(int);
void __stdcall SaveForMapChange_650010(int);
void __stdcall RestoreAfterMapChange_650020(int);
void __stdcall SaveForMapChange_650050(int);
void __stdcall RestoreAfterMapChange_650060(int);
void __stdcall OnCastAnimEvent_6500A0(int,int);
void __stdcall OnCastAnimEnd_6500B0(int);
void __stdcall SaveForMapChange_6500C0(int);
void __stdcall RestoreAfterMapChange_6500D0(int);
void __stdcall OnCastAnimEvent_651170(int,int);

struct V3_650BD0 { float x, y, z; };
struct Obj_650BD0 {
    V3_650BD0 *get(V3_650BD0 *ret);          // 0x4be730
};
struct Rec_650BD0 { int a, b; Obj_650BD0 *o; };
extern Rec_650BD0 *s_recs;
struct Slot_650BD0 {
    int v;
    void AssertValid();                              // 0x4c4e30
    void fixup(int);                           // 0x4c60a0
    void release(int);                         // 0x4c3b90
};
struct Terr_650BD0 { int GetCellTextureAndVariantWrapped(int, int, int *, V3_650BD0 *); };
extern Terr_650BD0 *g_terr;                    // 0x850228 -> [+0xcc]
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11(int n);              // 0x5dddc0
struct G_650BD0 { char _p[0xcc]; Terr_650BD0 *t; };
extern G_650BD0 *g_game;
class Cls_650BD0 {
public:
    char _p[0xf0];
    Slot_650BD0 m_f0;
    short ChooseReagent();      // 0x6508d0
};
