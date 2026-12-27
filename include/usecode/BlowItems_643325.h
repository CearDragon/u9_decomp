#ifndef AREA_643325_H
#define AREA_643325_H
struct NpcRec_643325 { char _p[0x30]; short intelligence; };
struct Stub_645BA0 { void SaveForMapChange(int); };
struct Stub_645BB0 { void RestoreAfterMapChange(int); };
struct Stub_645CC0 { void SaveForMapChange(int); };
struct Stub_645CD0 { void RestoreAfterMapChange(int); };
struct Stub_645D10 { void SaveForMapChange(int); };
struct P2_643A00 { virtual ~P2_643A00(); void SetName(const char *); void SetRunMask(int); char _b[0x14]; int m18; void SetTypeAndName(); };
extern "C" char str_BI_643A00[];

struct Obj_643325; struct Ent_643325;
struct Rec12_643325 { int a, b; Obj_643325 *id; };
extern Rec12_643325 *g_Recs_643325;
struct ElemSlot_643325 {
    int v;
    ElemSlot_643325() { v = 0; }
    ElemSlot_643325(const ElemSlot_643325 &);
    void Release(int);
    void AddReference(int);
    void AssertValid(); void Destroy();
    void save(int);
    void load(int);
    void getprop(int);
    void snd(int, int);
    void teleport(int *, int);
    int live() { return v != 0 && g_Recs_643325[v].id != 0; }
    ElemSlot_643325 &operator=(const ElemSlot_643325 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot_643325() { Release(v); v = 0; }
};
struct ElemInl_643325 { int v; void fixup(int); ElemInl_643325(const ElemSlot_643325 &o) { v = o.v; fixup(v); } ElemInl_643325(const ElemInl_643325 &o) { v = o.v; fixup(v); } };
struct V3_643325 { float x, y, z; V3_643325() {} V3_643325(const V3_643325 &); void set(const V3_643325 &); void AssignFromPoint(const V3_643325 &); };
struct Slot2_643325 { int v; void fixup(int); Slot2_643325(const ElemSlot_643325 &o) { v = o.v; fixup(v); } Slot2_643325(const Slot2_643325 &o) { v = o.v; fixup(v); } ~Slot2_643325(); };
struct IV_643325 { int x, y; short z; IV_643325(V3_643325 *); };
struct Ent_643325 {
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
    virtual void v54(ElemInl_643325);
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
    virtual void ve8(V3_643325 *, float);
};
struct Obj_643325 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned m14; char _18[0x6c - 0x18]; int m6c; char _70[0xe8 - 0x70]; Ent_643325 *me8;
    V3_643325 GetPosition(); NpcRec_643325 *GetNpcRecord();
    V3_643325 *GetRotation(V3_643325 *, int);
    void AddFlags(int);
    Obj_643325 *GetAppearance();
    Obj_643325 *GetActorControl();
};
struct NpcMgr_643325 { int GetAI(int); void FreezeNpc(int, int, int); };
extern NpcMgr_643325 *g_Npc_643325;
struct Mgr_643325 { void CastSpell(ElemSlot_643325, int, ElemSlot_643325, int, int, int); };
extern Mgr_643325 *g_Mgr_643325;
struct StreamSaver_643325 { void save(void *, int, int, int); void load(void *, int, int, int); };
extern StreamSaver_643325 *g_saver_643325;
extern "C" const char str_SSU_643325[];
int __fastcall Random_Range_643325(int, int);
ElemSlot_643325 __fastcall f437330_643325(int, IV_643325 *, V3_643325 *);
Obj_643325 * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_643325, ElemSlot_643325, int, int, int, int);
class Process_643325 {
public:
    Process_643325();
    virtual ~Process_643325();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell_643325 : public Process_643325 {
public:
    Spell_643325() {}
    Spell_643325(int, ElemSlot_643325, ElemSlot_643325, int, int, int);
    virtual ~Spell_643325();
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
    int RollDamage();
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot_643325 m_f0, m_f4, m_f8;
};

struct P3_643350 { char b[12]; P3_643350(const void *); };
ElemSlot_643325 __fastcall Object_CreateAt(int, P3_643350 *, int);
struct Cls_643325 { char _p[0x10]; unsigned char lo, hi; };
extern Cls_643325 **g_Cls_643325;

int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17(int, int);
void __fastcall Damage_Area(int, V3_643325, int, int, ElemSlot_643325, int, int);
class SpellStone_643350 : public Spell_643325 {
public:
    virtual void OnCastAnimEvent(int, int);
    virtual void vf058(int);
    virtual void Run();
    int RollStoneDamage();
    char _fc[8]; int m_104; char _108[8];
    char m_110[12];
    ElemSlot_643325 m_11c;
    V3_643325 m_120;
    char m_12c;
};
class SpellBigStone_645950 : public Spell_643325 {
public:
    virtual void Run();
    int m_fc;
    char _100[0x10];
    V3_643325 m_110;
    ElemSlot_643325 m_11c;
    V3_643325 m_120;
};

// ---- BlowItems (0x643C80)
struct Obj_643C80; struct Av_643C80;
struct Rec12_643C80 { int a, b; Obj_643C80 *id; };
extern Rec12_643C80 *g_Recs_643C80;
struct P3_643C80 { int x; int y; short z; P3_643C80() {} P3_643C80(const float *); P3_643C80(int a, int b, short c) { x = a; y = b; z = c; } };
struct V3_643C80 {
    float x, y, z;
    V3_643C80() {}
    V3_643C80(const P3_643C80 &);
    void Subtract(const V3_643C80 &);
    void f5b3580(const P3_643C80 &);
    void AssignFromPoint(const P3_643C80 &);
    void nz();
    float GetLength();
    void Scale(float);
    float Dot(const V3_643C80 *);
    V3_643C80 *Times(P3_643C80 *, float);
    void Plus(V3_643C80 *, V3_643C80 *);
};
struct ElemSlot_643C80 {
    int v;
    ElemSlot_643C80() { v = 0; }
    void Release(int); void AddReference(int); void AssertValid(); int acquire(int);
    int live() { return v != 0 && g_Recs_643C80[v].id != 0; }
    ~ElemSlot_643C80() { Release(v); v = 0; }
};
struct Rec16_643C80 { char _0[4]; unsigned short w4; char _6[4]; unsigned char b0a; char _b[5]; void Usecode_SendEvent(int, Obj_643C80 *, int, int, int); };
extern Rec16_643C80 *g_Recs16_643C80;
struct Trig_643C80 { void Trigger_RunScript(Obj_643C80 *, int, int); };
extern Trig_643C80 *g_Trig_643C80;
struct Obj_643C80 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char f14;
    P3_643C80 *GetPosition(P3_643C80 *);
    void ApplyImpulseWithSpin(V3_643C80 *);
};
struct Node_643C80;
struct Map_643C80 { int _d; };
struct NpcRec_643C80 { P3_643C80 *GetPosition(P3_643C80 *); };
struct Av_643C80 { char _0[0xcc]; Map_643C80 *map; NpcRec_643C80 *Avatar_GetObject(); };
extern Av_643C80 *g_Av_643C80;
Obj_643C80 * __fastcall Map_FindByClassAndLinkNear(Map_643C80 *, unsigned, unsigned, P3_643C80 *, int);
struct Iter_643C80 { char _0[0x64]; int FirstNear(P3_643C80 *, unsigned, int, int); int NextNear(); };
class BlowItems_643C80 : public Process_643325 {
public:
    virtual void Run();
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual void vf02C();
    ElemSlot_643C80 m_d8;
    char m_dc[16];
    V3_643C80 m_ec;
    int m_f8;
    float m_fc;
    unsigned char m_100;
    float m_104;
};
#endif
