// Class model: SpellTimeStop (vftable 0x7561F8, kind 0x87), a SpellX-derived spell.
#ifndef SPELLTIMESTOP_H
#define SPELLTIMESTOP_H
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Z_SpellTimeStop { int v; Z_SpellTimeStop() { v = 0; } };
class Process { public: Process(); virtual ~Process(); char _body[0xd4]; };
struct StreamSaver;
struct C_522150 { void dec_count(void); };
extern StreamSaver *g_saver;
void __fastcall ProcessTable_SetRunMask(int);
int ProcessTable_GetRunMask(void);

class SpellX : public Process {
public:
    SpellX() {}
    SpellX(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX();
    virtual void Run() = 0; virtual void vf008() = 0; virtual void Load() = 0;
    virtual void PostLoad() = 0;
    virtual void vf014();
    virtual void Sleep() = 0; virtual void Suspend() = 0; virtual void Resume() = 0; virtual void WaitFor() = 0;
    virtual void MakeWait() = 0; virtual void Finish() = 0; virtual void CanRun() = 0; virtual void CheckObjects() = 0;
    virtual void SetMap() = 0; virtual void AddObject() = 0; virtual void ClearMap() = 0; virtual void RemoveObject() = 0;
    virtual void IsOnMap() = 0; virtual void HasObject() = 0; virtual void SetCurrentMap() = 0;
    virtual void OnCastAnimEvent(int, int) = 0;
    virtual void OnCastAnimEnd(int) = 0;
    void SetName(const char *);
    void SetRunMask(int);
    void NotifyCaster_5F2710();
    char _d8[0xe4 - 0xd8];
    int f_e4, f_e8;
    char _ec[4];
    Z_SpellTimeStop f_f0, f_f4, f_f8;
};

class SpellLight { public: char _p[0xe4]; int f_e4; int f_e8; char _q[0x110 - 0xec]; int f_110; };
class Mgr_007569C8 { public: SpellLight *GetNextDuplicate(void *); };
extern Mgr_007569C8 *g_MgrX;
class STSObj { public: char _p[0x104]; int f_104; };
class STSHolder { public: char _p[0xbc]; STSObj *f_bc; };
class AvatarCls { public: char _p[0xbc]; STSObj *f_bc; };
extern AvatarCls *g_Av850228;

class SpellTimeStop : public SpellX {
public:
    SpellTimeStop();
    SpellTimeStop(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~SpellTimeStop();
    virtual void vf014();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
    char _fc[0x104 - 0xfc];
    int f_104;
    char _108[0x110 - 0x108];
    int f_110;
    int f_114;
};
#endif
