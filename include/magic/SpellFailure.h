#ifndef SPELLFAILURE_H
#define SPELLFAILURE_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
extern "C" const char str_SpellFailure[];
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_SpellFailure { char _0[0xa]; unsigned short w0a; char _c[0x60]; int m6c; };
struct VT_SpellFailure {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1C();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void vf02C();
};
class SpellX_SF;
Obj_SpellFailure * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class SpellX_SF : public Process {
public:
    SpellX_SF() {}
    SpellX_SF(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX_SF();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(); virtual void OnCastAnimEnd();
    virtual void vf05C(int); virtual void vf060(int);
    void PlayCastAnimation_5F3250();
    void NotifyCaster_5F2710();
    char _d8[0xdc - 0xd8];
    void *m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
};
class SpellFailure : public SpellX_SF {
public:
    SpellFailure();
    SpellFailure(ElemSlot, ElemSlot, int, int, int, int);
    virtual void Run();
    int m_110;
};
#endif
