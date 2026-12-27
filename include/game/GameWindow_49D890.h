#ifndef O9F_49D890_H
#define O9F_49D890_H
/* start of a session for one map: camera, view, clock, spell manager (manager at 0x850228) */
typedef unsigned int u32;
struct IntOpt_O9f { int v; int get() { int r = v; return r; } };
struct UOpt_O9f { u32 v; u32 get() { u32 r = v; return r; } };
struct ElemSlot_O9f {
    int v;
    void release(int);
    ElemSlot_O9f() { v = 0; }
    ~ElemSlot_O9f() { release(v); v = 0; }
};
struct EvS_O9f {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
#if U9_VER >= 118
    virtual void vB8();
#endif
    virtual void vBC(int);    // +B8 before 1.18
};
class Ev_O9f {
public:
    Ev_O9f();
    ~Ev_O9f();
    virtual void vf000(int, int, int, int, int, void *, int, int, int, int);
    EvS_O9f *m4;
    char _b1[0xec - 8];
    int mec;
#if U9_VER >= 118
    char _b2[0x250 - 0xf0];
#else
    char _b2[0x24c - 0xf0];
#endif
    void SetMode(int);
    void AddPitch(float);
    void SetFarClip(float);
    void SetMiddleClip(float);
    void SetYaw(int);
    virtual void vf004();
    virtual void vf008(int, int, float);
};
class Cam_O9f {
public:
    char _a[0x44];
    int m44;
    char _b[0x68 - 0x48];
    int m68;
    char _c[0x70 - 0x6c];
    int m70;
    void setAngle(int a) { m44 = a; }
};
struct Ob_O9f { void Init_4E7E00(); };
struct Cfg_O9f { char _p[0xb8]; u32 m_b8; };
class Surf_O9f {
public:
    Surf_O9f();
    virtual void vf000();
    virtual void vf004();
    virtual void vf008(int, int, int, int, int);
    char _b[0x44c - 4];
};
class QB_O9f { public: QB_O9f(); virtual void vf000(); char _b[0x10 - 4]; };
class S1_O9f : public QB_O9f { public: S1_O9f() { } ~S1_O9f(); virtual void vf000(); };
class S2_O9f : public QB_O9f { public: S2_O9f() { } ~S2_O9f(); virtual void vf000(); };
class SpellMgr_O9f {
public:
    SpellMgr_O9f() { BuildSpellTable(); }
    ~SpellMgr_O9f();
    void BuildSpellTable();
    char _p[0xc0];
    S1_O9f a;
    S2_O9f b;
    ElemSlot_O9f c;
};
struct ClkTime_O9f { int t, u; void set(int v) { t = v; u = 0; } };
struct WorldClock_O9f { WorldClock_O9f(); void SetName(const char *); char _p[0xa8]; ClkTime_O9f ma8; };
struct ObjMgr_O9f { ObjMgr_O9f(); char _b[0x64]; };
class Av_O9f {
public:
    int Init_49D890(int, int *, int, int, int);
    void ClipCursorToWindow();
    void Create_5D55F0(const char *, int, int, int, int, int);
    char _p0[0x78];
    const char *m_78;
    u32 m_7c;
    char _p80[0xb4 - 0x80];
    Surf_O9f *m_b4;
    int m_b8;
    Ev_O9f *m_bc;
    Cam_O9f *m_c0;
    int m_c4, m_c8;
    Cfg_O9f *m_cc;
    int m_d0;
    Ob_O9f *m_d4;
};
struct Npc_O9f { void LearnSpell(int); char _p[0x25]; char m25; };
struct NpcB_O9f { void Init(); };
struct Snd_O9f { void SetDefaultEnvironment(int); };
struct Sx_O9f { int _0; void *m4; };
extern WorldClock_O9f *g_wc_O9f;       /* 0x83D3B0 */
extern Npc_O9f *g_npc_O9f;             /* 0x98F31C */
extern NpcB_O9f *g_npcb_O9f;           /* 0x98F324 */
extern Snd_O9f *g_snd_O9f;             /* 0xAD1324 */
extern Sx_O9f *g_sx_O9f;               /* 0xAE7CA0 */
extern SpellMgr_O9f *g_spell_O9f;      /* 0x84F810 */
extern ObjMgr_O9f *g_om_O9f;           /* 0x13259C4 */
extern Av_O9f *g_av_O9f;               /* 0x850228 */
extern IntOpt_O9f g_990b30_O9f, g_990b7c_O9f, g_990bc8_O9f, g_990a98_O9f, g_990c14_O9f, g_9909b4_O9f, g_991230_O9f;
extern UOpt_O9f g_98f7a8_O9f, g_98f710_O9f, g_98f75c_O9f;
extern int g_ad0f50_O9f;
extern int g_flag_O9f;                    /* 0x850220 */
void Keyboard_DisableSystemKeys_4A13C0(); void ModelBounds_Load_4A1180(); void Physics_InitGravity_4EF740_2(); void TerrainTexture_ClearUseCounts_543B50(); void Poof_Create_509F70(); void ArmorParts_FindBones(); void Skeleton_FindBoneNodes_525FA0();
void CreatureSounds_FindCategories(); void WeaponSounds_FindCategories(); void Liche_FindBones_4D4610(); void SpellNode_InitId_4AFDE0(); void AI_Dragon_FindBones_4501C0(); void SeaMonster_FindHeadNode_522B50();
Cfg_O9f *__fastcall Map_GetManager_4DF250(int);
void __fastcall OFC_AddWindow(void *, Av_O9f *);
void *operator new(unsigned int);
void operator delete(void *);
#endif
