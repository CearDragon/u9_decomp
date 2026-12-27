#pragma once
// Area_63EB10: SpellInvis (0x755958) vf004, FireRingWatcher vf004/vf010, empty stdcall stubs
extern "C" const char str_dummy_63EB10[];
struct HNpc_63EB10 { char _0[0x48]; unsigned flags; void dmg(int, void *, int, int, int); };
struct HInner_63EB10 { char _0[0xc8]; float c8; char _cc[0x20]; float fec; char _f0[8]; float ff8; int GetAlpha(); };
struct V3_63EB10;
struct HRec_63EB10 {
    char _0[10]; unsigned short w0a; char _c[8]; unsigned char b14;
    HNpc_63EB10 *GetNpcRecord();
    HInner_63EB10 *GetAppearance();
    V3_63EB10 *GetScale();
    V3_63EB10 GetPosition();
};
struct V3_63EB10 {
    float x, y, z;
    V3_63EB10() {}
    V3_63EB10(const V3_63EB10 &) throw();
    void Vector3(const V3_63EB10 &);
    V3_63EB10 &operator=(const V3_63EB10 &);
    V3_63EB10 operator-(const V3_63EB10 &);
    float GetLength();
};
struct Rec12_63EB10 { int a, b; HRec_63EB10 *id; };
extern Rec12_63EB10 *g_Recs_63EB10;
struct ElemSlot_63EB10 {
    int v;
    void Release(int);
    void AssertValid();
    ElemSlot_63EB10 *ObjectRef_Assign(const ElemSlot_63EB10 *);
    HRec_63EB10 *Get();
    ElemSlot_63EB10() { v = 0; }
    ElemSlot_63EB10(const ElemSlot_63EB10 &) throw();
    ~ElemSlot_63EB10() {}
};
struct ElemSlotI_63EB10 {
    int v;
    void AddReference(int);
    ElemSlotI_63EB10(const ElemSlotI_63EB10 &o) { v = o.v; AddReference(v); }
    ~ElemSlotI_63EB10() {}
};
extern unsigned g_tick_63EB10;
class Process_63EB10 {
public:
    Process_63EB10();
    virtual ~Process_63EB10();
    virtual void Run(); virtual int vf008(int *); virtual int vf00C(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void vf018();
    virtual void vf01C(); virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050(); virtual void vf054(); virtual void vf058();
    virtual void vf05C(int); virtual void vf060(int);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class SpellInvis_63EB10;
struct Mgr_63EB10 {
    char IsPrimarySpell(SpellInvis_63EB10 *);
    int RollDamage(int, ElemSlot_63EB10);
};
extern Mgr_63EB10 *g_mgr_63EB10;
class Spell_63EB10 : public Process_63EB10 {
public:
    unsigned char m_d8; char _d9[3];
    int m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    unsigned m_ec;
    ElemSlot_63EB10 m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
    void NotifyCaster();
    char DrainMana();
    int PlayCastAnimation_5F3250();
    void StartCameraOrbit(ElemSlotI_63EB10);
};
struct Obj_63EB10 { char _0[0x6c]; int m6c; };
Obj_63EB10 *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot_63EB10, int, int, int, int);
class SpellInvis_63EB10 : public Spell_63EB10 {
public:
    virtual void Run();
    char m_110;
};

// ---- FireRingWatcher ----
struct Pt3i_63F290 {
    int x, y, z;
    Pt3i_63F290 &operator=(const float *);
};
struct Rec16_63F290 { char _0[16]; void Usecode_SendEvent(int, HRec_63EB10 *, int, int, int); };
extern Rec16_63F290 *g_r16_63F290;
int __fastcall Effect_SpawnSpellObjectToPoint(int, int, ElemSlot_63EB10, V3_63EB10, int, int, int, int);
class FireRingWatcher_63F290 : public Process_63EB10 {
public:
    virtual void Run();
    virtual void PostLoad();
    void Init_63EF30();
    ElemSlot_63EB10 m_d8, m_dc;
    int m_e0;
    V3_63EB10 m_e4;
    float m_f0, m_f4, m_f8;
    ElemSlot_63EB10 m_fc[32];
    ElemSlot_63EB10 m_17c[64];
    int m_27c, m_280;
    char m_284;
};

