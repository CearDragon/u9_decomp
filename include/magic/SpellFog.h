#ifndef SPELLFOG_H
#define SPELLFOG_H
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Vec3_SpellFog {
    float x, y, z;
    Vec3_SpellFog() {}
    Vec3_SpellFog(const Vec3_SpellFog &);
    Vec3_SpellFog &operator=(const Vec3_SpellFog &);
};
struct Obj_SpellFog { char _0[0x6c]; int m6c; };
struct Sub_SpellFog { char _0[0xe0]; Vec3_SpellFog pos; };
struct Av_SpellFog { char _0[0xbc]; Sub_SpellFog *mbc; };
struct NpcMgr_SpellFog { void MakeAllLeaveCombat(); void AllowCombatForAll(); };
struct Fx_SpellFog { void MoveStorm(Vec3_SpellFog, float, float, int); };
extern Av_SpellFog *g_Av_SpellFog;
extern NpcMgr_SpellFog *g_Npc_SpellFog;
extern Fx_SpellFog g_Fx_SpellFog;
extern Vec3_SpellFog g_Vec_SpellFog;
extern float g_Flt_SpellFog;
Obj_SpellFog * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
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
struct SpellFog : public Spell {
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
#if U9_VER >= 107
    virtual void vf014();
#else
    virtual ~SpellFog();
#endif
    Vec3_SpellFog m_110;
    float m_11c;
};
#endif
