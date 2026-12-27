// Region_4CC240 working models (/Og-)
struct Quat_4D0640 { float w, x, y, z; };
struct Node_4CD1D0 { char _0[0x14]; unsigned f14; void SetRotation(float *); };
struct Ent_4D0640 { void SetRotation(Quat_4D0640 *); };
struct Hold_4CD1D0 { int a0, a4, a8, ac; Ent_4D0640 *GetAppearance(Node_4CD1D0 *); };
struct Pool_4CD220 { char _0[0x10]; Hold_4CD1D0 *slots; };
struct Grid_4CD220 { Pool_4CD220 *GetCellWithSlots(Node_4CD1D0 *); };
extern Grid_4CD220 *g_Grid_4CD220;
struct Reg_4CD1D0 {
    void f4cc7f0(Node_4CD1D0 *);
    Hold_4CD1D0 *GetSlot(Node_4CD1D0 *);
    Hold_4CD1D0 *FindSlot(Node_4CD1D0 *);
    void InstantiateObject(Node_4CD1D0 *);
    void SetObjectRotation(Node_4CD1D0 *, Quat_4D0640 *);
};
// O6g: 4CC800 4CD910 4CE090 (/Og-); same object as Reg_4CCBF0 (Area_4CCBF0.h)
struct P3_4CC800 { int x, y, z; };
struct SlotI_4CC800 {
    int v;
    void AddReference(int);
    SlotI_4CC800(const SlotI_4CC800 &o) { v = o.v; AddReference(v); }
    ~SlotI_4CC800() {}
};
struct Slot_4CC800 {
    int v;
    Slot_4CC800() { v = 0; }
    void Release(int);
    int *acquire(int);
    ~Slot_4CC800() { Release(v); v = 0; }
    struct Nd_4CC800 *obj();
};
struct Nd_4CC800 {
    int a0; short s4, s6, s8; unsigned short id; short s0c, s0e, s10; unsigned short s12; unsigned f14;
    unsigned short gid() { return id; }
    int IsInNpcInventory();
    P3_4CC800 GetPosition();
    void GetOutermostPosition(P3_4CC800 *);
    void SetOwner(Nd_4CC800 *, int);
    Nd_4CC800 *GetOutermostOwner();
    unsigned short Object_GetType();
};
struct Rec_4CC800 { char _0[4]; unsigned short s4; char _6[10]; short gs4() { return s4; } void Usecode_SendEvent(int, Nd_4CC800 *, int, int, int); };
struct R12_4CC800 { int a, b; Nd_4CC800 *id; };
extern R12_4CC800 *g_Recs_4CC800;
inline Nd_4CC800 *Slot_4CC800::obj() { return g_Recs_4CC800[v].id; }
struct Vd_4CC800 { virtual ~Vd_4CC800(); };
struct Hd_4CC800 { int a0; Vd_4CC800 *a4; int a8, ac; };
struct Ow_4CC800 { char _0[0x1c]; unsigned f1c; };
struct Lk_4CC800 { char _0[8]; Lk_4CC800 *a8; char _c[4]; Ow_4CC800 *a10; unsigned f14; };
struct Grid_4CC800 { char _0[0x64]; int f64; Lk_4CC800 *FindObjectLinks(Nd_4CC800 *); };
struct Q_4CC800 { Nd_4CC800 *a0; char _4[4]; int a8; };
struct Gq_4CC800 { Q_4CC800 *FindFirstByKey(int, int); Q_4CC800 *FindNextByKey(); void Remove_5235F0(Nd_4CC800 *, int, int, int); };
struct Snd_4CC800 { void DetachObjectSound(SlotI_4CC800); };
struct Eg_4CC800 { int a0; Nd_4CC800 *tab[1]; void ReleaseNpc(Nd_4CC800 *); };
struct Eng_4CC800 { void RemoveBody(int, int); };
struct Npc_4CC800 {
    int a0; char _4[0x44]; unsigned f48; char _4c[0x13c - 0x4c];
    int FindEquipSlot(SlotI_4CC800);
    void Unequip_4F0B30(int, Slot_4CC800 *, int);
};
struct Reg_4CC800;
struct Store_4CC800 { char _0[0xd0]; Reg_4CC800 *reg; };
struct Pg_4CC800 { char _0[0xc]; int xc, x10; };
extern Grid_4CC800 *g_Grid_4CC800;
extern int g_Flag_4CC800, g_Flag2_4CC800;
extern Snd_4CC800 *g_Snd_4CC800;
extern Rec_4CC800 *g_Rec_4CC800;
extern Eng_4CC800 *g_Eng_4CC800;
extern Eg_4CC800 *g_Eg_4CC800;
extern Gq_4CC800 *g_Gq_4CC800;
extern Npc_4CC800 *g_Npc_4CC800;
extern Store_4CC800 *g_Store_4CC800;
extern Reg_4CC800 *g_Reg_4CC800;
extern int g_Ida_4CC800, g_Idb_4CC800;
int __stdcall Gold_GetPileAmount(SlotI_4CC800);
int __stdcall Arrows_GetBundleCount(SlotI_4CC800);
Slot_4CC800 __fastcall Object_CreateAt(unsigned short, const P3_4CC800 &, int);
struct Reg_4CC800 {
    virtual void vf000();
    virtual void vf004();
    virtual Nd_4CC800 *vf008(Nd_4CC800 *, Nd_4CC800 *, int);
    virtual Nd_4CC800 *vf00c(Nd_4CC800 *);
    int a4, a8, a0c; char _10[0x24]; int base34; char _38[0x20]; int f58;
    unsigned GetProperty(Nd_4CC800 *, int);
    void SetProperty(Nd_4CC800 *, int, unsigned);
    void DeleteObject_4C65B0(Nd_4CC800 *, int);
    void UnlinkObject(Nd_4CC800 *);
    Nd_4CC800 *RelocateObject(Nd_4CC800 *, int, int);
    void HideObject(Nd_4CC800 *, int);
    void f4cc7f0(Nd_4CC800 *);
    void DestroyInstance(Nd_4CC800 *, int);
    void FreeSlot(Nd_4CC800 *);
    Hd_4CC800 *FindSlot(Nd_4CC800 *);
    Nd_4CC800 *UnlinkFromOwner(Nd_4CC800 *);
    Nd_4CC800 *FindContainedType(Nd_4CC800 *, unsigned);
    void TakeFromLimbo(Nd_4CC800 *);
    int ChangeQuantity(Nd_4CC800 *, int);
    Nd_4CC800 *at(int o) { return o ? (Nd_4CC800 *)(o + base34) : 0; }
    Nd_4CC800 *AddToContainer(Nd_4CC800 *, Nd_4CC800 *, unsigned char *, unsigned char);
    Nd_4CC800 *RemoveFromContainer(Nd_4CC800 *, int, int);
};
// O6g: 4D0830 (/Og-); same object as Reg_4CA890 (Area_4CA890.h)
struct P3_4D0830 { int x, y; short z; };
struct V3p_4D0830 { float x, y, z; };
struct V3_4D0830 { float x, y, z; V3_4D0830() {} V3_4D0830(const V3p_4D0830 &); void Assign(const V3_4D0830 *); };
struct Hm_4D0830 { float m[3][4]; Hm_4D0830(); void TransformPointTo(V3_4D0830 *, V3p_4D0830 *); };
struct Q_4D0830 { float q[4]; void ToMatrixTransposed_Copy2(Hm_4D0830 *); };
struct Fac_4D0830 { void Appearance_ReadHeader(short); };
struct PCur_4D0830 { char _0[0x14]; V3_4D0830 v14; float f20; };
struct Inner_4D0830 { char _0[0x144]; float f144, f148, f14c; };
struct Nd_4D0830 {
    char _0[0xa]; unsigned short id; char _c[8]; unsigned f14;
    unsigned short GetAppearanceNumber();
    Q_4D0830 *GetRotation(Q_4D0830 *);
    P3_4D0830 *GetPosition(P3_4D0830 *);
    Inner_4D0830 *GetAppearance();
};
extern Fac_4D0830 *g_Fac_4D0830;
extern PCur_4D0830 *g_PCur_4D0830;
extern V3_4D0830 g_Va_4D0830[];
extern float g_Vb_4D0830[];
inline int ftoi_4D0830(float f)
{
    int p;
    unsigned short b, a;
    
#ifdef U9_NO_MSASM
    p = (int)f;
#else
    __asm {
        fld f
        fstcw b
        fwait
        mov ax, b
        or ah, 0Ch
        mov a, ax
        fldcw a
        fistp p
        fldcw b
    }
#endif

    return p;
}
struct Reg_4D0830 {
    unsigned GetProperty(Nd_4D0830 *, int);
    int GetScaleFromProperties(Nd_4D0830 *, V3p_4D0830 *);
    void TintIfCrossingChunk(Nd_4D0830 *);
};
