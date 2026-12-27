// Region_5B79D0 (N2g)
#pragma once
struct V3_5B8A10 {
    float x, y, z;
    V3_5B8A10 operator-(const V3_5B8A10 &);                  // 0x5B3870
    V3_5B8A10 Times(float);                                  // 0x5B3900
    V3_5B8A10 &operator=(const V3_5B8A10 &);                 // 0x5B37D0
};
struct AvS_5B8A10 { char _0[0x20]; int m20; };
struct Av_5B8A10 { char _0[0xcc]; AvS_5B8A10 *mcc; };
extern Av_5B8A10 *g_av_5B8A10;                               // 0x850228
struct Clk_5B8A10 { char _0[0xa8]; int ma8; };
extern Clk_5B8A10 *g_clk_5B8A10;                             // 0x83D3B0
struct Cam_5B8A10 {
    char _0[0x4c];
    int m4c;
    int m50;
    V3_5B8A10 m54;                                           // 0x54
    V3_5B8A10 m60;                                           // 0x60
    float m6c;
    char _70[0xc];
    float m7c;
    float m80, m84;
    char _88[0x52d8 - 0x88];
    int m52d8;
    void MoveStorm(V3_5B8A10, float, float, int);
};
