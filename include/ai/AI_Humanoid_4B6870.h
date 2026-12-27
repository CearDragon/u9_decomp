#ifndef AREA_4B6870_H
#define AREA_4B6870_H
#pragma pack(push, 2)
struct Ent14_4B6BB0 { unsigned short a, b; int v; char pad[6]; };
#pragma pack(pop)
struct Tab_4B6BB0 {
    int _0; int n; int _8; Ent14_4B6BB0 *t;
    int GetRoadLength(unsigned a, unsigned b);
};
struct LHead_4B6E60 {
    int a, b;
    LHead_4B6E60 *SightFlashList();
};
extern LHead_4B6E60 *g_LHead_4B6E60;
struct LNode_4B6EC0 {
    char _0[0x20]; LNode_4B6EC0 *next;
    ~LNode_4B6EC0();
};
struct LList_4B6EC0 {
    LNode_4B6EC0 *head;
    void Clear();
};

struct Rec12_4B6870 { int a, b; struct Obj_4B6870 *id; };
extern Rec12_4B6870 *g_Recs_4B6870;
struct ElemSlot_4B6870 {
    int v;
    ElemSlot_4B6870() { v = 0; }
    ElemSlot_4B6870(const ElemSlot_4B6870 &o) { v = o.v; AddReference(v); }
    ~ElemSlot_4B6870() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
    void AssertValid();
    void AddReference(int);
    void Destroy();
    int ChangeQuantity(int);
    int MoveToRotated(struct P3_4B6870 *, struct Q_4B6870 *, int);
    int getprop(int);
    void snd(int, int);
    void clear() { Release(v); v = 0; }
    void operator=(const struct ElemRet_4B6870 &o);
};
struct V3_4B6870 { int x, y, z; };
struct Obj_4B6870 {
    char _0[0xa]; short type; char _c[8]; unsigned f14;
    int FirstChild();
    int NextSibling();
    V3_4B6870 GetPosition();
    int FindContainedType(int);
    int RemoveFromContainer(int, int);
    void AddFlags(int);
    struct Q_4B6870 GetRotation();
    struct Ent2_4B6870 *GetActorControl();
    void ObjectGump_CloseForObject();
};
struct ESI_4B6870 {
    int v;
    ESI_4B6870(const ElemSlot_4B6870 &o) { v = o.v; ((ElemSlot_4B6870 *)this)->AddReference(o.v); }
    ~ESI_4B6870() {}
};
unsigned __stdcall Arrows_GetBundleCount(ESI_4B6870);
unsigned short __fastcall Arrows_GetBundleType_4AD830(unsigned);
struct Obj2_4B6870 { int AddItem(Obj_4B6870 *, char *, char); };
struct Ent_4B6870 { void RefreshContainerGumps(); };
struct Mgr_4B6870 { Ent_4B6870 *GetRoot(); };
extern Mgr_4B6870 *g_ObjMgr_4B6870;
struct WeaponRecord_4B6870 { int type; int weaponClass; int c, d, e, f, g; };
bool __fastcall WeaponTable_IsWeapon_4B6870(short);
bool __fastcall WeaponTable_CopyRecord_4B6870(unsigned short, WeaponRecord_4B6870 *);
struct ElemRet_4B6870 {
    int v;
    ~ElemRet_4B6870() { Release(v); v = 0; }
    void Release(int);
};
inline void ElemSlot_4B6870::operator=(const ElemRet_4B6870 &o) { Release(v); v = o.v; AddReference(v); }
ElemRet_4B6870 __fastcall Object_CreateAt(unsigned short, const V3_4B6870 &, int);
struct Holder_4B6870 {
    char _0[0x44]; int m_44;
    Obj2_4B6870 *GetObject_4F1D90();
    void Unequip_4F0B30(int, ElemSlot_4B6870 *, int);
    void Equip(int, ElemSlot_4B6870 *, ElemSlot_4B6870 *);
    void GetEquippedItem(int, ElemSlot_4B6870 *);
};
struct Cls_4B7F70 {
    char _0[0xc];
    Holder_4B6870 *m_0c;
    char _10[8];
    ElemSlot_4B6870 m_18;
    char FindCarriedWeaponOfClass(int cls, ElemSlot_4B6870 *out);
    ElemSlot_4B6870 vf190();
    void ReturnArrowToQuiver(ElemSlot_4B6870 *out);
    ElemSlot_4B6870 TakeArrowFromInventory();
};

// ---- 4B6870 ----
struct Ent3_4B6870 { int key, x, y; };
struct Pos_4B6870 { int x, y; unsigned short z; };
struct V3f_4B6870 {
    float x, y, z;
    V3f_4B6870() {}
    V3f_4B6870(const V3f_4B6870 &);
    V3f_4B6870 &operator=(const V3f_4B6870 &);
};
struct Q_4B6870 {
    float x; V3f_4B6870 r;
    Q_4B6870();
    float GetYaw();
    void SetAxisLetterAngle_Copy2(int, float);
    void mul(Q_4B6870 *);
};
struct P3_4B6870 { int x, y, z; P3_4B6870(const float *); };
struct Sub_4B6870 { char _0[0xd8]; unsigned fl; };
struct Ent2_4B6870 { char _0[0xe8]; Sub_4B6870 *m_e8; };
struct Rec_4B6870 {
    char _0[0x58]; int f58; int f5c, f60; unsigned short f64; char _66[0x13c - 0x66];
    void f4f3ce0(int);
};
extern Rec_4B6870 *g_Npc_4B6870;
struct Npco_4B6870 { int _0; Obj_4B6870 *objs[1]; void MoveNpcToMap(int, unsigned *, Pos_4B6870 *); };
extern Npco_4B6870 *g_Npco_4B6870;
struct Map_4B6870 { char _0[0x20]; unsigned *m_20; };
struct Mgr2_4B6870 { char _0[0xcc]; Map_4B6870 *m_cc; };
extern Mgr2_4B6870 *g_Mgr_4B6870;
Obj_4B6870 *__fastcall f4c2de0_4B6870(Map_4B6870 *, int, int, Pos_4B6870 *, int);
int __fastcall f4b2100_4B6870(int, int);
struct Hld_4B6870 { virtual void v0(); virtual void v1(Pos_4B6870 *, Q_4B6870 *); void UnlinkObject(Obj_4B6870 *); };
struct Tbl_4B6870 { char _0[0xd0]; Hld_4B6870 *m_d0; };
extern Tbl_4B6870 *g_Tbl_4B6870[10];
struct Trig_4B6870 { void run(Obj_4B6870 *, int, int); };
extern Trig_4B6870 *g_Trig_4B6870;
struct Cls_4B6870 {
    int n; int _4; Ent3_4B6870 *t;
    void f(int npc, int key, unsigned *p3);
};
#endif
