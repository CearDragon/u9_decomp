#pragma once
struct Flg_4D8100 { unsigned f; int m4; };
struct N_5A7710 { char _0[0xa8]; Flg_4D8100 *ma8; };
struct Lst_5A7710 { void Light_MarkElementDirty(N_5A7710 *, int); };

struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Col_4D5E60 { int m0; ElemSlot h; void GetBaseColor(unsigned char *, unsigned char *, unsigned char *); };
struct Node_4D7130 { int a, b, c; Col_4D5E60 *obj; };
struct ListBase { Node_4D7130 *First(); Node_4D7130 *Next(); };
struct Cat_SpellInfernalArmor : ListBase {
    char _p[0x10];
    ListBase list;                    // +0x10
    int FindLightOfObject(ElemSlot, int, int, int);
};

struct ObjF_4D8AF0 { unsigned *flags() { return f; } unsigned *f; };
struct Node_4D8AF0 { int a, b, c; unsigned *flags; };
struct List_4D8AF0 { Node_4D8AF0 *First(); Node_4D8AF0 *Next(); };
struct Cat_5BC6F0 {
    char _0[0x10];
    List_4D8AF0 list;
    char _11[0x90 - 0x11];
    float m90, m94;
    int SetSkyLevels(float, float);
};
