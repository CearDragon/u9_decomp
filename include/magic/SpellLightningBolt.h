#ifndef SPELLLIGHTNINGBOLT_H
#define SPELLLIGHTNINGBOLT_H
struct Obj_SpellLightningBolt;
struct Rec12_SpellLightningBolt { int a, b; Obj_SpellLightningBolt *id; };
extern Rec12_SpellLightningBolt *g_Recs;
struct P3_SLB { int x, y; short z; };
struct V3_SLB { float x, y, z; V3_SLB() {} V3_SLB(const V3_SLB &); V3_SLB(P3_SLB *); };
struct HNpc_SLB { void dmg(int, P3_SLB *, int, int, int); };
struct Obj_SpellLightningBolt { char _0[0xa]; unsigned short w0a; char _c[0x5e]; int m6c; P3_SLB *GetPosition(P3_SLB *); HNpc_SLB *GetNpcRecord(); };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void Destroy();
    Obj_SpellLightningBolt *get();
    void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _body[0xd4];
};
class Spell : public Process {
public:
    Spell() {}
    Spell(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~Spell(); virtual void Run()=0;
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void k010()=0; virtual void k014()=0; virtual void k018()=0; virtual void k01C()=0;
    virtual void k020()=0; virtual void k024()=0; virtual void k028()=0;
    virtual void Finish()=0;
    virtual void k030()=0; virtual void k034()=0; virtual void k038()=0; virtual void k03C()=0;
    virtual void k040()=0; virtual void k044()=0; virtual void k048()=0; virtual void k04C()=0;
    virtual void k050()=0;
    virtual void OnCastAnimEvent(int, int)=0;
    virtual void OnCastAnimEnd(int)=0;
    char PlayCastAnimation_5F3250();
    int RollDamage();
    void ReleaseCastAnimation();
    void NotifyCaster_5F2710();
    union { unsigned m_d8; unsigned char b_d8; };
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
Obj_SpellLightningBolt *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
void __fastcall Damage_Area(int, V3_SLB, int, int, ElemSlot, int, int);
class SpellLightningBolt : public Spell {
public:
    virtual void Run();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
};
#endif
