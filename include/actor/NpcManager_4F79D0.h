#ifndef ANON_4F79D0_H
#define ANON_4F79D0_H
// NPC manager combat methods, 0x4F79D0..0x4FA950 (O6l). Same object as Mgr_4F82F0, Mgr_4F9800, Mgr_4F8FB0.
#include "u9.h"
struct Ent_O6l;
struct Obj_O6l;
struct Big_O6l;
struct Inner_O6l;
struct V3_O6l {
    float x, y, z;
    V3_O6l() {}
    V3_O6l(float, float, float);             // 0x5B35F0
    V3_O6l(int, int, int);                   // 0x5B35B0
    V3_O6l(const V3_O6l &);                  // 0x5B3560
    V3_O6l(const V3_O6l *);                  // 0x5B3580
    V3_O6l &operator=(const V3_O6l &);       // 0x5B37D0
    V3_O6l &operator=(const V3_O6l *);       // 0x5B37F0
    V3_O6l operator-(const V3_O6l &);        // 0x5B3870
    V3_O6l operator+(const V3_O6l &);        // 0x5B3840
    void Scale(float);                          // 0x5B3980
    float GetLength();                             // 0x5B3BA0
};
struct P16_O6l : V3_O6l {                    // position + radius, passed by value
    float w;
    P16_O6l(V3_O6l v, float w_);             // 0x4F5590
    P16_O6l(const P16_O6l &);                // 0x417070
};
struct P16i_O6l : V3_O6l { float w; };       // same layout, copy inlined
struct ElemSlot_O6l {
    int v;
    ElemSlot_O6l() { v = 0; }
    ElemSlot_O6l(const ElemSlot_O6l &);      // 0x408870
    ~ElemSlot_O6l() { Release(v); v = 0; }
    void Release(int);                       // 0x4C3B90
    int acquire(int);                        // 0x4C3910
    void AssertValid();                            // 0x4C4E30
    Big_O6l *GetCollisionBody();                          // 0x4C4E40
    void Destroy();                           // 0x4C4210
    void AddReference(int);                         // 0x4C60A0
    unsigned getprop(int);                   // 0x4C5640
    int GetNoTouch();                           // 0x40E0B0
    int live();
    Obj_O6l *obj();
    ElemSlot_O6l &operator=(const ElemSlot_O6l &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void set(int id) { Release(v); v = acquire(id); }
};
struct Big_O6l {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char p0[0x11c];
#else
    char p0[0x118];
#endif
    ElemSlot_O6l *f11c;
    float CastSphere(V3_O6l *, V3_O6l *, V3_O6l *, float, int);   // 0x566880
};
struct Obj_O6l {
    char p0[0xa];
    unsigned short wa;
    Inner_O6l *GetAppearance();                    // 0x4BF7B0
    V3_O6l GetPosition();                        // 0x4BE730
};
struct Rec12_O6l { int a, b; Obj_O6l *id; };
extern Rec12_O6l *g_Recs_O6l;                // 0x8515D0
inline int ElemSlot_O6l::live() { return v != 0 && g_Recs_O6l[v].id != 0; }
inline Obj_O6l *ElemSlot_O6l::obj() { AssertValid(); return g_Recs_O6l[v].id; }
struct Pt3_O6l { int x, y, z; Pt3_O6l(const V3_O6l *); };     // 0x4DCD80
struct Cam_O6l { char p0[0x20]; int f20; V3_O6l GetShortestVector(V3_O6l *, V3_O6l *); };   // 0x4E1370
struct Av_O6l { char p0[0xcc]; Cam_O6l *cc; };
extern Av_O6l *g_av_O6l;                     // 0x850228
extern int g_7494d8_O6l;                     // 0x7494D8
struct Spells_O6l { void CastSpell(ElemSlot_O6l, int, ElemSlot_O6l, int, int, int); };   // 0x5ED950
extern Spells_O6l *g_spells_O6l;             // 0x84F810
ElemSlot_O6l __fastcall Object_CreateAt(int, const Pt3_O6l &, int);
void __fastcall Effect_SpawnAtPoint(int, int, V3_O6l, float, float, float, float, float, float, float, float, float, float, float, float);
struct Mat_O6l { V3_O6l TransformPoint(const V3_O6l *); };        // 0x4E1EC0
struct Flg_O6l { char _0[0xc]; Mat_O6l m; };
struct Inner_O6l {
    char p0[0xc8];
    float fc8;
    char pcc[0xa8];
    int f174;
    Flg_O6l *FindElement(int, int, int);         // 0x5A7640
    V3_O6l *GetPosition();                       // 0x5A7CA0
};
struct Hp_O6l { unsigned short v; void SubtractHP(unsigned short); };   // 0x4F1CC0
struct Hd_O6l {
    char p0[0x26];
    unsigned char b26;
    char p27;
    int f28;                // +0x28 strength
    char p2c[8];
    Hp_O6l hp34;
    char p36[4];
    Hp_O6l hp3a;
    char p3c[8];
    int f44;
    union { unsigned f48; unsigned char b48; };
    char p4c[0x78];
    unsigned fc4;
    int IsInConversation();                           // 0x4F3B80
    Obj_O6l *GetObject_4F1D90();                      // 0x4F1D90
    unsigned short GetNumber();                // 0x4F1D70
    void GetEquippedItem(int, ElemSlot_O6l *);       // 0x4F04C0
    void Equip(int, ElemSlot_O6l *, ElemSlot_O6l *);   // 0x4F0530
    int StickObjectInBody(int, int, V3_O6l);           // 0x4F1980
};
struct Set_O6l { char p[0x10]; int Contains_5DDF00(int); void Add_5DDE60(int); };   // 0x5DDF00 0x5DDE60
struct Pos_O6l {
    virtual ~Pos_O6l();
    virtual void x4();
    virtual void x8();
    virtual void xc();
    virtual void x10();
    virtual void x14();
    virtual void x18();
    virtual void x1c();
    virtual void x20();
    virtual void x24();
    virtual void x28();
    virtual void x2c();
    virtual void x30();
    virtual void x34();
    virtual void x38();
    virtual void x3c();
    virtual void x40();
    virtual void x44();
    virtual void x48();
    virtual void x4c();
    virtual void x50();
    virtual void x54();
    virtual void x58();
    virtual void x5c();
    virtual void x60();
    virtual void x64();
    virtual void x68();
    virtual void x6c();
    virtual void x70();
    virtual void x74();
    virtual void x78();
    virtual void x7c();
    virtual void x80();
    virtual void x84();
    virtual void x88();
    virtual void x8c();
    virtual void x90();
    virtual void x94();
    virtual void x98();
    virtual void x9c();
    virtual void xa0();
    virtual void xa4();
    virtual void xa8();
    virtual void xac();
    virtual void xb0();
    virtual void xb4();
    virtual float vb8();
    virtual void xbc();
    virtual void xc0();
    virtual void xc4();
    virtual void xc8();
    virtual void xcc();
    virtual void xd0();
    virtual void xd4();
    virtual V3_O6l *vd8();
};
struct Mat4_O6l { char p[0x40]; float Get(int, int); };      // 0x414330
struct CMul_O6l { char p[0x44]; float ApplyMultiplier(unsigned); };  // 0x449F10
struct Ent_O6l {
    virtual ~Ent_O6l();
    virtual void x4();
    virtual void x8();
    virtual void xc();
    virtual void x10();
    virtual void x14();
    virtual char v18(int, int);
    virtual char v1c(int, int, int);
    virtual void v20();
    virtual void x24();
    virtual void v28(Ent_O6l *, int, int, bool, int, int);
    virtual void v2c(Ent_O6l *, int, int);
    virtual void x30();
    virtual void x34();
    virtual void v38(P16_O6l, Ent_O6l *, int, unsigned, char, char);
    virtual void v3c(P16_O6l, Ent_O6l *, unsigned);
    virtual void v40(Ent_O6l *);
    virtual void x44();
    virtual void x48();
    virtual void x4c();
    virtual void x50();
    virtual void x54();
    virtual void x58();
    virtual void x5c();
    virtual void v60();
    virtual void x64();
    virtual void x68();
    virtual void x6c();
    virtual void x70();
    virtual void x74();
    virtual void x78();
    virtual void x7c();
    virtual void x80();
    virtual void x84();
    virtual void x88();
    virtual char v8c(Ent_O6l *);
    virtual float v90();
    virtual void x94();
    virtual void x98();
    virtual void x9c();
    virtual void xa0();
    virtual void xa4();
    virtual void xa8();
    virtual void xac();
    virtual void xb0();
    virtual void xb4();
    virtual void xb8();
    virtual void xbc();
    virtual void xc0();
    virtual void xc4();
    virtual void xc8();
    virtual void xcc();
    virtual void xd0();
    virtual void xd4();
    virtual void xd8();
    virtual void xdc();
    virtual void xe0();
    virtual void xe4();
    virtual void xe8();
    virtual void xec();
    virtual void xf0();
    virtual void xf4();
    virtual void xf8();
    virtual void xfc();
    virtual void x100();
    virtual void x104();
    virtual void x108();
    virtual void x10c();
    virtual void x110();
    virtual void x114();
    virtual void x118();
    virtual void x11c();
    virtual void x120();
    virtual void x124();
    virtual void x128();
    virtual void x12c();
    virtual void x130();
    virtual void x134();
    virtual void x138();
    virtual void x13c();
    virtual void x140();
    virtual void x144();
    virtual void x148();
    virtual void v14c(int, int);
    virtual void x150();
    virtual void x154();
    virtual void x158();
    virtual void x15c();
    virtual void x160();
    virtual void x164();
    virtual void x168();
    virtual void x16c();
    virtual void x170();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void x174();
    virtual void x178();
    virtual void x17c();
    virtual void v180(int);
    virtual void x184();
    virtual void x188();
    virtual void x18c();
    virtual void x190();
    virtual void x194();
    virtual void x198();
    virtual void x19c();
    virtual void x1a0();
    virtual void x1a4();
    virtual void x1a8();
    virtual void x1ac();
    virtual void x1b0();
    virtual void x1b4();
    virtual void x1b8();
    virtual void x1bc();
    virtual void x1c0();
    virtual void x1c4();
    virtual void x1c8();
    virtual void x1cc();
    virtual void v1d0();
    virtual void x1d4();
    virtual void x1d8();
    virtual void x1dc();
    virtual void x1e0();
    virtual void x1e4();
    virtual void x1e8();
    virtual void x1ec();
    virtual short v1f0();
    virtual void x1f4();
    virtual void x1f8();
    virtual void x1fc();
    virtual void x200();
    virtual void x204();
    virtual void x208();
    virtual void x20c();
    virtual void x210();
    virtual void v214(int, V3_O6l, int, int);
    Ent_O6l *next;          // +4
    char p8[2];
    unsigned short wa;      // +0xa
    Hd_O6l *h;              // +0xc
    char p10[4];
    Pos_O6l *pos;           // +0x14
    ElemSlot_O6l slot;      // +0x18
    char p1c[4];
    int id;                 // +0x20
    char p24[0x21];
    char f45;               // +0x45
    char p46[0xe2];
    char IsInvulnerable();         // 0x43FA10
    Set_O6l s128;           // +0x128
    char p138[0x44];
    Mat4_O6l m17c;          // +0x17c
    CMul_O6l m1bc;          // +0x1bc
};
struct NodeB_O6l { virtual ~NodeB_O6l(); NodeB_O6l *next; Ent_O6l *e; NodeB_O6l(Ent_O6l *x) : next(0), e(x) {} };
struct Node_O6l : NodeB_O6l { Node_O6l(Ent_O6l *x) : NodeB_O6l(x) {} virtual ~Node_O6l(); };   // vtable 0x74AFDC
struct List_O6l {                            // vtable 0x741B4C
    virtual ~List_O6l() { Clear(); }
    NodeB_O6l *head, *tail;
    List_O6l() { tail = 0; head = 0; }
    void Clear();                            // 0x5E1080
    void PushBack(Node_O6l *);                    // 0x5E0E90
    bool empty() { return head == 0; }
    NodeB_O6l *next(NodeB_O6l *n) { if (n == 0) return head; return n->next; }
    bool ok(NodeB_O6l *n) { return n != 0; }
};
struct Strikes_O6l { void AddSphere(P16i_O6l); };  // 0x4F5780
extern Strikes_O6l *g_98f328_O6l;            // 0x98F328
int __fastcall Npc_GetObject_4F1DE0_5(int);
Obj_O6l *__fastcall Npc_GetObject(int);
int __fastcall NaturalAttack_GetBone_440C50(int);
int __fastcall EquipSlot_GetBone_5B6120_4(int);
void __fastcall Damage_Area(V3_O6l, int, int, unsigned, ElemSlot_O6l, int, int);
struct Anon_4F79D0 {
    Ent_O6l *e[0x200];
    Ent_O6l *list;          // +0x800
    bool ApplyMeleeDamage(P16_O6l p, Ent_O6l *atk, Ent_O6l *vic, ElemSlot_O6l s, int kind);
    bool ApplyNaturalDamage(P16_O6l p, Ent_O6l *atk, Ent_O6l *vic, int idx, NaturalAttackRecord r);
    int ApplyBowDamage(P16_O6l p, Ent_O6l *atk, Ent_O6l *vic, WeaponRecord w);
    bool ApplyEnvironmentDamage(int id, int dmg, V3_O6l pos, unsigned, int, int);
    int GetSideOfNpc(Ent_O6l *, Ent_O6l *);
    void ApplyPoison(Ent_O6l *, int);
    bool WeaponHit(Ent_O6l *a, ElemSlot_O6l s, int kind);
    bool TestNaturalAttackReach(Ent_O6l *a, int idx);
    bool NaturalAttackHit(Ent_O6l *a, int idx);
    bool ArrowHit(Ent_O6l *a, ElemSlot_O6l s, unsigned short type, int mode);
    char HitsWall(Ent_O6l *a, P16_O6l p, char *out);
    void CallForHelp(Ent_O6l *, Ent_O6l *);
    void FindNpcsInSphere(Ent_O6l *skip, P16_O6l p, List_O6l *out);
};
extern Anon_4F79D0 *g_npc_O6l;               // 0x98F324
int __fastcall Avatar_GetShieldDefense(char);
#endif
