#pragma once
// Anon_4F0530: methods of the NPC record (0x13C stride; the same class as Npc_4F0F20 / Rec_4F42F0)
struct Obj_4F0530;
struct Rec_4F0530 { int a, b; Obj_4F0530 *id; };
extern Rec_4F0530 *g_Recs_4F0530;                                            // 0x8515D0
struct Del_4F0530 { virtual ~Del_4F0530(); };
struct P_4F0530 { int x, y; short z, w; };
struct Pos_4F0530;
struct Slot_4F0530 {                                                         // ElemSlot
    int v;
    void Destroy();                                                           // 4C4210
    int GetProperty(int);                                                        // 4C5640
    Slot_4F0530 &operator=(const Slot_4F0530 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    struct Obj_4F0530 *obj();
    void AddReference(int);                                                         // 4C60A0
    Slot_4F0530() { v = 0; }
    void Release(int);                                                       // 4C3B90
    int *acquire(int);                                                       // 4C3910
    void AssertValid();                                                            // 4C4E30
    void RebuildCollisionBody(int);                                                          // 4C4F10
    Slot_4F0530 *Set(int);                                                // 4F0F00
    void SetProperty(int, int);                                                  // 4C56F0
    void set(int id) { Release(v); v = (int)acquire(id); }
    void clear() { Release(v); v = 0; }
    int live() { return v != 0 && g_Recs_4F0530[v].id != 0; }
    ~Slot_4F0530() { Release(v); v = 0; }                                    // 401DE0
};
struct Arg_4F0530 {                                                          // by-value slot, inline copy
    int v;
    Arg_4F0530(const Arg_4F0530 &o) { int t = o.v; v = t; AddReference(t); }
    ~Arg_4F0530() {}
    void AddReference(int);                                                         // 4C60A0
};
struct V3_4F0530 { float x, y, z; V3_4F0530(int, int, int); V3_4F0530(float, float, float); };   // 5B35B0
struct Q_4F0530 { float w; V3_4F0530 v; Q_4F0530(); };                       // 4FF5C0
struct Node_4F0530 {
    char pad[0x9c]; int f9c; char pad2[0x24]; unsigned fc4;
    void SetRotation(Q_4F0530 *); void SetPosition(V3_4F0530 *); void SetScale(V3_4F0530 *);
};
struct Part_4F0530 {                                                         // returned by 4BF7B0
    Del_4F0530 *RemoveAttachment(int);                                                // 5A9000
    int AttachElement(Node_4F0530 *, int, int);                                    // 5A8A70
    void MarkDirty();                                                          // 5A7F00
};
struct Obj_4F0530 {
    char _p[0xa];
    unsigned short w;
    char _q[0x14 - 0xc];
    unsigned char b14;
    Part_4F0530 *GetAppearance();                                                  // 4BF7B0
    char HasChild(Obj_4F0530 *);                                              // 4BFB30
    P_4F0530 GetPosition();                                                      // 4BE730
    int RemoveFromContainerTo(int, P_4F0530, int);                                         // 4C0680
    void StopSound();                                                          // 4C0A20
    void AddFlags(int);                                                       // 4BEAE0
    int AddItem(Obj_4F0530 *, char *, int);                                  // 4C0640
    int GetAppearanceNumber();                                                           // 4BEDD0
};
struct WR_4F0530 { int f[7]; };
bool __fastcall WeaponTable_IsWeapon_5B6230(unsigned short);                             // 5B6230
bool __fastcall WeaponTable_CopyRecord_5B6170(unsigned short, WR_4F0530 *);                 // 5B6170
struct Fx_4F0530 { char _p[0x10]; void Usecode_SendEvent(int, Obj_4F0530 *, Obj_4F0530 *, int, int); };   // 624370
extern Fx_4F0530 *g_Fx_4F0530;                                               // 0xAE7C7C
struct Inner_4F0530 { virtual ~Inner_4F0530(); Node_4F0530 *RemoveAttachment(int); };
struct Fac_4F0530 { Inner_4F0530 *Appearance_Load(int, int); };                      // 4116C0
extern Fac_4F0530 *g_Fac_4F0530;                                             // 0x84F804
Slot_4F0530 __fastcall Object_CreateAt(int, const P_4F0530 &, int);           // 413810
void __fastcall AttachAdjust_Get(unsigned short, int, V3_4F0530 *, V3_4F0530 *, Q_4F0530 *);   // 5B6A60
int __fastcall EquipSlot_GetBone_5B6120(int);                                          // 5B6120
struct Reg_4F0530 { char _p[0x34]; int base; };
extern Reg_4F0530 *g_Reg_4F0530;                                             // 0x8515E8
struct Store_4F0530 { char _p[0xd0]; Reg_4F0530 *p; };
extern Store_4F0530 *g_Store_4F0530;                                         // 0x91F0E0
struct Npc_4F0530;
extern Npc_4F0530 *g_Npc_4F0530;                                             // 0x98F31C
struct OwnTbl_4F0530 { int _0; Obj_4F0530 *v[1]; };
extern OwnTbl_4F0530 *g_Own_4F0530;                                          // 0x98F320
struct Npc_4F0530 {
    int a0;
    char _p0[0x48 - 4];
    int flags;                                                               // +0x48
    char _p1[0x70 - 0x4c];
    int arr[7];                                                              // +0x70
    int arr2[7];                                                             // +0x8C
    int fa8;                                                                 // +0xA8
    char _p2[0x13c - 0xac];
    void unequip(int, Arg_4F0530);                                           // 4F4910
    void Unequip_4F0B30(int, Slot_4F0530 *, char);
    void Equip(int, Slot_4F0530 *, Slot_4F0530 *);
    void equip(int, int, int, Arg_4F0530);                                   // 4F42F0
};

inline Obj_4F0530 *Slot_4F0530::obj() { AssertValid(); return g_Recs_4F0530[v].id; }
