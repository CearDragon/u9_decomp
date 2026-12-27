#ifndef O6I_NPF_H
#define O6I_NPF_H
#include "movement/NewPathfinder_501B10.h"
extern "C" double sin(double); extern "C" double cos(double); extern "C" double asin(double);
extern "C" double tan(double);
#pragma intrinsic(sin, cos, asin, tan)
struct P3i_NPF { int x, y; short z; short pad; };
struct V3_NPF {
    float x, y, z;
    V3_NPF() {}
    V3_NPF(const V3_NPF &);
    V3_NPF(const P3i_NPF &);
    V3_NPF(float, float, float);
    V3_NPF(int, int, int);
    V3_NPF &operator=(const V3_NPF &);
    V3_NPF operator+(const V3_NPF &) const;
    V3_NPF operator-(const V3_NPF &) const;
    V3_NPF cross(const V3_NPF &) const;
    float Dot(const V3_NPF &) const;
    float len2d() const;
    void Normalize();
    void Scale(float);
    int EqualsRounded(const V3_NPF &) const;
    V3_NPF rotz(float a) const {
        return V3_NPF(x * (float)cos(a) - y * (float)sin(a), x * (float)sin(a) + y * (float)cos(a), 0.0f);
    }
};
struct EntP_NPF { P3i_NPF GetPosition(); };
struct Map_NPF { char _p[0x2c]; int w2c, w30; char _q[0xb8 - 0x34]; unsigned char flb8; };
struct Av_NPF { char _p[0xcc]; Map_NPF *mcc; };
extern Av_NPF *g_Av_NPF;
#define V3AT(a) (*(V3_NPF *)(a))
#endif
