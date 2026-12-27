#pragma once
// Area 64E070: spells derived from a common Spell base.
struct Vec3_64E070 {
    float x, y, z;
    Vec3_64E070() {}
    Vec3_64E070(int, int, int);                 // 5b35d0
    Vec3_64E070(float, float, float);           // 5b35b0
    Vec3_64E070(const Vec3_64E070 &);           // 5b3560
    Vec3_64E070 &operator=(const Vec3_64E070 &);// 5b37d0
    void AssignFromPoint(const Vec3_64E070 &);              // 5b37f0
    Vec3_64E070 Plus(Vec3_64E070 &);             // 5b3840
    void m38a0(Vec3_64E070 *);                  // 5b38a0
    Vec3_64E070 Times(float);                   // 5b3900
    int m39e0(const Vec3_64E070 &);             // 5b39e0
};
struct Obj_64E070 { char _0[0x18]; Vec3_64E070 m18; char _24[0x6c - 0x24]; int m6c; Vec3_64E070 *GetPosition(Vec3_64E070 *); Vec3_64E070 GetPosition_4BE730(); };
struct Rec_64E070 { int a, b; Obj_64E070 *id; };
extern Rec_64E070 *g_Recs_64E070;
struct ElemSlot_64E070;
struct ElemSlot_64E070 {
    int v;
    ElemSlot_64E070() { v = 0; }
    ElemSlot_64E070(const ElemSlot_64E070 &);
    void Release(int); void AddReference(int); void AssertValid();
    int live() { return v != 0 && g_Recs_64E070[v].id != 0; }
    ~ElemSlot_64E070() { Release(v); v = 0; }
};
Obj_64E070 * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_64E070, int, int, int, int);
Obj_64E070 * __fastcall Effect_BuildSpell(void *, int, ElemSlot_64E070, Vec3_64E070, ElemSlot_64E070, Vec3_64E070, int, int, int, int);
void __fastcall Effect_SpawnSpellObjectToPoint(void *, int, ElemSlot_64E070, Vec3_64E070, int, int, int, int);
void __fastcall f623050_64E070(int, int, Vec3_64E070);
Vec3_64E070 __fastcall Vector_RandomInCone(Vec3_64E070, float, float);
Vec3_64E070 __fastcall Collision_CastSphere(Vec3_64E070 *, Vec3_64E070 *, float, int);
struct Root_64E4F0 { void IsChunkLoadedAt(Vec3_64E070); };
extern Root_64E4F0 *g_Root_64E4F0;
Obj_64E070 * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_64E070, ElemSlot_64E070, int, int, int, int);
class Process_64E070 {
public:
    Process_64E070();
    virtual ~Process_64E070();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell_64E070 : public Process_64E070 {
public:
    Spell_64E070() {}
    virtual ~Spell_64E070();
    virtual void Run(); virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual void vf018();
    virtual void vf01C(); virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050(); virtual void OnCastAnimEvent(int, int); virtual void OnCastAnimEnd(int);
    void NotifyCaster(); char PlayCastAnimation_5F3250(); int RollDamage(int, ElemSlot_64E070, int, int);
    unsigned char m_d8; char _d9[3];
    void *m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    unsigned m_ec;
    ElemSlot_64E070 m_f0, m_f4, m_f8;
    int m_fc;
};
struct Cls_64F640 : public Spell_64E070 { virtual void OnCastAnimEvent(int, int); };
struct Cls_64F740 : public Spell_64E070 { virtual void OnCastAnimEnd(int); };
// SpellWizardEye ctor tail
struct Cam_64EAF0 { int SetDisabled(int); };
struct Av_64EAF0 { char _0[0xc8]; Cam_64EAF0 *mc8; };
struct Rr_64EAF0 { char _0[0xd8]; int md8; };
struct ObjMgr_64EAF0 { Rr_64EAF0 *GetRoot(); };
struct Obj6_64EAF0 { void Set_6159F0(int, int); };
extern Obj6_64EAF0 *g_Obj6_64EAF0;
extern ObjMgr_64EAF0 *g_ObjMgr_64EAF0;
extern Av_64EAF0 *g_Av_64EAF0;
extern "C" const char str_SWE_64EAF0[];
struct SWE_64EAF0 : public Spell_64E070 {
    char _100[0x10];
    int m_110;
    char _114[0x34];
    Rr_64EAF0 *m_148;
    int m_14c;
    char _150[0xc];
    int m_15c;
    void __fastcall Init_64EAF0();
};
struct Meteorite_64E4F0 : public Spell_64E070 {
    char _100[0x10];
    Vec3_64E070 m_110;
    Vec3_64E070 m_11c;
    virtual void Run();
};
