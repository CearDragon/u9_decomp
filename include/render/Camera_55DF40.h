#pragma once
// Anon_55DF40: the camera class (vftable 0x74EF30; other models: C_55DCF0, C_560FD0) as its larger methods need it
#ifndef O3K_V3_55DF40
#define O3K_V3_55DF40
struct Quat_55DF40;
struct V3_55DF40 {
    float x, y, z;
    V3_55DF40() {}
    V3_55DF40(const V3_55DF40 &);                 // 0x5B3560
    V3_55DF40(float, float, float);               // 0x5B35B0
    V3_55DF40(int, int, int);                     // 0x5B35D0
    V3_55DF40 &operator=(const V3_55DF40 &);      // 0x5B37D0
    V3_55DF40 operator-();                        // 0x5B3820
    V3_55DF40 operator+(const V3_55DF40 &);       // 0x5B3840
    V3_55DF40 operator-(const V3_55DF40 &);       // 0x5B3870
    V3_55DF40 operator*(float);                   // 0x5B3900
    V3_55DF40 operator/(float);                   // 0x5B3940
    void operator*=(float);                       // 0x5B3980
    V3_55DF40 cross(const V3_55DF40 &);           // 0x5B3B10
    float Dot(const V3_55DF40 &);                 // 0x5B3B70
    float GetLength();                                  // 0x5B3BA0
    V3_55DF40 RotatedBy(const Quat_55DF40 &);           // 0x5B4130
    V3_55DF40 rotz(float);                        // 0x5B4180
};
struct Quat_55DF40 { float w; V3_55DF40 v; Quat_55DF40(); };   // 0x4FF5C0
struct Mtx_55DF40 {
    float m[12];
    void TransformPointTo(const V3_55DF40 *, V3_55DF40 *);   // 0x4E1F60
    void SetPosition(const V3_55DF40 &);               // 0x4E2380
    void setneg(const V3_55DF40 &);               // 0x4E2310
};
struct Rot_55DF40 { char _p[4]; void toinv(Mtx_55DF40 *); void to(Mtx_55DF40 *); };   // 0x501120, 0x500FF0
struct Col_55DF40 {
    unsigned c;
    Col_55DF40(unsigned v) { c = v; }
    Col_55DF40(int r, int g, int b, int a) { c = (a << 24) | (r << 16) | (g << 8) | b; }
};
struct Dev_55DF40 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void v2c(void *);
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44();
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void s48();
#endif
    virtual int v4c(void *, void *, void *, int);
    virtual void s50(); virtual void s54(); virtual void v58(void *, void *, void *, int); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void v70(const V3_55DF40 *, const V3_55DF40 *, Col_55DF40, int);
};
struct Cont_55DF40 { volatile int data; int refs; int Load(); };                                // 0x4E3870
struct Pl_55DF40;
class K_55DF40 {
public:
    virtual void vf000();
    Dev_55DF40 *m4;
    float f8, fc; int f10;
    Mtx_55DF40 m14, m44, m74;
    float a4, a8; char _ac[0xb8 - 0xac];
    V3_55DF40 b8, c4;
    Rot_55DF40 d0; char _d4[0xe0 - 0xd4];
    V3_55DF40 e0;
    int ec, f0;
    char _f4[0x14c - 0xf4];
    int f14c;
    char _150[0x16c - 0x150];
    float f16c, f170, f174, f178;
    char _17c[0x1f0 - 0x17c];
    V3_55DF40 c[4];
    int f220;
    V3_55DF40 toWorld(const V3_55DF40 &v) { V3_55DF40 r; m74.TransformPointTo(&v, &r); return r; }
    void UpdateFrustumCorners();
    void UpdateMatrices();
    void DrawOnGround(Pl_55DF40 *);
    void DrawBoundingSphere(Pl_55DF40 *);
    void DrawNpcCylinders(Pl_55DF40 *);
    void DrawNpcSight(Pl_55DF40 *);
    void DrawNormals(Pl_55DF40 *);
};
struct Pl2_55DF40; struct Geo_55DF40;
struct Kind_55DF40 { char _p[0xa]; unsigned short w0a; };
struct Pl_55DF40 {
    char _p0[0x14]; Kind_55DF40 *p14; char _p1[0xa8 - 0x18];
    Geo_55DF40 *ma8; char _p2[0xc8 - 0xac];
    float fc8, fcc; char _p3[0xdc - 0xd0]; float fdc; char _p4[0x170 - 0xe0];
    unsigned f170; Pl_55DF40 *m174;
    V3_55DF40 *GetWorldCenter();       // 0x5A7E10
    V3_55DF40 *GetPosition();      // 0x5A7CA0
    Quat_55DF40 *GetRotation();    // 0x5A7BE0
};
extern V3_55DF40 g_arr_55DF40[16];    // 0xAE8EF0
extern V3_55DF40 g_circ_55DF40[16];   // 0xAE8FE8
extern V3_55DF40 g_zero_55DF40;       // 0x131F6A8
#endif
