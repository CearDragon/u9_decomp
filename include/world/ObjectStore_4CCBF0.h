#pragma once
struct Bits_4CCBF0 { unsigned b0 : 1; unsigned mid : 20; unsigned idx : 11; };
struct Ent_4CCBF0;
struct Slot_4CCBF0 { unsigned a0; unsigned a4; int a8; unsigned ac; };
struct Pool_4CCBF0 { char _0[0x10]; Slot_4CCBF0 *slots; unsigned head; int cnt; };
struct Q2_4CCBF0;
struct Pool2_4CCBF0 { char _0[0x64]; int f64; Pool_4CCBF0 *GetCellWithSlots(Ent_4CCBF0 *); Q2_4CCBF0 *FindObjectLinks(struct Nd_4CCBF0 *); };
struct Pool_4CCBF0;
struct Ent_4CCBF0 {
    char _0[0x14]; unsigned bits;
    void SetFlags(unsigned);
    unsigned gbits() { return bits; }
};
struct Ctr_4CCBF0 {
    char _0[0x10]; int base10; char _14[0x20]; int base34;
    void UpdateSlotOffset(Ent_4CCBF0 *);
    void AllocSlot(Ent_4CCBF0 *);
    void FreeSlot(Ent_4CCBF0 *);
};
extern Pool2_4CCBF0 *g_Grid_4CCBF0;
struct Par_4CCBF0 { unsigned short _p[5]; unsigned short id; };
struct Rec_4CCBF0 { char _0[4]; unsigned short s4; char _6[10]; unsigned short gs4() { return s4; } void Usecode_SendEvent(int, struct Nd_4CCBF0 *, int, int, int); };
extern Rec_4CCBF0 *g_Rec_4CCBF0;
struct V3_4CCBF0 { float x, y, z; V3_4CCBF0(const V3_4CCBF0 &); };
struct V3p_4CCBF0 { float x, y, z; };
struct Nd_4CCBF0 {
    int a0; short s4, s6, s8; unsigned short id; short s0c, s0e, s10; unsigned short s12; unsigned f14;
    int ga0() { return a0; }
    Nd_4CCBF0 *GetOwner();
    void SetLinkNumber(unsigned short);
    void SetOwner(Nd_4CCBF0 *, int);
    void SetAppearanceNumber(short);
    short GetAppearanceNumber();
    Nd_4CCBF0 *FirstChild();
    Nd_4CCBF0 *NextSibling();
    unsigned short GetLinkNumber();
    int IsInNpcInventory();
    unsigned short gid() { return id; }
    unsigned gbits() { return f14; }
};
struct Walk_4CCBF0 {
    Nd_4CCBF0 *FindContainedType(Nd_4CCBF0 *, unsigned);
    Nd_4CCBF0 *FindContainedByClassThenType(Nd_4CCBF0 *, unsigned, unsigned);
    Nd_4CCBF0 *FindContainedByClassAndLink(Nd_4CCBF0 *, unsigned, unsigned);
};

struct Vd_4CCBF0 { virtual ~Vd_4CCBF0(); };
struct ElemSlot_4CCBF0 {
    int v;
    ElemSlot_4CCBF0() { v = 0; }
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot_4CCBF0() { Release(v); v = 0; }
};
struct ElemInl_4CCBF0 {
    int v;
    void AddReference(int);
    ElemInl_4CCBF0(const ElemInl_4CCBF0 &o) { v = o.v; AddReference(v); }
    ~ElemInl_4CCBF0() {}
};
struct Vv_4CCBF0 {
    virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00c();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01c();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02c();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03c();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04c();
    virtual void vf050(); virtual void vf054(ElemInl_4CCBF0);
};
struct Cr_4CCBF0 { char _0[0xe8]; Vv_4CCBF0 *ve8; };
struct Fl_4CCBF0 { unsigned f170[1]; };
struct Hd_4CCBF0 {
    int a0; Vd_4CCBF0 *a4; int a8; Cr_4CCBF0 *ac;
    unsigned *GetAppearance(Nd_4CCBF0 *);
};
struct Ob8_4CCBF0 { void RemoveModel(unsigned *); void AddModel(unsigned *); };
struct Q_4CCBF0 { Nd_4CCBF0 *a0; char _4[4]; int a8; };
struct Gq_4CCBF0 { Q_4CCBF0 *FindFirstByKey(int, int); Q_4CCBF0 *FindNextByKey(); void Remove_5235F0(Nd_4CCBF0 *, int, int, int); };
struct Gc_4CCBF0 { void AssignSpace(unsigned *, Nd_4CCBF0 *); };
extern int g_Flag_4CCBF0;
extern Gq_4CCBF0 *g_Gq_4CCBF0;
extern Gc_4CCBF0 *g_Gc_4CCBF0;
struct Reg_4CCBF0;
struct Store_4CCBF0 { char _0[0xd0]; Reg_4CCBF0 *reg; };
struct Reg_4CCBF0 {
    char _0[4]; int a4; struct Ob8_4CCBF0 *a8; int a0c; char _10[0x24]; char *base34; char _38[0x20]; int f58;
    unsigned GetProperty(Nd_4CCBF0 *, unsigned char);
    void SetProperty(Nd_4CCBF0 *, unsigned char, unsigned);
    Nd_4CCBF0 *CreateObject(unsigned short, short, V3p_4CCBF0, unsigned);
    void TakeFromLimbo(Nd_4CCBF0 *);
    Nd_4CCBF0 *UnlinkFromOwner(Nd_4CCBF0 *);
    Nd_4CCBF0 *CopyOutOfNpcInventory(Nd_4CCBF0 *, V3p_4CCBF0 *);
    void ChangeAppearance(Nd_4CCBF0 *, unsigned short, int);
    void DestroyInstanceKeepingSlot(Nd_4CCBF0 *);
    Hd_4CCBF0 *FindSlot(Nd_4CCBF0 *);
    void f4cc7f0(Nd_4CCBF0 *);
    void HideObject(Nd_4CCBF0 *, int);
    Hd_4CCBF0 *GetSlot(Nd_4CCBF0 *);
    void EnsureAppearance(Nd_4CCBF0 *);
    void UpdateModelTransform(Nd_4CCBF0 *, Hd_4CCBF0 *);
    void UpdateCollisionBody(Nd_4CCBF0 *);
    Nd_4CCBF0 *at(int o) { return o ? (Nd_4CCBF0 *)(o + (int)base34) : 0; }
    Nd_4CCBF0 *CopyFromStore(Nd_4CCBF0 *, V3p_4CCBF0 *, Store_4CCBF0 *);
    void DeleteObject_4C65B0(Nd_4CCBF0 *, int);
    int TakeOneFromStack(Nd_4CCBF0 *);
};
extern Store_4CCBF0 *g_Store_4CCBF0;
struct Eng_4CCBF0 { void ApplyImpulse(Ent_4CCBF0 *, V3_4CCBF0, V3_4CCBF0); void RemoveBody(int, int); };
extern Eng_4CCBF0 *g_Eng_4CCBF0;
struct Cl_4CCBF0 { void ApplyImpulse(Ent_4CCBF0 *, V3_4CCBF0, V3_4CCBF0); };
struct U_4CCBF0 { unsigned v; };
extern int g_Tab_4CCBF0[];
void __fastcall HandleTable_SetObject(Nd_4CCBF0 *, Nd_4CCBF0 *, Reg_4CCBF0 *);
struct X1_4CCBF0 { char _0[0x1c]; unsigned f1c; };
struct Q2_4CCBF0 { char _0[8]; Q2_4CCBF0 *a8; char _c[4]; X1_4CCBF0 *a10; unsigned f14; };
struct Snd_4CCBF0 { void DetachObjectSound(ElemInl_4CCBF0); };
struct Eg_4CCBF0 { void ReleaseNpc(Nd_4CCBF0 *); };
extern Snd_4CCBF0 *g_Snd_4CCBF0;
extern Eg_4CCBF0 *g_Eg_4CCBF0;
extern int g_Flag2_4CCBF0;
