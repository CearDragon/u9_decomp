#pragma once
struct HRec_5EFFB0;
struct Rec12_5EFFB0 { int a, b; HRec_5EFFB0 *id; };
extern Rec12_5EFFB0 *g_Recs_5EFFB0;                 // 0x8515D0

// by-value handle, out-of-line copy ctor 0x408870
struct Slot_5EFFB0 {
    int v;
    Slot_5EFFB0() { v = 0; }
    Slot_5EFFB0(const Slot_5EFFB0 &);               // 0x408870
    ~Slot_5EFFB0() { Release(v); v = 0; }
    void Release(int);                              // 0x4C3B90
    void AssertValid();                                   // 0x4C4E30
    void AddReference(int);                                // 0x4C60A0
    Slot_5EFFB0 &operator=(const Slot_5EFFB0 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    int live() { return v != 0 && g_Recs_5EFFB0[v].id != 0; }
};
// handle with an inline copy ctor
struct SlotI_5EFFB0 {
    int v;
    SlotI_5EFFB0() { v = 0; }
    SlotI_5EFFB0(const SlotI_5EFFB0 &o) { v = o.v; AddReference(o.v); }
    SlotI_5EFFB0(int x) { v = x; AddReference(x); }
    SlotI_5EFFB0(const Slot_5EFFB0 &o) { v = o.v; AddReference(o.v); }
    ~SlotI_5EFFB0() { Release(v); v = 0; }
    void Release(int);                              // 0x4C3B90
    void AddReference(int);                                // 0x4C60A0
};

struct Node_5F0060;
struct NodeB_5F0060 {                               // base ctor 0x5E5080
    NodeB_5F0060();
    virtual ~NodeB_5F0060();
    virtual void v04();
    virtual Node_5F0060 *vf08();
    virtual Node_5F0060 *vf0c();
    char _8[8];
};
struct Obj_5F0060;
struct Node_5F0060 : NodeB_5F0060 {                 // vftable 0x754760
    int m0c, m10;
    Node_5F0060(Obj_5F0060 *);
    virtual ~Node_5F0060();
};
struct Node2_5F1760 : NodeB_5F0060 {                // vftable 0x754798
    int m0c, m10;
    Node2_5F1760() { m0c = 0; m10 = 0; }
    virtual ~Node2_5F1760();
};
struct List_5F0060 {
    virtual void l00(); virtual void l04();
    virtual void add(Node_5F0060 *);                // +8
    virtual void l0c_(); virtual void ins(Node_5F0060 *, Node_5F0060 *);
    virtual void remove(Node_5F0060 *);             // +0x14
    Node_5F0060 *First();                           // 0x5E4270
    Node_5F0060 *cur();                             // 0x5E4280
    Node_5F0060 *Next();                            // 0x5E4290
};
struct Sub_5F1760 {
    virtual void s00(); virtual void s04();
    virtual void add(NodeB_5F0060 *);               // +8
    int pad[3];
};
struct Obj_5F0060 {
    virtual void o00(); virtual void o04(); virtual void o08(); virtual void o0c();
    virtual void o10(); virtual void o14(); virtual void o18(); virtual void vf1c();
    virtual void vf20(); virtual void o24(); virtual void o28(); virtual void vf2c();
    virtual void o30(); virtual void o34(); virtual void o38(); virtual void o3c();
    virtual void o40(); virtual void o44(); virtual void o48(); virtual void o4c();
    virtual void o50(); virtual void o54(); virtual void o58(); virtual void vf5c(NodeB_5F0060 *);
    char pad[0x1c - 4];
    unsigned char b1c;
    char pad2[0xd8 - 0x1d];
    unsigned char m_d8;
    char pad2b[3];
    int m_dc;
    int m_e0;
    int m_e4;
    char pad3[0xf0 - 0xe8];
    Slot_5EFFB0 m_f0;
    char pad4[0x104 - 0xf4];
    void (__fastcall *m_104)(Slot_5EFFB0, int, int);
    char pad5[0x110 - 0x108];
    char b110;
    int id();                                       // 0x5DDC90
    int GetType();                                  // 0x5DDCC0
    Slot_5EFFB0 GetCaster();                            // 0x5F52E0
    Slot_5EFFB0 GetTarget();                            // 0x5F5320
};
inline Node_5F0060::Node_5F0060(Obj_5F0060 *a) { m0c = a->id(); m10 = a->m_dc; }
Obj_5F0060 *__fastcall FindSpellById(int);            // 0x5EC560
Obj_5F0060 *__fastcall ProcessTable_Get(int);            // 0x5DD870

struct Owner_5EFFB0 {
    char pad[0xc0];
    List_5F0060 list;                               // +0xc0
    char padl[0xc];
    Sub_5F1760 m_d0;                                // +0xd0
    unsigned short GetSpellIconShape(int);
    Obj_5F0060 *GetNextDuplicate(Obj_5F0060 *);
    Obj_5F0060 *GetPreviousDuplicate(Obj_5F0060 *);
    Node_5F0060 *FindSpellNode(int, Slot_5EFFB0, SlotI_5EFFB0);
    Node_5F0060 *FindSpellByCaster(int, Slot_5EFFB0);
    Node_5F0060 *FindSpellByCasterAndTarget(int, Slot_5EFFB0, Slot_5EFFB0);
    Node_5F0060 *FindActiveSpell(int, Slot_5EFFB0);
    Node_5F0060 *FindSpellOfAnyCaster(int);
    void ClearSpellList();
    void AddSpell(Obj_5F0060 *);
    void SaveAvatarSpellsForMapChange();
    void RemoveSpell(Obj_5F0060 *);
    char IsPrimarySpell(Obj_5F0060 *);                  // 0x5F0CF0
    unsigned short SpendMana(unsigned char, Slot_5EFFB0);   // 0x5F0ED0 (no use of this)
};

struct Mana_5F0ED0 { unsigned short v; void SubtractHP(unsigned short); };   // 0x4F1CC0
#if U9_VER >= 107
struct Npc_5F0B70 { char pad[0x30]; short w30; char pad32[8]; Mana_5F0ED0 mana; };
#else
struct Npc_5F0B70 { char pad[0x30]; short w30; char pad32[8]; Mana_5F0ED0 mana; struct HRec_5EFFB0 *Find(); };
#endif
struct HRec_5EFFB0 { char pad[10]; short w0a; char pad2[4]; Npc_5F0B70 *GetNpcRecord(); };         // 0x4BF6A0
int __fastcall Random_Range_5E88A0_10_5E88A0_11(int, int);                // 0x5E88A0
struct SpellData_5F0B70 { char pad[0x10]; unsigned char lo, hi; char pad12[8]; unsigned char b1a; };
struct SpellTbl_5F0B70 {
    SpellData_5F0B70 *e[1];
    int roll(int, Slot_5EFFB0);
};
int __fastcall Armor_GetLevel_413D60_2(int);                 // 0x413D60
unsigned short __stdcall FUN_005f0ed0(unsigned char, Slot_5EFFB0);
extern Owner_5EFFB0 *g_Mgr_5EFFB0;                   // 0x84F810
Obj_5F0060 *__stdcall FUN_005f1480(Obj_5F0060 *);
