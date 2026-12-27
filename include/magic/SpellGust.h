#ifndef SPELLGUST_H
#define SPELLGUST_H
struct Rec12_SpellGust;
struct Obj_SpellGust; struct P3_SpellGust;
struct Obj_SpellGust { char _p[0x6c]; int m6c; P3_SpellGust *GetPosition(P3_SpellGust *); };
struct Rec12_SpellGust { int a, b; Obj_SpellGust *id; };
extern Rec12_SpellGust *g_Recs;
struct P3_SpellGust { int x, y; short z; };
struct D3_SpellGust { int x, y; short z; D3_SpellGust() {} D3_SpellGust(int a, int b, short c) { x = a; y = b; z = c; } };
inline D3_SpellGust operator-(const P3_SpellGust &a, const P3_SpellGust &b) { return D3_SpellGust(a.x - b.x, a.y - b.y, a.z - b.z); }
struct V3_SpellGust { float x, y, z; V3_SpellGust() {} V3_SpellGust(const V3_SpellGust &); V3_SpellGust &operator=(const V3_SpellGust &); void nz();
    V3_SpellGust *Times(V3_SpellGust *, float); V3_SpellGust *Plus(V3_SpellGust *, V3_SpellGust *); void set(P3_SpellGust *); V3_SpellGust(const D3_SpellGust &); };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void Destroy();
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
    void ReleaseCastAnimation();
    void NotifyCaster_5F2710();
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
Obj_SpellGust *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
struct Av_SG { char _0[0xc0]; char *mc0; };
extern Av_SG *g_av_SG;
struct BlowItems_SG { BlowItems_SG(ElemSlot, V3_SpellGust); char b[0x108]; };
Obj_SpellGust *__fastcall Effect_SpawnSpellObjectToPoint(void *, int, ElemSlot, V3_SpellGust, int, int, int, int);
class SpellGust : public Spell {
public:
    virtual void Run();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
};
#endif
