#ifndef O10K_418B80_H
#define O10K_418B80_H
struct HRec_418B80;
struct Rec12_418B80 { int a, b; HRec_418B80 *c; };
extern Rec12_418B80 *g_Recs_418B80;      // 0x8515D0
struct ElemSlot_418B80 {
    int v;
    ElemSlot_418B80() { v = 0; }
    ElemSlot_418B80(const ElemSlot_418B80 &);   // 0x408870
    void release(int);      // 0x4C3B90
    void fixup(int);        // 0x4C60A0
    int acquire(void *);    // 0x4C3910
    ElemSlot_418B80(const ElemSlot_418B80 &o, int) { v = o.v; fixup(v); }
    void operator=(const ElemSlot_418B80 &o) { release(v); v = o.v; fixup(v); }
    int live() { return v != 0 && g_Recs_418B80[v].c != 0; }
    ~ElemSlot_418B80() { release(v); v = 0; }
};
struct Obj8560_418B80 {
    int f0, f4;
    ElemSlot_418B80 f8;
    char _p[0x10];
    int f1c;
    ElemSlot_418B80 *get8(ElemSlot_418B80 *out);     // 0x418560
    ElemSlot_418B80 get8v();                         // 0x418560 (by-value view of the same code)
};
struct Spell_418B80 { int a, b; unsigned char flags; };
struct Node_418B80;
struct SlotV_418B80;
struct SpellMgr_418B80 {
    Spell_418B80 *t[1];
    Node_418B80 *FindSpellByCaster(int, SlotV_418B80);        // 0x5EFFB0
};
extern SpellMgr_418B80 *g_Spells_418B80;     // 0x84F810
struct Obj_418B80;
struct NpcMgr_418B80 { Obj_418B80 *GetLockedTarget(); };
struct Sub_418B80 { char _p[0x20]; int f20; };
struct Mgr850228_418B80 { char _p[0xc0]; Obj8560_418B80 *fc0; char _q[8]; Sub_418B80 *fcc; };
extern NpcMgr_418B80 *g_Npc_418B80;        // 0x98F324
extern Mgr850228_418B80 *g_Mgr_418B80;           // 0x850228
struct Cls_418B80 {
    char _p[0x18];
    ElemSlot_418B80 f18;
    char _p2[0x24c - 0x1c];
    short f24c;
    ElemSlot_418B80 vf224(int id);   // 0x4183C0
    void vf1F4(short s);                                               // 0x4185B0
};
struct Vec3_418B80 { float x, y, z; void assign(const void *); };       // 0x5B37D0
struct SlotV_418B80 {          // by-value handle, out-of-line copy ctor 0x408870, no EH frame
    int v;
    SlotV_418B80(const SlotV_418B80 &) throw();
    SlotV_418B80(const SlotV_418B80 &o, int) throw() { v = o.v; AddReference(v); }
    ~SlotV_418B80() {}
    void AssertValid();       // 0x4C4E30
    void release(int);
    void AddReference(int);
};
struct HP_418B80 { unsigned short cur, max, b8; void SubtractHP(int); };   // 0x4F1CC0
struct HNpc_418B80 {
    char _p[0xb4];
    HP_418B80 hp;
    void dmg(int, void *, int, int, int);            // 0x4F3660
};
struct HRec_418B80 { char _p[0xa]; unsigned short fa; HNpc_418B80 *GetNpcRecord(); };   // 0x4BF6A0
struct Q5_418B80 { void ShowElement(int, int); };         // 0x5AE6F0
struct Rr_418B80 { char _p[0xd8]; Q5_418B80 *fd8; };
struct ObjMgr_418B80 { Rr_418B80 *GetRoot(); };       // 0x5C3FA0
struct Snd_418B80 {
    int PlayObjectSound(SlotV_418B80, unsigned char, int);   // 0x537D40
    int StopObjectSound(SlotV_418B80);                       // 0x538170
};
struct Poison_418B80 { void f4f7260_(int); };
struct NpcT_418B80 {
    void *GetAI(int);                                   // 0x4F7260
    void ApplyPoison(void *, int);                            // 0x4F9850
};
extern NpcT_418B80 *g_NpcT_418B80;                        // 0x98F324
extern ObjMgr_418B80 *g_ObjMgr_418B80;                    // 0x13259C4
extern Snd_418B80 *g_Snd_418B80;                          // 0xAD1324
extern unsigned g_dt_418B80;                              // 0x83D3A0
extern int g_7494d8_418B80;
extern int g_838f1c_418B80;
int __fastcall Avatar_GetShieldDefense_5B6830(char);                      // 0x5B6830
int __fastcall Avatar_RollArmorDefense_413CA0(char);                      // 0x413CA0
struct UAMovementCon_418B80 {
    virtual ~UAMovementCon_418B80();
    char _u0[0xd8];
    unsigned fdc;
    float fe0;
    char _u1[0x10];
    float ff4;
    char _u2[0x4];
    SlotV_418B80 fc;
    char _u3[0x44];
    unsigned short f144;
    char _u4[0x2];
    unsigned short f148;
    char _u5[0x1e];
    float f168;
    char _u6[0xc];
    Vec3_418B80 v178;
    char _u7[0x18];
    float f19c;
    int *v0DC();
    void v0E0(const void *p);
    int v0EC();
    int v0F0();
    int v144();
};
struct AvatarMovementCon_418B80 : UAMovementCon_418B80 {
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



#endif
