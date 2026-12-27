#pragma once
// Area_5B9F90: Sky_5B9F90 (lighting/sky object; methods 5B9F90 update, 5BADC0 reset, 5BAE10 enable, 5BAEC0/5BAF80 create lights)
struct Hv3_5B9F90 {
    float x, y, z;
    Hv3_5B9F90() {}
    Hv3_5B9F90(float, float, float);     // 0x5B35D0
    Hv3_5B9F90(const Hv3_5B9F90 &);      // 0x5B3560 (declared only)
    void Scale(float);                      // 0x5B3980
};
struct Key_5B9F90 { int t, a, b, c, d, e, f; float x; int p, q, r; };   // 0x2c bytes
struct M2_5B9F90 { char p[0x6c]; int f6c; };
struct M3_5B9F90 { char p[0x20]; int f20; };
struct Mgr_5B9F90 { char p[0xc0]; M2_5B9F90 *m_c0; char q[8]; M3_5B9F90 *m_cc; };
extern Mgr_5B9F90 *g_Mgr_5B9F90;          // 0x850228
extern int g_7a12d8_5B9F90, g_7a12dc_5B9F90, g_7a12e0_5B9F90, g_13259bc_5B9F90;
extern int g_851610_5B9F90, g_851614_5B9F90, g_851618_5B9F90;
struct Col_5B9F90 {                      // light object, 0x50 bytes
    Col_5B9F90(unsigned char, unsigned char, unsigned char, Hv3_5B9F90, float, float, int);   // 0x4D5F10
    void SetColor(unsigned char, unsigned char, unsigned char);   // 0x4D5FF0
    void setv0c(Hv3_5B9F90);             // 0x4D6060
    void SetWrap(float);                 // 0x4D60C0
    char body[0x50];
};
struct Cat_5B9F90 {
    void AddLight(Col_5B9F90 *, int);     // 0x4D6BE0
    void RemoveLight(Col_5B9F90 *, int);     // 0x4D7050
    void MarkAllDirty(int, int);              // 0x4D7D50
};
extern Cat_5B9F90 g_cat_5B9F90;          // 0x8515F0
class Sky_5B9F90 {
public:
    int f0, f4;
    char p8[0xc];
    Col_5B9F90 *p14, *p18;
    int f1c;
    int f20;
    int f24;
    char p28[0x6c - 0x28];
    float f6c;
    char p70[8];
    float f78;
    char p7c[0x98 - 0x7c];
    float f98, f9c;
    char pa0[0x4300 - 0xa0];
    int f4300;
    int f4304, f4308, f430c;
    void DisableSunAndMoon();                        // 0x5BADC0
    void enable();                       // 0x5BAE10
    void mk14();                         // 0x5BAEC0
    void rm14();                         // 0x5BAF60
    void mk18();                         // 0x5BAF80
    void rm18();                         // 0x5BB020
    int UpdateSkyLightLevel();                       // 0x5BC6F0
    void UpdateSunlight();                       // 0x5B9F90
};
