#pragma once
// Area_56C4F0.h : shared types
struct Vec3_56C4F0 {
    float x, y, z;
    Vec3_56C4F0() {}
    Vec3_56C4F0(const Vec3_56C4F0 &);
    Vec3_56C4F0(float, float, float);
    Vec3_56C4F0 &operator=(const Vec3_56C4F0 &);
    Vec3_56C4F0 *Plus(Vec3_56C4F0 *, const Vec3_56C4F0 &);
    Vec3_56C4F0 Plus(const Vec3_56C4F0 &);
    Vec3_56C4F0 operator-(const Vec3_56C4F0 &);
    Vec3_56C4F0 Times(float);
    Vec3_56C4F0 Negated();
    void nz();
    float Dot(const Vec3_56C4F0 &);
    void cross(Vec3_56C4F0 *, const Vec3_56C4F0 *);
};
struct Plane_56E1E0 {
    Vec3_56C4F0 n; float d;
    void SetFromPoints(const Vec3_56C4F0 *, const Vec3_56C4F0 *, const Vec3_56C4F0 *);
    float dist(const Vec3_56C4F0 *);
};
struct Poly_56DE60 {
    int n;
    Vec3_56C4F0 v[12];
    int ClipToSlab(Plane_56E1E0 *, float, float);
    void ClipToPolygon(Poly_56DE60 *);
};
struct Node_56E280 {
    Vec3_56C4F0 nrm; char _p[0x10]; Node_56E280 *next;
    void Collision_SlideAlongPlanes(Vec3_56C4F0 *, Vec3_56C4F0 *, Vec3_56C4F0 *);
};
struct Lnk_56D670 { char _p[8]; Lnk_56D670 *prev; Lnk_56D670 *nxt;
    int SortTowardStart(int); int SortTowardEnd(int); };
extern int g_ae90f8;
struct Cur_56D670 {
    Lnk_56D670 *a, *b; int on; int _pad;
    Lnk_56D670 *ha, *ta, *hb, *tb;
    void SortIfNeeded();
};
extern char g_74f1a4;
extern float g_74f1b4;
struct DN_56E6A0;
struct NB_56E6A0 {
    virtual ~NB_56E6A0();
    DN_56E6A0 *nx, *pv;
    NB_56E6A0() : nx(0), pv(0) {}
};
struct DN_56E6A0 : NB_56E6A0 {
    virtual ~DN_56E6A0();
    float a, b, c;
    Vec3_56C4F0 p;
    int id;
    DN_56E6A0(float a_, float b_, float c_, const Vec3_56C4F0 &p_, int i_) { a = a_; b = b_; c = c_; p = p_; id = i_; }
};
void operator delete(void *);
void *operator new(unsigned int);
struct DL_56E6A0 {
    int _0; DN_56E6A0 *head, *tail;
    float f0c, f10, f14, f18, f1c;
    Vec3_56C4F0 pos; int id;
    void Insert(DN_56E6A0 *, DN_56E6A0 *);
    void Del(DN_56E6A0 *);
    void Append(DN_56E6A0 *);
    void AddSurface(float, float, float, Vec3_56C4F0 *, int);
};
