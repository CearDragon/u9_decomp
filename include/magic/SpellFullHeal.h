#ifndef SPELLFULLHEAL_H
#define SPELLFULLHEAL_H
struct Obj_SFH;
struct Npc_SFH { char _0[0x34]; unsigned short w34, w36; void AddHP(int); };
struct Obj_SFH { char _0[0xa]; unsigned short w0a; char _c[0x6c - 0xc]; int m6c; Npc_SFH *GetNpcRecord(); };
struct Rec12_SpellFullHeal { int a, b; Obj_SFH *id; };
extern Rec12_SpellFullHeal *g_Recs;
extern unsigned g_tick_SFH;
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
struct SlotX_SFH { int v; SlotX_SFH(const ElemSlot &o) { v = o.v; AddReference(v); } void AddReference(int); ~SlotX_SFH() {} };
extern "C" const char str_SFH[];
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
    void PlayCastAnimation_5F3250();
    void NotifyCaster_5F2710();
    void StartCameraOrbit(SlotX_SFH);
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
    unsigned m_ec;
    ElemSlot m_f0, m_f4, m_f8;
};
class SpellFullHeal : public Spell {
public:
    SpellFullHeal(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellFullHeal();
    virtual void Run();
    char _fc[0x14];
    float m_110;
};
extern "C" Obj_SFH *__fastcall Spell_5f59d0(void *, int, ElemSlot, ElemSlot, int, int, int, int);
#endif
