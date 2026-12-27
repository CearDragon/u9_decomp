#pragma once
// Anon_5B8BA0 : sky / weather object (same object as Sky_5B9F90, Obj_5B97E0, Gfx_5BB040, Cls_5BC6F0, Me_5BCE50, C_5BDA10)
struct V3_5B8BA0 {
    float x, y, z;
    V3_5B8BA0() {}
    V3_5B8BA0(int a, int b, int c);                        // 0x5B35D0
    V3_5B8BA0(float a, float b, float c);                  // 0x5B35B0
    V3_5B8BA0(const V3_5B8BA0 &o);                         // 0x5B3560
    void Assign(const V3_5B8BA0 &o);                       // 0x5B37D0
    void Add(const V3_5B8BA0 &o);                          // 0x5B38A0
    V3_5B8BA0 operator+(const V3_5B8BA0 &o);               // 0x5B3840
    V3_5B8BA0 operator-(const V3_5B8BA0 &o);               // 0x5B3870
    V3_5B8BA0 Times(float k);                              // 0x5B3900
    float GetLength();                                           // 0x5B3BA0
};
struct Fx_5B8BA0 {
    void f4323f0(char on);
    void SetCornerColor(unsigned c);
    void SetCenterColor(unsigned c);
    void SetCornerAlpha(unsigned char a);
    void SetCenterAlpha(unsigned char a);
    void SetCenter(float a, float b);
    void SetUsesCenter(char on);
    void SetVisible(char on);
    char IsVisible();
};
struct Hero_5B8BA0 { char _p0[0x134]; Fx_5B8BA0 fx; };
struct Cam_5B8BA0 { char _p0[0xc4]; V3_5B8BA0 vc4; char _p1[0x100 - 0xd0]; Hero_5B8BA0 *m100; };
struct Opt_5B8BA0 { char _p0[0x6c]; int m6c; };
struct Map_5B8BA0 {
    char _p0[0x20]; int m20; char _p1[0xb8 - 0x24]; union { unsigned mb8; struct { unsigned mode : 2; } fl; };
    int GetWaterType(float x, float y);                         // 0x4E12F0
};
struct Mgr_5B8BA0 { char _p0[0xbc]; Cam_5B8BA0 *mbc; Opt_5B8BA0 *mc0; char _p1[0xcc - 0xc4]; Map_5B8BA0 *mcc; };
extern Mgr_5B8BA0 *g_Mgr_5B8BA0;                           // 0x850228
extern int g_850220_5B8BA0;
struct Col_5B8BA0;
struct Cat_5B8BA0 { void RemoveLight(Col_5B8BA0 *c, int a); }; // 0x4D7050
extern Cat_5B8BA0 g_cat_5B8BA0;                            // 0x8515F0
struct Snd_5B8BA0 {
    void PlayInterfaceTemplate(int id, char ch, int b, int *out);           // 0x53A160
    int f240(int h);                                       // 0x53A240
    int f300(int h, int vol);                              // 0x53A300
};
extern Snd_5B8BA0 *g_Snd_5B8BA0;                           // 0xAD1324
extern int g_7a12e4_5B8BA0, g_13206c8_5B8BA0, g_13206d0_5B8BA0, g_13259c0_5B8BA0;
extern char g_13206d4_5B8BA0;
void __stdcall f49c270_5B8BA0();
void __stdcall f49c2a0_5B8BA0();
int __stdcall Avatar_IsControlLocked_4974A0();
extern "C" int rand(void);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" double atan2(double, double);

class Anon_5B8BA0 {
public:
    int m0, m4, m8, mc;                 // time of day in seconds: now, last light update, total, last wind change
    char _p10[4];
    Col_5B8BA0 *m14, *m18;              // sun, moon light
    int m1c, m20, m24;
    char _p28[0x44 - 0x28];
    int m44, m48, m4c;
    unsigned m50;
    V3_5B8BA0 m54, m60;                 // cloud position, wind
    float m6c, m70, m74, m78, m7c, m80, m84;
    char _p88[0xc4 - 0x88];
    int mc4;
    char _pc8[0x40c8 - 0xc8];
    int m40c8;
    char _p40cc[0x4144 - 0x40cc];
    int m4144;
    char m4148;
    char _p4149[3];
    int m414c;
    char _p4150[0x42e8 - 0x4150];
    int m42e8;
    char _p42ec[0x430c - 0x42ec];
    int m430c, m4310;
    char _p4314[0x52d8 - 0x4314];
    union { unsigned m52d8; struct { unsigned b0 : 1, b1 : 1, b2 : 1; } fl; };

    void reset() {                      // 0x5BADC0
        m24 = 0;
        if (m14) { g_cat_5B8BA0.RemoveLight(m14, 0); m14 = 0; }
        if (m18) { g_cat_5B8BA0.RemoveLight(m18, 0); m18 = 0; }
        m430c = 1;
    }
    void enable() {                     // 0x5BAE10
        m24 = 1;
        if (!m14 && m0 <= 0x10428 && m0 >= 0x4d58) mk14();
        if (!m18 && m24 && (m0 > 0xe808 || m0 < 0x6978)) mk18();
        m430c = 1;
    }
    void mk14();                        // 0x5BAEC0
    void mk18();                        // 0x5BAF80
    void Update_5B8BA0(unsigned *tick);
    void UpdateFog();
    void UpdateSunlight();
    void UpdateWind();
    int UpdateDarknessSources();
    void UpdateRain(float t);
    void StrikeLightning(float t, V3_5B8BA0 p);
    void UpdateThunder(int t);
    void UpdateDebugScreen();
};
