#pragma once
// O11a: moon/sky object drawing of 0x5BBF70 (Gfx_5BB040: also modelled in Area_5BB040.h; never include both)
// types of Gfx_5BB040::DrawMoons

// Area_5BB040
struct Hv3_5BB040 {
    float x, y, z;
    Hv3_5BB040(float a, float b, float c);                 // 0x5B35D0
    Hv3_5BB040(const Hv3_5BB040 &o);                       // 0x5B3560
    void Assign(const Hv3_5BB040 &o);                      // 0x5B37D0
    Hv3_5BB040 Times(float k);                             // 0x5B3900
    void Add(Hv3_5BB040 *p);                             // 0x5B38A0
    float Dot(const Hv3_5BB040 &o);                        // 0x5B3B70
};

struct Ent_5BB040 {
    char _p0[0x144];
    float m144, m148, m14c;
    char _p1[0x174 - 0x150];
    int m174;
    void SetPosition(Hv3_5BB040 *p);
    void UpdatePose(int a, int b);
    void SetAlpha(int a);
};

struct Fx_5BB040 {
    void SetCornerColor(unsigned c);
    void SetCenterColor(unsigned c);
    void SetCornerAlpha(char c);
    void SetCenterAlpha(char c);
    void SetCenter(float a, float b);
    void SetUsesCenter(char c);
    void SetVisible(char c);
    char IsVisible();
};

struct Dev_5BB040 {
    virtual void v00(int);
    virtual void v04(int);
    virtual void v08(int);
    virtual void v0c(int);
    virtual void v10(int);
    virtual void v14(int);
    virtual void v18(int);
    virtual void v1c(int);
    virtual void v20(int);
    virtual void v24(int);
    virtual void v28(int);
    virtual void v2c(int);
    virtual void v30(int);
    virtual void v34(int);
    virtual void v38(int);
    virtual void v3c(int);
    virtual void v40(int);
    virtual void v44(int);
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void v48(int);
#endif
    virtual void v4c(int);
    virtual void v50(int);
    virtual void v54(int);
    virtual void v58(int);
    virtual void v5c(int);
    virtual void v60(int);
    virtual void v64(int);
    virtual void v68(int);
    virtual void v6c(int);
    virtual void v70(int);
    virtual void v74(int);
    virtual void v78(int);
    virtual void v7c(int);
    virtual void v80(int);
    virtual void v84(int);
    virtual void v88(int);
    virtual void v8c(int);
    virtual void v90(int);
    virtual void v94(int);
    virtual void v98(int);
    virtual void v9c(int);
    virtual void va0(int);
    virtual void va4(int);
    virtual void va8(int);
    virtual void vac(int);
    virtual void vb0(int);
    virtual void vb4(int);
};

struct Bc_5BB040 {
    char _p0[4];
    Dev_5BB040 *dev;                    // +4
    char _p1[0xb8 - 8];
    Hv3_5BB040 vb8;
    Hv3_5BB040 vc4;
    char _p2[0x100 - 0xd0];
    Fx_5BB040 *fx;                      // +0x100
    void TurnBillboard(Ent_5BB040 *e);
    void DrawModelParts(int a);
    void GetScreenSize(int *a, int *b);
    void WorldToScreen(float *p, int *a, int *b);
};

struct Npc_5BB040;
struct Mgr_5BB040 {
    char _p[0xbc];
    Bc_5BB040 *bc;
    Npc_5BB040 *getnpc();                                  // 0x49D870
};
struct Mv_5BB040 { float CastSphere(float *a, Hv3_5BB040 *b, float *c, int d, int e); };   // 0x566880
struct Hold_5BB040 { Mv_5BB040 *GetOrCreateBody(int a); };
struct Reg_5BB040 { Hold_5BB040 *GetSlot(Npc_5BB040 *n); };
extern Reg_5BB040 *g_Reg_5BB040;                           // 0x8515E8
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern Mgr_5BB040 *g_Mgr_5BB040;

struct Obj8515f0_5BB040 { void LightModel(Ent_5BB040 *e); };
extern Obj8515f0_5BB040 g_Obj8515f0_5BB040;

struct Gfx_5BB040 {
    int m00;
    char _p0[0x1c - 4];
    int m1c;
    int m20;
    char _p1[4];
    Hv3_5BB040 m28;
    Hv3_5BB040 m34;
    char _p2[4];
    int m44;
    char _p3[0x6c - 0x48];
    float m6c;
    char _p4[0xa4 - 0x70];
    int ma4;
    float ma8, mac, mb0;
    unsigned mb4, mb8, mbc;
    int mc0;
    int mc4;
    char _p5[0x40e0 - 0xc8];
    Ent_5BB040 *e40e0, *e40e4;
    char _p5b[4];
    Ent_5BB040 *e40ec, *e40f0;
    Ent_5BB040 *e40f4;
    char _p6[0x4152 - 0x40f8];
    short s4152;
    unsigned m4154;
    int UpdateWind();
    void DrawSun();
    void UpdateSunGlare();
    void DrawMoons();
    void DrawSky();
};

struct Snd_5BB040 {
    void PlayInterfaceTemplate(int a, char b, int c, int *d);               // 0x53A160
    int f360(int a, char b);                               // 0x53A360
    int f300(int a, int b);                                // 0x53A300
};
extern Snd_5BB040 *g_Snd_5BB040;                           // 0xAD1324
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(int lo, int hi);                  // 0x5E88A0
int __stdcall Avatar_IsControlLocked_4974A0_3(void);                        // 0x4974A0
extern "C" int rand(void);                                 // 0x712100
extern "C" double cos(double);
extern "C" double sin(double);
extern int g_13259c0_5BB040, g_7a12e4_5BB040, g_13206c8_5BB040;
extern char g_13206cc_5BB040, g_13206c4_5BB040, g_131f6f8_5BB040;

struct V3_5BBF70 {
    float x, y, z;
    V3_5BBF70(float, float, float);
    void Scale(float k);
    void Add(const Hv3_5BB040 &o);
};
struct Mtx_5BBF70 { float m[12]; Mtx_5BBF70(); void ident(); void Rotate(int axis, float ang); };
struct E_5BBF70 {
    char _0[0x174]; int m174;
    void SetPosition(V3_5BBF70 *v);
    void UpdatePose(int, int);
    void SetAlpha(char);
};
struct Me_5BBF70 {
    char _0[0x40]; short s40, s42; char _44[0x40f8 - 0x44];
    E_5BBF70 *a40f8[8]; E_5BBF70 *a4118[8]; E_5BBF70 *e4138, *e413c, *e4140;
};
#define ME ((Me_5BBF70 *)this)
struct Lst_5BBF70 { void LightModel(E_5BBF70 *e); };
extern Lst_5BBF70 g_Lst_5BBF70;
struct Clk_5BBF70 { char _0[0xa8]; unsigned a8; int ac; };
extern Clk_5BBF70 *g_Clk_5BBF70;
struct Bc_5BBF70 { char _0[4]; Dev_5BB040 *dev; void TurnBillboard(E_5BBF70 *e); void DrawModelParts(int a); };
float __stdcall Angle_WrapRadians_4E1B30(float x);
extern float g_Kd2r_5BBF70, g_K45_5BBF70, g_K1o45_5BBF70, g_Kr2d_5BBF70, g_Kmpi_5BBF70;
