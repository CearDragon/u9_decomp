#ifndef AREA_64A580_H
#define AREA_64A580_H
struct Obj_64A580; struct Ent_64A580;
struct Rec12_64A580 { int a, b; Obj_64A580 *id; };
extern Rec12_64A580 *g_Recs_64A580;
struct ElemSlot_64A580 {
    int v;
    ElemSlot_64A580() { v = 0; }
    ElemSlot_64A580(const ElemSlot_64A580 &);
    void Release(int);
    void AddReference(int);
    void AssertValid();
    void save(int);
    void load(int);
    void getprop(int);
    void snd(int, int);
    void MoveTo(int *, int);
    int live() { return v != 0 && g_Recs_64A580[v].id != 0; }
    ElemSlot_64A580 &operator=(const ElemSlot_64A580 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot_64A580() { Release(v); v = 0; }
};
struct ElemInl_64A580 { int v; void fixup(int); ElemInl_64A580(const ElemSlot_64A580 &o) { v = o.v; fixup(v); } ElemInl_64A580(const ElemInl_64A580 &o) { v = o.v; fixup(v); } };
struct V3_64A580 { float x, y, z; V3_64A580() {} V3_64A580(const V3_64A580 &); void Vector3(const V3_64A580 &); void asg(const V3_64A580 &); };
struct Slot2_64A580 { int v; void AddReference(int); Slot2_64A580(const ElemSlot_64A580 &o) { v = o.v; AddReference(v); } Slot2_64A580(const Slot2_64A580 &o) { v = o.v; AddReference(v); } ~Slot2_64A580(); };
struct IV_64A580 { int x, y; short z; IV_64A580(V3_64A580 *); };
struct Ent_64A580 {
    virtual void vx00();
    virtual void vx04();
    virtual void vx08();
    virtual void vx0c();
    virtual void vx10();
    virtual void vx14();
    virtual void vx18();
    virtual void vx1c();
    virtual void vx20();
    virtual void vx24();
    virtual void vx28();
    virtual void vx2c();
    virtual void vx30();
    virtual void vx34();
    virtual void vx38();
    virtual void vx3c();
    virtual void vx40();
    virtual void vx44();
    virtual void vx48();
    virtual void vx4c();
    virtual void vx50();
    virtual void v54(ElemInl_64A580);
    virtual void vx58();
    virtual void vx5c();
    virtual void vx60();
    virtual void vx64();
    virtual void vx68();
    virtual void vx6c();
    virtual void vx70();
    virtual void vx74();
    virtual void vx78();
    virtual void vx7c();
    virtual void vx80();
    virtual void vx84();
    virtual void vx88();
    virtual void vx8c();
    virtual void vx90();
    virtual void vx94();
    virtual void vx98();
    virtual void vx9c();
    virtual void vxa0();
    virtual void vxa4();
    virtual void vxa8();
    virtual void vxac();
    virtual void vxb0();
    virtual void vxb4();
    virtual void vxb8();
    virtual void vxbc();
    virtual void vxc0();
    virtual void vxc4();
    virtual void vxc8();
    virtual float vcc(int);
    virtual void vxd0();
    virtual void vxd4();
    virtual void vxd8();
    virtual void vxdc();
    virtual void vxe0();
    virtual void vxe4();
    virtual void ve8(V3_64A580 *, float);
};
struct Obj_64A580 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned m14; char _18[0x6c - 0x18]; int m6c; char _70[0xe8 - 0x70]; Ent_64A580 *me8;
    V3_64A580 GetPosition();
    V3_64A580 *GetRotation(V3_64A580 *, int);
    void AddFlags(int);
    Obj_64A580 *GetAppearance();
    Obj_64A580 *GetActorControl();
};
struct NpcMgr_64A580 { int GetAI(int); void FreezeNpc(int, int, int); };
extern NpcMgr_64A580 *g_Npc_64A580;
struct Mgr_64A580 { void CastSpell(ElemSlot_64A580, int, ElemSlot_64A580, int, int, int); };
extern Mgr_64A580 *g_Mgr_64A580;
struct StreamSaver_64A580 { void save(void *, int, int, int); void load(void *, int, int, int); };
extern StreamSaver_64A580 *g_saver_64A580;
extern "C" const char str_SSU_64A580[];
int __fastcall Random_Range_64A580(int, int);
ElemSlot_64A580 __fastcall f437330_64A580(int, IV_64A580 *, V3_64A580 *);
Obj_64A580 * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_64A580, ElemSlot_64A580, int, int, int, int);
class Process_64A580 {
public:
    Process_64A580();
    virtual ~Process_64A580();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell_64A580 : public Process_64A580 {
public:
    Spell_64A580() {}
    Spell_64A580(int, ElemSlot_64A580, ElemSlot_64A580, int, int, int);
    virtual ~Spell_64A580();
    virtual void Run();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050();
    virtual void OnCastAnimEvent(int, int);
    virtual void vf058(int *);
    void NotifyCaster_5F2710();
    void ReleaseCastAnimation();
    char PlayCastAnimation_5F3250();
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot_64A580 m_f0, m_f4, m_f8;
};
class SpellSummonUndead_64A580 : public Spell_64A580 {
public:
    SpellSummonUndead_64A580(ElemSlot_64A580 a, ElemSlot_64A580 b, int x, int y, int z);
    virtual ~SpellSummonUndead_64A580();
    virtual void Run();
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void OnCastAnimEvent(int, int);
    virtual void vf058(int *);
    char _fc[0x110 - 0xfc];
    ElemSlot_64A580 m_110;
};
extern "C" const char str_SFT_64A580[];
extern "C" const char str_SFlT_64A580[];
int __fastcall GetId_5DDC90(int);
class StaticFlameThrower_64A580 : public Process_64A580 {
public:
    StaticFlameThrower_64A580(ElemSlot_64A580, int);
    void Init_64B9F0();
    void SetTarget(ElemSlot_64A580 a);
    unsigned m_d8, m_dc;
    int m_e0;
    ElemSlot_64A580 m_e4, m_e8;
    int m_ec;
};
class SpellFlameThrower_64A580 : public Spell_64A580 {
public:
    void Init_64B640();
    char _fc[0x14];
    ElemSlot_64A580 m_110;
    int m_114;
};
ElemSlot_64A580 __fastcall Object_CreateAt(int, IV_64A580 *, int);
class Obj62_64A580 { public: Obj62_64A580(ElemSlot_64A580, Slot2_64A580); char _p[0x40]; };
class SpellLevitate_64A580 : public Spell_64A580 {
public:
    virtual void OnCastAnimEvent(int, int);
    char _fc[0x110 - 0xfc];
    ElemSlot_64A580 m_110;
};
#endif
