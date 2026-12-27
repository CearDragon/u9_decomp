#pragma once
// Area_641450: two helpers that build the InfernalArmor effects (free __fastcall functions)
struct Vec3_641450 {
    float x, y, z;
    Vec3_641450() {}
    Vec3_641450(int, int, int);
    Vec3_641450(const Vec3_641450 &);
};
struct Rec12_641450;
struct Hobj_641450 { virtual void d0(int); };
struct Node_641450 {
    char _0[4]; Node_641450 *next; char _8[0x94]; int id9c;
    Node_641450 *LinkInTreeOrder();
    void SetAlpha(int, int);
};
struct Tree_641450 {
    Hobj_641450 *vt_dummy;
};
struct Hnd_641450 {
    unsigned int MergeElements(Node_641450 *);
    int GetAlpha();
    void SetAlpha(int);
};
struct Rec_641450 {
    Hnd_641450 *GetAppearance();
    Vec3_641450 *GetPosition(Vec3_641450 *, float, float, float);
};
struct Rec12_641450 { int a, b; Rec_641450 *id; };
extern Rec12_641450 *g_Recs_641450;
struct ElemSlot_641450 {
    int v;
    ElemSlot_641450(const ElemSlot_641450 &);
    void Release(int);
    void AssertValid();
    Rec_641450 *Get();
    ~ElemSlot_641450() { Release(v); v = 0; }
};
struct Obj_641450 : Hobj_641450 {
    char _4[0x170]; Node_641450 *m_174;
    Node_641450 *DetachElement(Node_641450 *, char);
};
struct Fac_641450 { Obj_641450 *Appearance_Load(int, int); };
extern Fac_641450 *g_fac_641450;
struct Reg_641450 { int FindId(const char *); };
extern Reg_641450 *g_reg_641450;
struct Bone_641450 { char name[0x1c]; float lim; };
extern Bone_641450 g_bones_641450[19];
extern Bone_641450 g_bones_end_641450;
struct Col_641450 {
    char _p[0x50];
    Col_641450(unsigned char, unsigned char, unsigned char, Vec3_641450);
    void setv18(Vec3_641450);
};
struct Cat_641450 {
    void AttachLight(Col_641450 *, ElemSlot_641450, int);
};
extern Cat_641450 g_cat_641450;
void __fastcall InfernalArmor_AttachModel(ElemSlot_641450, int *, int *, int);
void __fastcall InfernalArmor_AttachLight(ElemSlot_641450, int *, int);
