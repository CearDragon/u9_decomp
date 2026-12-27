#ifndef AREA_645D20_H
#define AREA_645D20_H
struct Stub_645D20 {
    void RestoreAfterMapChange(int);
    void SaveForMapChange(int);
    void RestoreAfterMapChange_645D70(int);
    void SaveForMapChange_645DB0(int);
    void RestoreAfterMapChange_645DC0(int);
    void OnCastAnimEvent(int, int);
    void SaveForMapChange_6460F0(int);
    void RestoreAfterMapChange_646100(int);
    void OnCastAnimEvent_6487A0(int, int);
};
struct Obj_645D20;
struct Rec12_645D20 { int a, b; Obj_645D20 *id; };
extern Rec12_645D20 *g_Recs_645D20;
struct P3_645D20 { int x, y; short z; };
struct V3_645D20 { float x, y, z; V3_645D20() {} V3_645D20(const V3_645D20 &); V3_645D20(P3_645D20 *); V3_645D20(int, int, int); };
struct PI_645D20 { int x, y; short z; PI_645D20(const V3_645D20 *); };
struct Obj_645D20 {
    char _0[0xa]; unsigned short w0a; char _c[0x5e]; int m6c;
    P3_645D20 *GetPosition(P3_645D20 *);
    float GetDistanceToPoint(V3_645D20);
};
struct NpcMgr_645D20 { int GetEnemyObjects(int, int *, int); };
extern NpcMgr_645D20 *g_NpcMgr_645D20;
struct Avatar_645D20 { int Avatar_GetObject(); };
extern Avatar_645D20 *g_avatar_645D20;
struct ElemSlot_645D20 {
    int v;
    ElemSlot_645D20() { v = 0; }
    ElemSlot_645D20(const ElemSlot_645D20 &);
    void Release(int);
    void AssertValid();
    int *acquire(int);
    void addref(int);
    Obj_645D20 *Get();
    int live() { return v != 0 && g_Recs_645D20[v].id != 0; }
    void clear() { Release(v); v = 0; }
    ~ElemSlot_645D20() { Release(v); v = 0; }
};
ElemSlot_645D20 __fastcall f413810_645D20(int, const PI_645D20 &, int);
Obj_645D20 *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_645D20, ElemSlot_645D20, int, int, int, int);
void __fastcall f623050_645D20(int, V3_645D20, int, int, ElemSlot_645D20, int, int);
void __fastcall f56f770_645D20(V3_645D20 *, V3_645D20 *, V3_645D20 *, float, int);
int __fastcall Random_Below_5DDDC0_10(int);
extern unsigned g_tick_645D20;
struct Obj2_645D20 { char _0[0x6c]; ElemSlot_645D20 m6c; };
Obj2_645D20 *__fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_645D20, int, int, int, int);
int __fastcall Random_Range_645D20(int, int);
struct Fire_645D20 { Fire_645D20(ElemSlot_645D20, ElemSlot_645D20, void *); char _[0x288]; };
struct Targets_645D20 { ElemSlot_645D20 a, b, c; };
struct StreamSaver_645D20 { void save(void *, int, int, int); void load(void *, int, int, int); };
extern StreamSaver_645D20 *g_saver_645D20;
class Process_645D20 {
public:
    Process_645D20();
    virtual ~Process_645D20();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell_645D20 : public Process_645D20 {
public:
    Spell_645D20() {}
    virtual ~Spell_645D20(); virtual void Run()=0;
    virtual int vf008(int *);
    virtual int vf00C(int *);
    virtual void k010()=0; virtual void k014()=0; virtual void k018()=0; virtual void k01C()=0;
    virtual void k020()=0; virtual void k024()=0; virtual void k028()=0;
    virtual void vf02C()=0;
    virtual void k030()=0; virtual void k034()=0; virtual void k038()=0; virtual void k03C()=0;
    virtual void k040()=0; virtual void k044()=0; virtual void k048()=0; virtual void k04C()=0;
    virtual void k050()=0;
    virtual void vf054(int, int)=0;
    virtual void vf058(int)=0;
    union { unsigned m_d8; unsigned char b_d8; };
    void PlayCastAnimation_5F3250();
    int RollDamage();
    char PlayCastAnimation();
    void ReleaseCastAnimation();
    void NotifyCaster_5F2710();
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot_645D20 m_f0, m_f4, m_f8;
};
class SpellLightningStorm_645D20 : public Spell_645D20 {
public:
    virtual void Run();
    int FindNearestTargets(Targets_645D20 *);
    char _fc[0x14];
    unsigned m_110;
    ElemSlot_645D20 m_114, m_118;
};
class SpellInferno_645D20 : public Spell_645D20 {
public:
    virtual void Run();
    char _fc[0x14];
    unsigned m_110, m_114;
    int m_118;
};
class SpellAcidRain_645D20 : public Spell_645D20 {
public:
    void sref();
    char _fc[0x14];
    int _110; char _114[0xc]; int m_120;
    char _124[0x1ac - 0x124]; float m_1ac;
};
class SpellFailure_645D20 : public Spell_645D20 {
public:
    void sref();
};
extern "C" const char str_SAR_645D20[];
extern "C" const char str_SF_645D20[];
#endif
