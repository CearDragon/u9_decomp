#pragma once
/* K6431B0: fun_00645670 (Z02d_sonnet) */
#define SBS_008
#ifndef SPELLBIGSTONE_H
#define SPELLBIGSTONE_H
struct Rec12_SpellBigStone;
struct Obj_SpellBigStone;
extern Rec12_SpellBigStone *g_Recs;
struct V3_SpellBigStone { float x, y, z; void AssignFromPoint(const V3_SpellBigStone &); };
struct Obj_SpellBigStone { char _p[0x6c]; int f6c; V3_SpellBigStone GetPosition(); };
struct Rec12_SpellBigStone { int a, b; Obj_SpellBigStone *id; };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void Destroy();
    void AddReference(int);
    void Save(int);
    void Load(int);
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
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
class K6431B0 : public Spell {
public:
    K6431B0(ElemSlot, ElemSlot, int, int, int);
    K6431B0();
#ifdef SBS_DTOR
    virtual ~K6431B0();
#endif
#ifdef SBS_008
    virtual int vf008(int *);
#endif
#ifdef SBS_00C
    virtual int Load(int *);
#endif
#ifdef SBS_054
    virtual void OnCastAnimEvent(int, int);
#endif
#ifdef SBS_058
    virtual void OnCastAnimEnd(int);
#endif
    int m_fc;
    char _100[0x10];
    char m_110[12];
    ElemSlot m_11c;
    V3_SpellBigStone m_120;
};
extern "C" Obj_SpellBigStone *__fastcall Spell_5f59d0(void *, int, ElemSlot, ElemSlot, int, int, int, int);
#endif


