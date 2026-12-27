#ifndef SPELLFLAMETHROWER_H
#define SPELLFLAMETHROWER_H
struct Rec12_SpellFlameThrower;
struct Obj_SFlT;
extern Rec12_SpellFlameThrower *g_Recs;
struct V3_SFlT { float x, y, z; void asg(const V3_SFlT &); };
struct Npc_SFlT { char _0[0x34]; unsigned short w34; int dead() { return w34 == 0; } };
struct Obj_SFlT { char _0[0xa]; unsigned short w0a; char _c[0x6c - 0xc]; int f6c; V3_SFlT GetPosition(); Npc_SFlT *GetNpcRecord(); };
struct Rec12_SpellFlameThrower { int a, b; Obj_SFlT *id; };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void Destroy();
    void AddReference(int);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct SlotX_SFlT { int v; SlotX_SFlT(int id) { v = id; AddReference(id); } void AddReference(int); ~SlotX_SFlT() {} };
struct SlotC_SFlT { int v; SlotC_SFlT(const SlotC_SFlT &o) { v = o.v; AddReference(v); } void AddReference(int); };
struct Pc0_SFlT { char _0[0x78]; int m78; void AvatarView_EndTargeting(); ElemSlot f418560(); void AvatarView_StartTargeting(int, int, int); };
struct Av_SFlT { char _0[0xc0]; Pc0_SFlT *mc0; };
extern Av_SFlT *g_Av_SFlT;
struct SpEnt_SFlT { char _0[8]; int f8; };
extern SpEnt_SFlT **g_SpMgr_SFlT;
extern "C" int __cdecl strcmp_SFlT(const char *, const char *);
extern "C" const char str_SFT2[];
int __fastcall ProcessTable_Get(int);
int __fastcall GetName_5DDC60(int);
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_SFlT[];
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
    void PlayCastAnimation_5F3250(); void ReleaseCastAnimation(); void NotifyCaster_5F2710();
    virtual void k010()=0; virtual void k014()=0; virtual void k018()=0; virtual void k01C()=0;
    virtual void k020()=0; virtual void k024()=0; virtual void k028()=0;
    virtual void Finish()=0;
    virtual void k030()=0; virtual void k034()=0; virtual void k038()=0; virtual void k03C()=0;
    virtual void k040()=0; virtual void k044()=0; virtual void k048()=0; virtual void k04C()=0;
    virtual void k050()=0;
    virtual void OnCastAnimEvent(int, int)=0;
    virtual void OnCastAnimEnd(int)=0;
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
class StaticFlameThrower { public: StaticFlameThrower(ElemSlot, int); void SetTarget(SlotX_SFlT); void SetTarget(SlotC_SFlT); char _p[0xf0]; };
int __fastcall GetId(int);
class SpellFlameThrower : public Spell {
public:
    SpellFlameThrower(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellFlameThrower();
    virtual void Run();
    char _fc[0x14];
    ElemSlot m_110;
    int m_114;
};
extern "C" Obj_SFlT *__fastcall Spell_5f59d0(void *, int, ElemSlot, ElemSlot, int, int, int, int);
#endif
