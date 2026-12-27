#ifndef O10G_4F0F20_H
#define O10G_4F0F20_H
struct ElemSlot_4EF740 {
    int v;
    void Release(int);
    int *acquire(int);
    ElemSlot_4EF740 *Set(int id);
};
struct Obj70_4EF740 { char _p[0x70]; int f70; };
struct Obj0C0_4EF740 { char _p[0xc0]; Obj70_4EF740 *p; };
extern Obj0C0_4EF740 *g_Mgr_4EF740;
extern float g_78b220;
void Physics_InitGravity();
char FUN_004effb0();
struct Hp_4F1CC0 {
    unsigned short hp;
    unsigned short Sub(unsigned short d);
};
struct ArgS_4F13E0;
struct Flags_4F1940 {
    int f0; char _p[0x44]; unsigned flags; char _q[0x70-0x4c]; int arr[7];
    void ReplaceEquippedObject(int a, int b);
    void RemoveEquipEffects();
    void RemoveEquipEffect(int, ArgS_4F13E0);
    void UnequipSlot(int idx);
    int armed(int idx);
    bool IsEquipSlotEmpty(int idx);
    bool ReplaceEquipModel(int slot, int item);
    void Unequip_4F0B30(int, struct ElemSlot *, int);
    void GetEquippedItem(int, struct ElemSlot *);
};
struct Reg_4F1940 { char _p[0x34]; int base; };
extern Reg_4F1940 *g_Reg_4F1940;
struct Seg_4EF660 {
    float x, y, z, a, b, c;
    int i6, i7;
    Seg_4EF660 *next;
    int AddUnique(Seg_4EF660 *q);
};
class AI_4EF8A0 {
public:
    virtual void v00();
    virtual char v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual char v98();
    virtual void v9C();
    virtual void vA0();
    virtual char vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual char v11C();
    virtual void v120();
    virtual void v124();
    virtual int v128(int,int);
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void Update_4EF8A0();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual void v170();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void v174();
    virtual void v178();
    virtual void v17C();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18C();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19C();
    virtual void v1A0(float);
    virtual void v1A4();
    virtual void v1A8();
    virtual void v1AC();
    virtual void v1B0();
    virtual char v1B4();
    virtual void v1B8();
    virtual void v1BC();
    virtual void v1C0();
    virtual void v1C4();
    virtual void v1C8();
    virtual void v1CC();
    virtual void v1D0();
    char _p[0x100];
    int m104;
    char _q[0x220-0x108];
    int m220, m224, m228;
    char _r[0x23c-0x22c];
    int m23c;
    void PlaySound_43FD30(int);

};
extern int g_83d3a0_4EF8A0;
struct Holder_4F0060; struct Inner_4F0060; struct Fac_4F0060; struct Node_4F0060;
struct Rec_4F0060 { int a, b; Holder_4F0060 *id; };
extern Rec_4F0060 *g_Recs_4F0060;
struct Slot_4F0060 { int v; void AssertValid(); void RebuildCollisionBody(int); void Release(int); ~Slot_4F0060() { Release(v); } };
struct V3_4F0060 { float x, y, z; V3_4F0060(float, float, float); };
struct Q_4F0060 { float w; V3_4F0060 v; Q_4F0060(); };
struct Node_4F0060 { char pad[0x9c]; int f9c; char pad2[0x24]; unsigned fc4;
    void SetRotation(Q_4F0060 *); void SetPosition(V3_4F0060 *); void SetScale(V3_4F0060 *); };
struct Inner_4F0060 { virtual ~Inner_4F0060(); char pad4[0x170]; Node_4F0060 *f174; void MarkDirty(); void UpdatePose(int, int); int AttachElement(Node_4F0060 *, int, int); Node_4F0060 *DetachElement(Node_4F0060 *, char); };
struct Holder_4F0060 { Inner_4F0060 *GetAppearance(); };
struct Rec16_4F0060 { char _p[6]; unsigned short w6; char _q[8]; };
extern Rec16_4F0060 *g_Recs16_4F0060;
struct Fac_4F0060 { Inner_4F0060 *Appearance_Load(unsigned short, int); };
extern Fac_4F0060 *g_Fac_4F0060;
int __fastcall Object_AttachTypeModel_4F0060(int idx, int p2, Slot_4F0060 slot, int p4, float p5);
struct RecObj_4F13E0 { char _p[0xa]; unsigned short w; };
struct Rec_4F13E0 { int a, b; RecObj_4F13E0 *id; };
extern Rec_4F13E0 *g_Recs_4F13E0;
struct ElemS_4F13E0 {
    int v;
    void Release(int); int *acquire(int); void AssertValid();
    ElemS_4F13E0() { v = 0; }
    ~ElemS_4F13E0() { Release(v); v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemS_4F13E0 *Set(int);
    int live() { return v != 0 && g_Recs_4F13E0[v].id != 0; }
};
struct ArgS_4F13E0 { int v; ArgS_4F13E0(const ArgS_4F13E0 &o) { v = o.v; AddReference(o.v); } ~ArgS_4F13E0() {} void AddReference(int); };
struct WR_4F13E0 { unsigned f[7]; };
bool __fastcall WeaponTable_IsWeapon_5B6230_3(unsigned short);
bool __fastcall WeaponTable_CopyRecord_5B6170_3(unsigned short, WR_4F13E0 *);
struct Sub_4F13E0 { char _p[0x34]; int base; };
struct Store_4F13E0 { char _p[0xd0]; Sub_4F13E0 *p; };
extern Store_4F13E0 *g_Store_4F13E0;
struct NpcT_4F13E0 { char _p[0x13c]; };
extern NpcT_4F13E0 *g_Npc_4F13E0;
struct OwnTbl_4F13E0 { int _0; int v[1]; };
extern OwnTbl_4F13E0 *g_Own_4F13E0;
struct V3_4EDE70 {
    float x, y, z;
    V3_4EDE70 operator+(V3_4EDE70 &);
    V3_4EDE70 operator-(const V3_4EDE70 &);
    V3_4EDE70 &operator=(const V3_4EDE70 &);
};
struct Res_4EDE70 { char *base; char *load(); int get2() { return 0; }
    int get() { return 0; } };
struct Mat_4EDE70 { char _p[0xc]; float m0c, m10, m14, _18, m1c, m20, m24, _28, m2c, m30, m34; void TransformPointTo(float *, V3_4EDE70 *); };
struct Node_4EDE70 { char _p[0x20]; Node_4EDE70 *next; };
struct Obj_4EDE70;
struct Link_4EDE70 { char _p[4]; Obj_4EDE70 *f4; char _q[4]; Link_4EDE70 *fc; Link_4EDE70 *f10; };
struct Obj_4EDE70 { int f0; char _p[0x50]; Res_4EDE70 *p54; int f58; char _q[0x68-0x5c]; struct Mat_4EDE70 *mat; char _r[0x78-0x6c]; Link_4EDE70 *list; };
struct Rec_4EDE70 { int a, b; void *id; };
extern Rec_4EDE70 *g_Recs_4EDE70;
struct Reg_4EDE70 { Obj_4EDE70 **FindSlot(void *); };
extern Reg_4EDE70 *g_Reg_4EDE70;
struct Cls_4EDE70 {
    int _0; int id; char _p[0xa0];
    Node_4EDE70 *head;
    V3_4EDE70 m_ac, m_b8, m_c4, m_d0, m_dc, m_e8, m_f4, m_100;
    void AddContactsWith(Link_4EDE70 *, Obj_4EDE70 *);
    void F();
};
struct Obj_4F1980;
struct Holder_4F1980; struct V3_4F1980; struct Q_4F1980;
struct Mat_4F1980 { float m[12]; Mat_4F1980(); void Invert(Mat_4F1980 *); void TransformPointTo(float *, V3_4F1980 *); };
struct V3_4F1980 { float x, y, z; V3_4F1980(float *); V3_4F1980(int, int, int); V3_4F1980 operator+(V3_4F1980 &); };
struct Q_4F1980 { float w; V3_4F1980 v; Q_4F1980(); void SetFromMatrix(Mat_4F1980 *); };
struct Res_4F1980 { volatile int base; int Load(); };
struct Sub_4F1980 { Res_4F1980 *res; int off; int get() { int b = res->base == 0 ? res->Load() : res->base; return off + b + 8; } };
struct Sk_4F1980 { char _p[0x30]; Sub_4F1980 sub; };
struct Node_4F1980 { char _p[0xc]; Mat_4F1980 mat; char _q[0xa8 - 0xc - sizeof(Mat_4F1980)]; Sk_4F1980 *fa8; char _r[0xc4 - 0xac]; unsigned fc4;
    void SetRotation(Q_4F1980 *); void SetPosition(V3_4F1980 *); void SetScale(V3_4F1980 *); };
struct Inner_4F1980 { void UpdatePose(int, int); Node_4F1980 *FindElement(int, int, int); float *GetPosition(); Node_4F1980 *RemoveAttachment(int); int AttachElement(Node_4F1980 *, int, int); };
struct Holder_4F1980 { Inner_4F1980 *GetAppearance(); V3_4F1980 *GetScale(); };
struct Slot_4F1980 {
    int v;
    Slot_4F1980() { v = 0; }
    ~Slot_4F1980() { Release(v); v = 0; }
    void Release(int); int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    struct Tgt_4F1980 *GetCollisionBody();
};
struct Tgt_4F1980 { float CastSphere(V3_4F1980 *, V3_4F1980 *, V3_4F1980 *, int, int); };
struct Mgr_4F1980 { int FindId(const char *); };
extern Mgr_4F1980 *g_Mgr_4F1980;
extern char s_TORSO_4F1980[], s_RBICEP_4F1980[], s_LBICEP_4F1980[], s_OBJ_4F1980[];
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19(const char *);
void __fastcall Matrix34_Multiply(Mat_4F1980 *, Mat_4F1980 *, Mat_4F1980 *);
struct Npc_4F1980 {
    int f0;
    int F(unsigned id, int which, V3_4F1980 v);
};
struct RecO_4F0F20; struct Inner_4F0F20; struct Node_4F0F20; struct Npc_4F0F20;
struct Rec_4F0F20 { int a, b; RecO_4F0F20 *id; };
extern Rec_4F0F20 *g_Recs_4F0F20;
struct ArgS_4F0F20 { int v; ArgS_4F0F20(const ArgS_4F0F20 &o) { v = o.v; AddReference(o.v); } ~ArgS_4F0F20() {} void AddReference(int); };
struct ElemS_4F0F20 {
    int v;
    ElemS_4F0F20() { v = 0; }
    ElemS_4F0F20(const ElemS_4F0F20 &);
    ~ElemS_4F0F20() { Release(v); v = 0; }
    void Release(int); int *acquire(int); void AssertValid(); void RebuildCollisionBody(int);
    ElemS_4F0F20 *Set(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_4F0F20[v].id != 0; }
    void clear() { Release(v); v = 0; }
    RecO_4F0F20 *obj();
};
struct V3_4F0F20 { float x, y, z; V3_4F0F20(int, int, int); V3_4F0F20(float, float, float); };
struct Q_4F0F20 { float w; V3_4F0F20 v; Q_4F0F20(); };
struct Node_4F0F20 { char pad[0x9c]; int f9c; char pad2[0x24]; unsigned fc4;
    void SetRotation(Q_4F0F20 *); void SetPosition(V3_4F0F20 *); void SetScale(V3_4F0F20 *); };
struct Inner_4F0F20 { virtual ~Inner_4F0F20(); void MarkDirty(); int AttachElement(Node_4F0F20 *, int, int); Node_4F0F20 *RemoveAttachment(int); };
struct RecO_4F0F20 { char _p[0xa]; unsigned short w; char _q[0x14 - 0xc]; unsigned char b14;
    Inner_4F0F20 *GetAppearance(); int GetAppearanceNumber(); char HasChild(RecO_4F0F20 *); };
struct Fac_4F0F20 { Inner_4F0F20 *Appearance_Load(int, int); };
extern Fac_4F0F20 *g_Fac_4F0F20;
struct Mgr_4F0F20 { int FindId(const char *); };
extern Mgr_4F0F20 *g_Mgr_4F0F20;
extern char s_NM1_4F0F20[];
struct WR_4F0F20 { unsigned f[7]; };
bool __fastcall WeaponTable_IsWeapon_5B6230_2(unsigned short);
bool __fastcall WeaponTable_CopyRecord_5B6170_2(unsigned short, WR_4F0F20 *);
void __fastcall AttachAdjust_Get_5B6A60(unsigned short, int, V3_4F0F20 *, V3_4F0F20 *, Q_4F0F20 *);
int __fastcall EquipSlot_GetBone_5B6120_2(int);
int __fastcall Object_AttachTypeModel(ElemS_4F0F20, int, int, int, float);
struct Npc_4F0F20 {
    char _p[0x48]; unsigned flags; char _q[0x70 - 0x4c]; int arr[7]; int arr2[7]; char _r[0xcc - 0xa8]; int fcc; int fd0;
    void equip(int, int, int, ArgS_4F0F20);
    void F(int kind, char flag);
    int npc() { return g_Own_4F13E0->v[(unsigned short)(((unsigned)this - (unsigned)g_Npc_4F13E0) / 0x13c)]; }
};
inline RecO_4F0F20 *ElemS_4F0F20::obj() { AssertValid(); return g_Recs_4F0F20[v].id; }
#endif
