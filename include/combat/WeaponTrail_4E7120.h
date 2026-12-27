#ifndef O7D_4E7120_H
#define O7D_4E7120_H
/* 4E7120: ribbon trail of BloodTrail (two edges a, b per link) */
struct V3_4E7120 {
    float x, y, z;
    V3_4E7120 &operator=(const V3_4E7120 &);      // 5B37D0
    V3_4E7120 operator-(const V3_4E7120 &) const; // 5B3870
    void operator+=(const V3_4E7120 &);           // 5B38A0
    void operator-=(const V3_4E7120 &);           // 5B38D0
    void Divide(float);                            // 5B39B0
};
struct Edge_4E7120 { V3_4E7120 pos; float r, g, b, a, f1c, f20, f24, f28, u, v; };
struct Pair_4E7120 { Edge_4E7120 a, b; };
extern unsigned g_Ticks_4E7120;                   // 83D39C
#endif
