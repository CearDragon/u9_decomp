#pragma once
// Anon_4C4E40: the 4-byte element handle; get() 4C4E40 = the body registered for its object, 62D680 = combines the objects 890..897 found around it
struct Body_62D680;
struct Node_4C4E40 { char _0[0xa]; unsigned short type; };            // record object, type +0xa
struct Rec12_4C4E40 { int a, b; Node_4C4E40 *id; };
struct Hold_4C4E40 { Body_62D680 *GetOrCreateBody(int); };                    // 0x4CEB30
struct Reg_4C4E40 { Hold_4C4E40 *GetSlot(Node_4C4E40 *); };           // 0x4CD1D0
struct Area_4C4E40 { char _0[0xd0]; Reg_4C4E40 *d0; };
extern Rec12_4C4E40 *g_Recs_4C4E40;                                   // 0x8515D0
extern Area_4C4E40 *g_tbl_4C4E40[];                                   // 0x91AAD8
struct V3_62D680 {
    float x, y, z;
    void AssignFromPoint(const V3_62D680 &);                                      // 0x5B37F0
    V3_62D680 &operator=(const V3_62D680 &);                          // 0x5B37D0
};
struct Obj_62D680 : Node_4C4E40 { V3_62D680 *GetPosition(V3_62D680 *); }; // 0x4BE730
struct Body_62D680 { int IsSegmentBlocked(V3_62D680 *, V3_62D680 *, float, int); };   // 0x567300
struct Slot_4C4E40 {
    int v;
    Slot_4C4E40() { v = 0; }
    Slot_4C4E40(const Slot_4C4E40 &);                                 // 0x408870
    ~Slot_4C4E40() { Release(v); v = 0; }
    void Release(int);                                                // 0x4C3B90
    int acquire(Node_4C4E40 *);                                       // 0x4C3910
    void Destroy();                                                    // 0x4C4210
    int SetType(unsigned short);                                      // 0x4C4250
    void AssertValid();                                                     // 0x4C4E30
    Slot_4C4E40 &ObjectRef_Assign(const Slot_4C4E40 *);                         // 0x5F5460
    Slot_4C4E40 &operator=(Node_4C4E40 *o) { Release(v); v = acquire(o); return *this; }
    int live() { return v != 0 && g_Recs_4C4E40[v].id != 0; }
    Obj_62D680 *obj() { AssertValid(); return (Obj_62D680 *)g_Recs_4C4E40[v].id; }
    Node_4C4E40 *node() { return g_Recs_4C4E40[v].id; }
    Reg_4C4E40 *reg() { return g_tbl_4C4E40[g_Recs_4C4E40[v].b]->d0; }
    Body_62D680 *GetCollisionBody();
    void Usecode_UseAlchemyLab();
};
struct Map_62D680 { int _x; };
struct Iter_62D680 {
    char _0[0x64];
    Node_4C4E40 *FirstNearInMap(Map_62D680 *, V3_62D680 *, int, unsigned, int);
    Node_4C4E40 *NextNear();
};
struct Mgr_62D680 { char _0[0xcc]; Map_62D680 *map; };
struct Res_62D680 { int FindByName(const char *, int *); };
struct Snd_62D680 { int PlayObjectSound(Slot_4C4E40, int, int); };
extern Mgr_62D680 *g_Mgr_62D680;                                      // 0x850228
extern Res_62D680 *g_Res_62D680;                                      // 0xAD1310
extern Snd_62D680 *g_Snd_62D680;                                      // 0xAD1324
extern char s_Reserved0_62D680[];                                     // 0x7A78F0
extern char s_Reserved1_62D680[];                                     // 0x7A78FC
