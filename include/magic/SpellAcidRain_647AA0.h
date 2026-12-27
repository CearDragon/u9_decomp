#ifndef SPELLACIDRAIN_H
#define SPELLACIDRAIN_H
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemSlotA_SAR { int v; ElemSlotA_SAR(); ~ElemSlotA_SAR(); void save(int); void load(int); };
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Vec3_SpellFog {
    float x, y, z;
    Vec3_SpellFog() {}
    Vec3_SpellFog(const Vec3_SpellFog &);
    Vec3_SpellFog &operator=(const Vec3_SpellFog &);
};
struct Fx_SpellFog { void MoveStorm(Vec3_SpellFog, float, float, int); };
extern Fx_SpellFog g_Fx_SpellFog;
extern "C" const char str_SAR[];
class SpellAcidRain;
struct Mgr_SAR { SpellAcidRain *GetNextDuplicate(void *); };
extern Mgr_SAR *g_Mgr_SAR;
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell : public Process {
public:
    Spell() {}
    Spell(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~Spell();
    virtual void Run() = 0;
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void PostLoad() = 0;
    virtual void vf014();
    virtual void Sleep() = 0; virtual void Suspend() = 0; virtual void Resume() = 0;
    virtual void WaitFor() = 0; virtual void MakeWait() = 0;
    virtual void Finish() = 0;
    virtual void CanRun() = 0; virtual void CheckObjects() = 0; virtual void SetMap() = 0; virtual void AddObject() = 0;
    virtual void ClearMap() = 0; virtual void RemoveObject() = 0; virtual void IsOnMap() = 0; virtual void HasObject() = 0;
    virtual void SetCurrentMap() = 0;
    virtual void OnCastAnimEvent(int, int) = 0;
    virtual void OnCastAnimEnd(int) = 0;
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    int m_ec;
    ElemSlot m_f0, m_f4, m_f8;
};
class SpellAcidRain : public Spell {
public:
    SpellAcidRain();
    SpellAcidRain(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellAcidRain();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void vf014();
    char _fc[0x14];
    Vec3_SpellFog m_110;
    float m_11c;
    int m_120;
    ElemSlotA_SAR m_arr[32];
    int m_1a4, m_1a8;
    float m_1ac;
};
#endif
