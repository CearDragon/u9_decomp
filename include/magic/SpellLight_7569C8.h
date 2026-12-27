// Class model for SpellLight (vftable 0x7569C8, id 0x71), a SpellX-derived spell.
#ifndef CLASS_007569C8_H
#define CLASS_007569C8_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemInl {
    int v;
    ElemInl(const ElemInl &o) { v = o.v; AddReference(v); }
    void Release(int);
    void AddReference(int);
    ~ElemInl() { Release(v); v = 0; }
};
struct V3_007569C8 { float x, y, z; V3_007569C8 &operator=(const V3_007569C8 &); };
class Process { public: Process(); virtual ~Process(); char _body[0xd4]; };
struct StreamSaver { void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_C69a[];

class SpellX {
public:
    SpellX(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX();
    virtual void Run();
    virtual void vf008();
    virtual int Load(int *);
    virtual void PostLoad();
    virtual void vf014();
    virtual void Sleep();
    virtual void Suspend();
    virtual void Resume();
    virtual void WaitFor();
    virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun();
    virtual void CheckObjects();
    virtual void SetMap();
    virtual void AddObject();
    virtual void ClearMap();
    virtual void RemoveObject();
    virtual void IsOnMap();
    virtual void HasObject();
    virtual void SetCurrentMap();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
    virtual void vf05C();
    void SetStage(int);
    void SetName(const char *);
    ElemSlot GetEffect();
    void SetPhase(int);
    void Terminate();
    void NotifyCaster_5F2710();
    char _a0[0x14];
    int kind;            // 0x18
    char _a1[0xdc - 0x1c];
    int f_dc;
    int _e0;
    int f_e4;
    int f_e8;
    int _ec;
};

class SpellLight;
class Mgr_007569C8 { public: SpellLight *GetNextDuplicate(void *); };
extern Mgr_007569C8 *g_MgrX;

struct Obj_007569C8 { char _p[0x6c]; int h; };
extern Obj_007569C8 * __stdcall Effect_FindByObject(ElemInl);
extern Obj_007569C8 * __fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot, int, int, int, int);

#ifdef BASE_PROCESS
struct Z_007569C8 { int v; Z_007569C8() { v = 0; } };
class Mid_007569C8 : public Process {
public:
    char _p[0xf0 - 0xd8];
    Z_007569C8 f_f0;
    Z_007569C8 f_f4;
    Z_007569C8 f_f8;
};
class SpellLight : public Mid_007569C8 {
public:
    SpellLight();
    virtual ~SpellLight();
#else
class SpellLight : public SpellX {
public:
    SpellLight(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~SpellLight();
#ifndef STUBS_ONLY
    virtual int Load(int *);
    virtual void vf014();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
#endif
    void Init_6513A0();
    int f_f0;
    int f_f4;
    int f_f8;
#endif
    char _fc[0x110 - 0xfc];
    Obj_007569C8 *f_110;
    V3_007569C8 v114;
    V3_007569C8 v120;
    int f_12c;
};
#endif
