#ifndef SPELLARMAGEDDON_H
#define SPELLARMAGEDDON_H
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_ActivityBeg;
struct Rec12_ActivityBeg { int a, b; Obj_ActivityBeg *id; };
extern Rec12_ActivityBeg *g_Recs;
struct Snd_007539B0 { void SetPaused(int); void Update_5351B0(); };
extern Snd_007539B0 *g_Snd_007539B0;
struct Glob_SpellArmageddon { void StopMoving(int); };
extern Glob_SpellArmageddon *g_Glob_SpellArmageddon;
struct Obj6_SpellArmageddon { char Get_6159D0(int); };
extern Obj6_SpellArmageddon *g_Obj6_SpellArmageddon;
struct Obj_SpellArmageddon { char _0[0x6c]; int m6c; };
Obj_SpellArmageddon * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
void __fastcall Movie_Play_585390(int, void (*)());
void SpellArmageddon_OnMovieEnd();
class Process {
public:
    Process();
    virtual ~Process();
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell : public Process {
public:
    Spell() {}
    virtual ~Spell();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(); virtual void OnCastAnimEnd();
    virtual void vf05C(int); virtual void vf060(int);
    char _d8[4];
    void *m_dc;
    char _e0[4];
    int m_e4;
    char _e8[8];
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
    void NotifyCaster_5F2710();
    void PlayCastAnimation_5F3250();
    char DrainMana();
};
struct SpellArmageddon : public Spell {
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    void ReleaseCastAnimation();
};
#endif
