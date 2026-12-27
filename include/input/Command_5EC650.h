#ifndef LAST_SPELL
#define LAST_SPELL 0x9a   // with the fix 0x97 (port/compat.h)
#endif
/* 5EC650: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_5EB4F0_H
#define AREA_5EB4F0_H
// ---- shared handle types ----
struct Obj_5EB4F0 {                       // record object behind an ElemSlot (type word at +0xa, flags dword at +0x14)
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;
    struct Npc_5ED7E0 *GetNpcRecord();             // 0x4BF6A0
};
struct Rec12_5EB4F0 { int a, b; Obj_5EB4F0 *id; };
extern Rec12_5EB4F0 *g_Recs_5EB4F0;
struct ElemSlot_5EB4F0 {
    int v;
    void Release(int);                    // 0x4C3B90
    void AssertValid();                         // 0x4C4E30
    void fixup(int);                      // 0x4C60A0
    ~ElemSlot_5EB4F0() { Release(v); v = 0; }
};
struct Slot_5EB4F0 {                      // same, as a member of the objects
    int v;
    void release(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_5EB4F0[v].id != 0; }
    ~Slot_5EB4F0() { release(v); v = 0; }
};
struct Rec16_5EB4F0 { char _0[4]; short s4; char _6[10]; void Usecode_SendEvent(int, Obj_5EB4F0 *, Obj_5EB4F0 *, int, int); };
extern Rec16_5EB4F0 *g_Recs16_5EB4F0;
extern unsigned g_tick_5EB4F0;

// ---- process base and FireDamageProcess ----
class Process_5EB4F0 {
public:
    Process_5EB4F0();
    virtual ~Process_5EB4F0();
    virtual void Run();
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    char _body[0xd4];
};
class FireDamageProcess_5EB4F0 : public Process_5EB4F0 {
public:
    FireDamageProcess_5EB4F0(Obj_5EB4F0 *, Obj_5EB4F0 *);   // 0x5EBA40
    virtual ~FireDamageProcess_5EB4F0();
    virtual void Run();
    Slot_5EB4F0 m_d8;
    Slot_5EB4F0 m_dc;
    unsigned m_e0;
    int m_e4;
};
#define AREA_5EB4F0_H2
// ---- generic game object returned by the 0x5DD870 handle lookup ----
struct ElemRet_5EB4F0 {                    // ElemSlot with inline assign (release; copy; fixup)
    int v;
    ElemRet_5EB4F0() { v = 0; }
    void Release(int);
    void AssertValid();
    void AddReference(int);
    int live() { return v != 0 && g_Recs_5EB4F0[v].id != 0; }
    void assign(const ElemRet_5EB4F0 &o) { Release(v); v = o.v; AddReference(v); }
    ElemRet_5EB4F0 &operator=(const ElemRet_5EB4F0 &o) { assign(o); return *this; }
    ~ElemRet_5EB4F0() { Release(v); v = 0; }
};
class Wnd_5EB4F0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void vf58(int);
    char _pad[0x18 - 4];
    int _x18;
    unsigned char flags;
    char _pad2[0xdc - 0x1d]; int m_dc;
    int get18();                          // 0x5DDCC0
    ElemRet_5EB4F0 GetCaster();             // 0x5F52E0 (vf074, called directly)
};
Wnd_5EB4F0 *__fastcall ProcessTable_Get_5DD870(int);
class Holder_5EC8B0 {                     // object with a window handle at +0xc
public:
    char _0[0xc]; int m_0c;
    Wnd_5EB4F0 *wnd();
};
class Bufs_5EC750 {                       // owns two heap buffers at +0x1c / +0x20
public:
    char _0[0x1c]; void *m_1c; void *m_20;
    void freeBufs();
};
struct Node_5EB4F0 {
    virtual ~Node_5EB4F0();
    virtual void vf04();
    virtual Node_5EB4F0 *vf08();
    char _4[8]; int m_0c; int m_10;
};
class List_5EB4F0 {
public:
    virtual void l00(); virtual void l04(); virtual void l08(); virtual void l0c(); virtual void l10();
    virtual void remove(Node_5EB4F0 *);
    virtual void l18();
    virtual int count();
    Node_5EB4F0 *First();                 // 0x5E4270
    Node_5EB4F0 *Next();                  // 0x5E4290
};
int __fastcall GetId_5DDC90_2(int);
class Owner_5EFEB0 {                      // object with a node list at +0xc0
public:
    char _0[0xc0]; List_5EB4F0 m_c0;
    Node_5EB4F0 *FindNodeBySpell(int);
    void ResolveLoadedSpells();
    void TerminateAllSpells();
};
static __inline Wnd_5EB4F0 *typed_5EB4F0(int h)
{
    Wnd_5EB4F0 *p = ProcessTable_Get_5DD870(h);
    if (p && !(p->flags & 1)) {
        int t = p->get18();
        if ((t > 0x69 && t <= LAST_SPELL) || t == 0xa9)
            return p;
    }
    return 0;
}
void __fastcall FUN_005ec650(int, int, ElemSlot_5EB4F0, int);
struct ElemSlotB_5EB4F0 {
    int v;
    void release(int);
    ~ElemSlotB_5EB4F0() { ElemSlotB_5EB4F0 *p = this; p->release(p->v); p->v = 0; }
};
void __fastcall FUN_005ec650b(int, int, ElemSlotB_5EB4F0, int);
class WndR_5EB4F0 : public Wnd_5EB4F0 { };
struct ElemSlotC_5EB4F0 {
    int v;
    void release(int);
    ElemSlotC_5EB4F0() { v = 0; }
    ~ElemSlotC_5EB4F0() { release(v); v = 0; }
};
void __fastcall FUN_005ec650c(int, int, ElemSlotC_5EB4F0, int);
void __fastcall Spell_OnCastAnimEnd(int, int, int, int);
struct ElemSlotD_5EB4F0 { int v; int release(int); ~ElemSlotD_5EB4F0() { release(v); v = 0; } };
struct ElemSlotE_5EB4F0 { int v; void release(int); ~ElemSlotE_5EB4F0() { release(v); } };
struct ElemSlotF_5EB4F0 { int v; void release(int); ~ElemSlotF_5EB4F0() { v = v; release(v); v = 0; } };
void __fastcall FUN_5ec650D(int, int, ElemSlotD_5EB4F0, int);
void __fastcall FUN_5ec650E(int, int, ElemSlotE_5EB4F0, int);
struct SlotP_5EB4F0 {                     // slot without destructor (plain member)
    int v;
    void AssertValid();
    int live() { return v != 0 && g_Recs_5EB4F0[v].id != 0; }
};
struct Evt_5EBE10 { SlotP_5EB4F0 a; SlotP_5EB4F0 b; int _8, _c; int m10; };
Process_5EB4F0 *__fastcall Process_FindFirstByObject(Obj_5EB4F0 *, int);
void __fastcall Usecode_TouchFire(Evt_5EBE10 *);
void __fastcall TerminateAvatarSpells(Owner_5EFEB0 *);
struct Npc_5ED7E0 { char _0[0x3a]; unsigned short w3a; char _3c[0x13c - 0x3c]; };
struct Item18_5ED7E0 { char _0[0x18]; unsigned char b18; };
int __fastcall Armor_GetLevel_413D60(int);
class Sel_5ED7E0 {
public:
    Item18_5ED7E0 *m_a[8];
    bool HasManaForSpell(ElemSlot_5EB4F0 s, int idx);
    char f5ed7e0c(ElemSlot_5EB4F0 s, int idx);
};
struct Rr_5EB4F0;
struct Mgr_5EB4F0 { Rr_5EB4F0 *GetRoot(int, int); };            // 0x5C3FA0
struct Av_5EB4F0 { char _0[0xcc]; int m_cc; };
extern Av_5EB4F0 *g_av_5EB4F0;
extern Mgr_5EB4F0 *g_mgrb_5EB4F0;
class Spawn_5D00F0 {                      // 0xAC-byte process spawned by the factory
public:
    char _0[0xac];
    Spawn_5D00F0(Rr_5EB4F0 *);            // 0x5D00F0
};
class Der_5EB4F0 : public Spawn_5D00F0 {
public:
    Der_5EB4F0(int n) : Spawn_5D00F0(g_mgrb_5EB4F0->GetRoot(n, g_av_5EB4F0->m_cc)) {}
};
void __fastcall FUN_005eb4f0(SlotP_5EB4F0 *);
struct ElemFac_5EFF00 {                   // slot that can be built from an id (v = a; AddReference(a)) and copied out of line
    int v;
    ElemFac_5EFF00() { v = 0; }
    ElemFac_5EFF00(int a) { v = a; AddReference(a); }
    ElemFac_5EFF00(const ElemFac_5EFF00 &);   // 0x408870
    void Release(int);
    void AddReference(int);
    ~ElemFac_5EFF00() { Release(v); v = 0; }
};
class Fac_5EFF00 {
public:
    Node_5EB4F0 *FindSpellNode(int, ElemFac_5EFF00, ElemFac_5EFF00);   // 0x5F0060
    Node_5EB4F0 *FindSpellByNumber(int);
};
#endif

// 3 differences: param as int + local slot (copy mov eax,[esp+0x18]; mov [esp+0x18],eax extra); by-value ElemSlot param form gives 7
