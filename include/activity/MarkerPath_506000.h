/* 506000: position and rotation on a path at a given time (types and inline helpers for this function; run O11g) */
#pragma once
struct V3_506000 {
    float x, y, z;
    V3_506000() {}
    V3_506000(const V3_506000 &);                // 0x5B3560
    V3_506000 &operator=(const V3_506000 &);     // 0x5B37D0
    V3_506000 operator+(const V3_506000 &) const;   // 0x5B3840
    V3_506000 operator*(float) const;            // 0x5B3900
};
struct Q4_506000 {
    float w; V3_506000 v;
    Q4_506000();                                 // 0x4FF5C0
    Q4_506000(const Q4_506000 &o) : w(o.w), v(o.v) {}
    Q4_506000 &operator=(const Q4_506000 &o) { w = o.w; v = o.v; return *this; }
    void Add(const Q4_506000 &);                 // 0x501270
    void Scale(float);                           // 0x5012B0
};
Q4_506000 __fastcall Quaternion_Scale(const Q4_506000 &, float);   // 0x501430
extern float g_Sin_506000[];                     // 0xAD7358, 0x4000 entries for a full turn
inline void set_506000(float &a, double v) { a = (float)v; }
struct M_506000 {
    int m0;
    V3_506000 *m4; float *m8; Q4_506000 *mc; float *m10;
    int m14; float m18; int m1c; float m20, m24;
    int m28, m2c, m30, m34;
    void GetPose(V3_506000 *pos, Q4_506000 *rot);
};
inline float abs_506000(float x) { return x < 0.0f ? -x : x; }
struct Tb_506000 {                                // 0xAD1348, filled by 0x5417B0
    float f[4097];                               // acos in radians
    unsigned short s[4097];                      // acos as an angle, 0x2000 for 90 degrees
    unsigned short a(float d) { return s[-(int)(d * 4096.0f)]; }
    unsigned short b(float d) { return s[(int)(d * 4096.0f)]; }
};
extern Tb_506000 g_T_506000;
inline unsigned short acos_506000(float d)
{
    if (d < 0.0f) return (unsigned short)(0x2000 - g_T_506000.a(d));
    return g_T_506000.b(d);
}
inline float sin_506000(unsigned short a) { return g_Sin_506000[a & 0x3fff]; }
inline Q4_506000 slerp_506000(const Q4_506000 &a, const Q4_506000 &b, float t)
{
    Q4_506000 r;
    float d = a.w * b.w + a.v.x * b.v.x + a.v.y * b.v.y + a.v.z * b.v.z;
    if (abs_506000(d) >= 0.99999f) {
        if (t < 0.5f) return a;
        return b;
    }
    unsigned short ang = acos_506000(d);
    if (ang == 0) return a;
    int n = (int)(ang * t);
    float inv = 1.0f / sin_506000(ang);
    r = Quaternion_Scale(Q4_506000(a), sin_506000(ang - n));
    { Q4_506000 u = Quaternion_Scale(Q4_506000(b), sin_506000(n)); r.Add(u); }
    r.Scale(inv);
    return r;
}
