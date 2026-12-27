#pragma once
/* K648D90: fun_00646140, fun_006462b0, fun_00646380 (Z26a_sonnet) */
#ifndef SPELLEARTHQUAKE_H
#define SPELLEARTHQUAKE_H
struct Rec12_SpellEarthquake { int a, b, id; };
extern Rec12_SpellEarthquake *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    int *acquire(int);
    void touch();
    inline struct Obj_SE *obj();
    void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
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
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    int m_ec;
    ElemSlot m_f0, m_f4, m_f8;
    void PlayCastAnimation_5F3250(); void NotifyCaster_5F2710(); int RollDamage();
};
class K648D90 : public Spell {
public:
    K648D90(ElemSlot, ElemSlot, int, int, int);
    virtual ~K648D90();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    char _fc[0x14];
    int m_110;
    float m_114;
};
extern "C" const char str_SE_648D90[];
#endif




template<class T> inline T &At_(T &x, int d) { return *(T *)((char *)&x + d); }

