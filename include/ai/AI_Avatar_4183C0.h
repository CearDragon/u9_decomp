#ifndef AREA_4183C0_H
#define AREA_4183C0_H
struct HRec_4183C0;
struct Rec12_4183C0 { int a, b; HRec_4183C0 *c; };
extern Rec12_4183C0 *g_Recs_4183C0;      // 0x8515D0
struct ElemSlot_4183C0 {
    int v;
    ElemSlot_4183C0() { v = 0; }
    ElemSlot_4183C0(const ElemSlot_4183C0 &);   // 0x408870
    void Release(int);      // 0x4C3B90
    void AddReference(int);        // 0x4C60A0
    int acquire(void *);    // 0x4C3910
    ElemSlot_4183C0(const ElemSlot_4183C0 &o, int) { v = o.v; AddReference(v); }
    void operator=(const ElemSlot_4183C0 &o) { Release(v); v = o.v; AddReference(v); }
    int live() { return v != 0 && g_Recs_4183C0[v].c != 0; }
    ~ElemSlot_4183C0() { Release(v); v = 0; }
};
struct Obj_418560 {
    int f0, f4;
    ElemSlot_4183C0 f8;
    char _p[0x10];
    int f1c;
    ElemSlot_4183C0 *get8(ElemSlot_4183C0 *out);     // 0x418560
    ElemSlot_4183C0 get8v();                         // 0x418560 (by-value view of the same code)
};
struct Spell_4183C0 { int a, b; unsigned char flags; };
struct Node_5F0060;
struct SlotV_4183C0;
struct SpellMgr_4183C0 {
    Spell_4183C0 *t[1];
    Node_5F0060 *FindSpellByCaster(int, SlotV_4183C0);        // 0x5EFFB0
};
extern SpellMgr_4183C0 *g_Spells_4183C0;     // 0x84F810
struct Obj_4F8D10;
struct NpcMgr_4F8FB0 { Obj_4F8D10 *GetLockedTarget(); };
struct Sub_4183C0 { char _p[0x20]; int f20; };
struct Mgr_850228 { char _p[0xc0]; Obj_418560 *fc0; char _q[8]; Sub_4183C0 *fcc; };
extern NpcMgr_4F8FB0 *g_Npc_4183C0;        // 0x98F324
extern Mgr_850228 *g_Mgr_4183C0;           // 0x850228
struct Cls_4183C0 {
    char _p[0x18];
    ElemSlot_4183C0 f18;
    char _p2[0x24c - 0x1c];
    short f24c;
    ElemSlot_4183C0 vf224(int id);   // 0x4183C0
    void SetDamageBonus(short s);                                               // 0x4185B0
};
struct Vec3_419040 { float x, y, z; void Assign(const void *); };       // 0x5B37D0
struct SlotV_4183C0 {          // by-value handle, out-of-line copy ctor 0x408870, no EH frame
    int v;
    SlotV_4183C0(const SlotV_4183C0 &) throw();
    SlotV_4183C0(const SlotV_4183C0 &o, int) throw() { v = o.v; fixup(v); }
    ~SlotV_4183C0() {}
    void touch();       // 0x4C4E30
    void release(int);
    void fixup(int);
};
struct HP_4183C0 { unsigned short cur, max, b8; void sub(int); };   // 0x4F1CC0
struct HNpc_4183C0 {
    char _p[0xb4];
    HP_4183C0 hp;
    void dmg(int, void *, int, int, int);            // 0x4F3660
};
struct HRec_4183C0 { char _p[0xa]; unsigned short fa; HNpc_4183C0 *npc(); };   // 0x4BF6A0
struct Q5_4183C0 { void ShowElement(int, int); };         // 0x5AE6F0
struct Rr_4183C0 { char _p[0xd8]; Q5_4183C0 *fd8; };
struct ObjMgr_4183C0 { Rr_4183C0 *GetRoot(); };       // 0x5C3FA0
struct Snd_4183C0 {
    int PlayObjectSound(SlotV_4183C0, int, unsigned char, int);   // 0x537D40
    int StopObjectSound(SlotV_4183C0);                       // 0x538170
};
struct Poison_4183C0 { void f4f7260_(int); };
struct NpcT_4183C0 {
    void *GetAI(int);                                   // 0x4F7260
    void ApplyPoison(void *, int);                            // 0x4F9850
};
extern NpcT_4183C0 *g_NpcT_4183C0;                        // 0x98F324
extern ObjMgr_4183C0 *g_ObjMgr_4183C0;                    // 0x13259C4
extern Snd_4183C0 *g_Snd_4183C0;                          // 0xAD1324
extern unsigned g_dt_4183C0;                              // 0x83D3A0
extern int g_7494d8_4183C0;
extern int g_838f1c_4183C0;
int __fastcall f5b6830_4183C0(char);                      // 0x5B6830
int __fastcall f413ca0_4183C0(char);                      // 0x413CA0
struct UAMovementCon_419040 {
    virtual ~UAMovementCon_419040();
    char _u0[0xd8];
    unsigned fdc;
    float fe0;
    char _u1[0x10];
    float ff4;
    char _u2[0x4];
    SlotV_4183C0 fc;
    char _u3[0x44];
    unsigned short f144;
    char _u4[0x2];
    unsigned short f148;
    char _u5[0x1e];
    float f168;
    char _u6[0xc];
    Vec3_419040 v178;
    char _u7[0x18];
    float f19c;
    int *v0DC();
    void v0E0(const void *p);
    int v0EC();
    int v0F0();
    int v144();
};
struct AvatarMovementCon_418B80 : UAMovementCon_419040 {
    char _v1604[0x4a4];
    float f644;
    char _v1664[0x38];
    int f680;
    int f684;
    int f688;
    char f68c;
    char f68d;
    char _v1708[0x1e];
    unsigned char f6ac;
    char _v1712[0x3];
    int f6b0;
    int f6b4;
    void Run();
    void SetPoisonLiquidImmunity(char c);
    void base004();      // 0x4BC430
};
extern float g_741f64, g_741f68, g_741f54, g_741f58, g_838f14, g_838f18;
void InitGlobal_LeggingsJumpHeight_Copy2();
void InitGlobal_LeggingsJumpDistance_Copy2();
#endif
