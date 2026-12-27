#ifndef AREA_49CCA0_H
#define AREA_49CCA0_H
typedef unsigned int u32;

/* ---- floats (49CCA0 / 49CCB0 / 49CCC0 / 49CCE0) ---- */
extern float g_fa_49CCC0;   /* 0x745C7C */
extern float g_fb_49CCC0;   /* 0x745C84 */
extern float g_fc_49CCC0;   /* 0x84F910 */
extern float g_fd_49CCE0;   /* 0x745C80 */
extern float g_fe_49CCE0;   /* 0x745C88 */
extern float g_ff_49CCE0;   /* 0x850218 */
void __stdcall FUN_0049cce0();
void __stdcall FUN_0049ccc0();

/* ---- 49CD00 / 49CD90 ---- */
struct Rec_49CD00 { int m0, m4, m8, mc; void clr() { m8 = 0; mc = 0; } };
extern int g_toggle_49CD00;             /* 0x85022C */
Rec_49CD00 *__fastcall ProcessTable_Get(int);

struct Mgr2_49CD90 { char _p[0xd0]; int md0; };
struct Mgr_49CD90 { char _p[0xcc]; Mgr2_49CD90 *mcc; };
extern Mgr_49CD90 *g_mgr_49CD90;        /* 0x850228 */
void *__fastcall Npc_GetObject_4F1DE0(int);

/* ---- ElemSlot ---- */
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    ElemSlot() { v = 0; }
    ~ElemSlot() { Release(v); v = 0; }
};

/* ---- GameTick (49CDC0) ---- */
class PBase_49CDC0 {
public:
    virtual void *vf000(u32);
    virtual void vf004();
    virtual int vf008(void *);
    virtual int vf00C(void *);
    virtual void slot010();
    virtual void vf014();
    virtual void slot018();
    virtual void slot01C();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void vf02C();
    PBase_49CDC0();
    ~PBase_49CDC0();
    void SetName(const char *);
    void SetRunMask(int);
    char _pad[0xa4];
};
class GameTick_49CDC0 : public PBase_49CDC0 {
public:
    virtual void *vf000(u32);
    virtual void vf004();
    virtual int vf008(void *);
    virtual int vf00C(void *);
    virtual void vf014();
    GameTick_49CDC0();
    int ring[128];     /* +0xa8 */
    int idx;           /* +0x2a8 */
    int last;          /* +0x2ac */
    int delta;         /* +0x2b0 */
    int _pad2;
};
extern char g_s_GameTick[];                       /* 0x787748 */
extern "C" unsigned long (__stdcall *g_timeGetTime)(void);    /* 0x740400 */

/* ---- 49D220 ctor / 49D560 dtor of the manager at 0x850228 ---- */
struct EvS_49D890 {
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
class Ev_49D220 {
public:
    Ev_49D220();
    ~Ev_49D220();
    virtual void vf000(int, int, int, int, int, void *, int, int, int, int);
    EvS_49D890 *m4;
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
class Cam_49D220 {
public:
    Cam_49D220(Ev_49D220 *);
    char _a[0x44];
    int m44;
    char _b[0x68 - 0x48];
    int m68;
    char _c[0x70 - 0x6c];
    int m70;
#if U9_VER >= 107
    char _d[0x124 - 0x74];
#else
    char _d[0x128 - 0x74];
#endif
};
class Cm4_49D220 {
public:
    Cm4_49D220(Cam_49D220 *);
    char _b[0x40];
};
class Gp_49D220 {
public:
    Gp_49D220();
    ~Gp_49D220();
    char _b[0x48];
};
class Ob_49D220 {
public:
    Ob_49D220();
    ~Ob_49D220();
    void Init_4E7E00();
    char _b[0x4bc];
};
class Pr_49D220 {
public:
    Pr_49D220();
    ~Pr_49D220();
    void Init_5B2160();
    char _b[0x88];
};
class Base_49D220 {
public:
    void Create_5D55F0(char *, int, int, int, int, int);
    Base_49D220();
    ~Base_49D220();
    virtual u32 *vf000(u32 *);
    virtual void vf004(int, int);
    virtual void vf008(int);
    virtual int vf00C(int, int, int, int);
    virtual int vf010(int, int, int, int);
    virtual int vf014();
    char _b1[0x78 - 4];
    char *m_78;
    u32 m_7c;
    char _b2[0xb0 - 0x80];
};
struct Cfg_49D890 { char _p[0xb8]; u32 m_b8; };
class Surf_49D890 {
public:
    Surf_49D890();
    virtual void vf000();
    virtual void vf004();
    virtual void vf008(int, int, int, int, int);
    char _b[0x44c - 4];
};
class QB_49D890 { public: QB_49D890(); virtual void vf000(); char _b[0xc - 4]; };
class S1_49D890 : public QB_49D890 { public: S1_49D890() { } virtual void vf000(); };
class S2_49D890 : public QB_49D890 { public: S2_49D890() { } virtual void vf000(); };
class SpellMgr_49D890 {
public:
    SpellMgr_49D890() : c(0) { build(); }
    ~SpellMgr_49D890();
    void build();
    char _p[0xc0];
    S1_49D890 a;
    S2_49D890 b;
    int c;
};
class Av_49D220 : public Base_49D220 {
public:
    Av_49D220();
    ~Av_49D220();
    virtual u32 *vf000(u32 *);
    int Init_49D890(int, int *, int, int, int);
    void ClipCursorToWindow();
    int m_b0;
    Surf_49D890 *m_b4;
    int m_b8;
    Ev_49D220 *m_bc;
    Cam_49D220 *m_c0;
    Cm4_49D220 *m_c4;
    Gp_49D220 *m_c8;
    Cfg_49D890 *m_cc;
    int m_d0;
    Ob_49D220 *m_d4;
    char _pd8[0xe4 - 0xd8];
    int m_e4, m_e8, m_ec, m_f0, m_f4, m_f8;
    ElemSlot m_fc;
};
struct WorldClock_49D890 { WorldClock_49D890(); void SetName(const char *); char _p[0xa8]; int m_a8, m_ac; };
struct Npc_49D890 { void LearnSpell(int); char _p[0x25]; char m25; };
struct NpcB_49D890 { void init(); };
struct Snd_49D890 { void SetDefaultEnvironment(int); };
struct Sx_49D890 { int _0; void *m4; };
extern WorldClock_49D890 *g_wc_49D890;       /* 0x83D3B0 */
extern Npc_49D890 *g_npc_49D890;             /* 0x98F31C */
extern NpcB_49D890 *g_npcb_49D890;           /* 0x98F324 */
extern Snd_49D890 *g_snd_49D890;             /* 0xAD1324 */
extern Sx_49D890 *g_sx_49D890;               /* 0xAE7CA0 */
extern SpellMgr_49D890 *g_spell_49D890;      /* 0x84F810 */
extern int g_a8_49D890, g_ad_49D890;
extern int g_990b30, g_990b7c, g_990bc8, g_990a98, g_990c14, g_9909b4, g_991230;
extern u32 g_98f7a8, g_98f710, g_98f75c;
extern int g_ad0f50;
extern Av_49D220 *g_av_49D890;               /* 0x850228 */
extern char g_sname2_49D890[];               /* 0x787780 */
extern char g_sspell_49D890[];               /* 0x787774 */
void Keyboard_DisableSystemKeys(); void ModelBounds_Load(); void f4ef740(); void TerrainTexture_ClearUseCounts(); void Poof_Create(); void f5b7020(); void f525fa0();
void f43fcb0(); void f43fcf0(); void f4d4610(); void SpellNode_InitId(); void AI_Dragon_FindBones(); void f522b50();
Cfg_49D890 *__fastcall f4df250(int);
void __fastcall f5db700(void *, Av_49D220 *);
struct KTab_49D7A0 { void AddCommand(const char *, void (__stdcall *)(int), int, const char *); };
struct W_49D7A0 { void CreatePanels(KTab_49D7A0 *); };
struct ObjMgr_49D7A0 { ObjMgr_49D7A0(); W_49D7A0 *GetRoot(); char _b[0x64]; };
extern ObjMgr_49D7A0 *g_om_49D7A0;      /* 0x13259C4 */
extern KTab_49D7A0 *g_kt_49D7A0;        /* 0x84F80C */
extern char g_sundef_49D7A0[];          /* 0x787754 */
extern char g_slog_49D7A0[];            /* 0x787760 */
void __stdcall Command_LogCameraItems(int);
class Cls_49D7A0 { public: int RegisterKeys(); };
extern int g_flag_49D220;                    /* 0x850220 */
extern GameTick_49CDC0 *g_gt_49D220;         /* 0x850240 */
extern Pr_49D220 *g_pr_49D220;               /* 0x131F668 */
void *operator new(unsigned int);
void operator delete(void *);
#endif
