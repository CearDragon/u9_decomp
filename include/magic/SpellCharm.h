// Class model for SpellCharm (vftable 0x756598, id 0x7b), a SpellX-derived spell.
#ifndef CLASS_00756598_H
#define CLASS_00756598_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    void AddReference(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemInl {
    int v;
    ElemInl(const ElemInl &o) { v = o.v; AddReference(v); }
    void AddReference(int);
};
class Process { public: Process(); virtual ~Process(); void SetName(const char *); char _body[0xd4]; };

class SpellX : public Process {
public:
    SpellX(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX();
    virtual void Run(); virtual void vf008(); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish(); virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap();
    virtual void AddObject(); virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap();
    virtual void HasObject(); virtual void SetCurrentMap();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
    virtual void vf05C();
    void SetStage(int);
    void SetPhase(int);
    void Terminate();
    void NotifyCaster_5F2710();
    void SetEffect(ElemInl);
    ElemSlot GetEffect();
    char _a1[0xe0 - 0xd8];
    int m_e0;
    int m_e4;
    int m_e8;
    int _ec;
};

class SpellLight : public SpellX { public: SpellLight(); };
class Mgr_007569C8 { public: SpellLight *GetNextDuplicate(void *); };
extern Mgr_007569C8 *g_MgrX;
struct NpcMgr_C598 { void EndCharm(int); };
extern NpcMgr_C598 *g_Npc_C598;
extern "C" const char str_C598a[], str_C598b[];

#ifdef BASE_PROCESS
struct Z_00756598 { int v; Z_00756598() { v = 0; } };
class Mid_00756598 : public Process {
public:
    virtual ~Mid_00756598();
    char _p[0xf0 - 0xd8];
    Z_00756598 f_f0;
    Z_00756598 f_f4;
    Z_00756598 f_f8;
};
class SpellCharm : public Mid_00756598 {
public:
    SpellCharm();
    virtual ~SpellCharm();
#else
class SpellCharm : public SpellX {
public:
    SpellCharm(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~SpellCharm();
#ifndef STUBS_ONLY
    virtual void vf014();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
#endif
    int f_f0;
    int f_f4;
    int f_f8;
#endif
    void Init_64C430();
};
#endif
