// types of Cls_5BC6F0::UpdateRain (the falling-particle update)
#pragma once
#include "light/Weather_5BC6F0.h"
struct V3_5BCE50 {
    float x, y, z;
    V3_5BCE50() {}
    V3_5BCE50(int, int, int);                 // 0x5B35D0
    V3_5BCE50(const V3_5BCE50 &);             // 0x5B3560
    void Assign(const V3_5BCE50 &);           // 0x5B37D0
    void Add(const V3_5BCE50 &);              // 0x5B38A0
    V3_5BCE50 Times(float);                   // 0x5B3900
    V3_5BCE50 operator-(const V3_5BCE50 &);   // 0x5B3870
};
struct Q_5BCE50 { float a, b, c, d; Q_5BCE50(); Q_5BCE50(const V3_5BCE50 &, float); };   // 0x4FF5C0, 0x4FF600
struct Mdl_5BCE50 {
    virtual void v00(int);
    char _4[0x144 - 4]; float m144, m148, m14c; char _150[0x170 - 0x150]; unsigned m170; char _174[0x1b0 - 0x174]; V3_5BCE50 m1b0;
    void SetRotation(const Q_5BCE50 &);
    void SetPosition(const V3_5BCE50 &);
    void SetAlpha(int);
};
struct Scn_5BCE50 {
    char _0[0xe0]; V3_5BCE50 ve0;
    void AddModel(Mdl_5BCE50 *);
    void RemoveModel(Mdl_5BCE50 *);
};
struct Mv_5BCE50 { char _0[0x50]; struct { char _0[0x1c]; int m1c; } *m50; float CastSphere(V3_5BCE50 *, V3_5BCE50 *, V3_5BCE50 *, float, int); };   // 0x566880
struct Hold_5BCE50 { Mv_5BCE50 *GetOrCreateBody(int); };
struct Npc_5BCE50;
struct Reg_5BCE50 { Hold_5BCE50 *GetSlot(Npc_5BCE50 *); };
extern Reg_5BCE50 *g_Reg_5BCE50;              // 0x8515E8
struct Mgr_5BCE50 { char _0[0xbc]; Scn_5BCE50 *scn; Npc_5BCE50 *getnpc(); };
extern Mgr_5BCE50 *g_Mgr_5BCE50;              // 0x850228
struct Sub_5BCE50 { int FindSpace(V3_5BCE50 *); };
struct Mgr2_5BCE50 { char _0[0x10008]; Sub_5BCE50 *sub; };
extern Mgr2_5BCE50 *g_Mgr2_5BCE50;            // 0xAD1340
struct Ter_5BCE50 { char _0[0xe4]; float me4, me8; float GetWaterHeight(float, float); float GetWaveHeight(float, float); };
struct Root_5BCE50 { char _0[0x64]; Ter_5BCE50 *m64; };
extern Root_5BCE50 *g_Root_5BCE50;            // 0xAD127C
struct Rec16_5BCE50 { char _0[6]; unsigned short id; char _8[8]; };
extern Rec16_5BCE50 *g_Recs16_5BCE50;         // 0xAE7C7C
struct Fac_5BCE50 { Mdl_5BCE50 *Appearance_Load(unsigned short, int); };
extern Fac_5BCE50 *g_Fac_5BCE50;              // 0x84F804
extern int g_Tab_5BCE50[];                    // 0x7A7680
extern float g_Wave_5BCE50[];                 // 0x91AFE0
extern int g_NoColl_5BCE50;                   // 0xAE7C58
struct P_5BCE50 {                             // 0x3C bytes
    V3_5BCE50 pos, vel;
    float ground;
    Mdl_5BCE50 *mdl;
    float ang;
    char _24[0x30 - 0x24];
    Mdl_5BCE50 *spl;
    float t34;
    int kind;
};
struct Me_5BCE50 {
    char _0[0x6c]; float m6c; char _70[0xc8 - 0x70];
    P_5BCE50 p[256];                          // +0xC8
    int act[256];                             // +0x3CC8
    int m40c8; float m40cc;
    char _40d0[0x52d8 - 0x40d0];
    union { unsigned m52d8; struct { unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1; } fl; };
};
