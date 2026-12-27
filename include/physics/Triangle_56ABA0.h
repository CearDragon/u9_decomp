// Area_56ABA0.h : shared types
void *operator new(unsigned);
struct V3_56ABA0 {
    float x, y, z;
    V3_56ABA0() {}
    V3_56ABA0(const V3_56ABA0 &);
    V3_56ABA0 &operator=(const V3_56ABA0 &);
    V3_56ABA0 operator-(const V3_56ABA0 &);
    V3_56ABA0 add(const V3_56ABA0 &);
    V3_56ABA0 scale(float);
    V3_56ABA0 cross(const V3_56ABA0 &);
    float dot(const V3_56ABA0 &);
    void nz();
    void m38a0(const V3_56ABA0 &);
};
struct Ent_56B540 { V3_56ABA0 p; V3_56ABA0 n; };
struct Idx_56B540 { int i; char _p[0x18]; };
struct Poly_56B540 {
    int n;
    V3_56ABA0 v[11];
    void ClipToPolygon(Poly_56B540 *);
};
struct ListEl_56B4F0 { int a, b, c; ListEl_56B4F0 *next; };
struct Hnd_56BCA0 { volatile int v; int slow(); };
struct Tab_56BCA0 {
    Hnd_56BCA0 *h;
    char *base;
    int off() { if (h->v == 0) return h->slow(); return h->v; }
};
struct Mat_56B5F0 { char _p[0x54]; unsigned fl; };
struct Face_56B5F0 { Idx_56B540 e[3]; char _q[8]; Mat_56B5F0 *m; };
struct Ms_56B5F0 {
    char _p[0x30];
    Tab_56BCA0 t;
    Face_56B5F0 *getf();
    Ent_56B540 *getv();
};
struct Hm_56BCA0 { char d[0x30]; void xf(V3_56ABA0 *, V3_56ABA0 *); };
struct Rf_56BCA0 { char _p[0xc]; Hm_56BCA0 hm; char _q[0xac - 0x3c]; Ms_56B5F0 *fac; };
struct Ph_56BCA0 { char _p[0xbc]; V3_56ABA0 vbc; float fc8; float fcc; };
struct Bd_56B3A0 {
    char _p[0x4c];
    unsigned f4c;
    Ph_56BCA0 *p50;
    Tab_56BCA0 t;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _q[0x68 - 0x5c];
#else
    char _q[0x64 - 0x5c];
#endif
    Rf_56BCA0 *m68;
    char _r[4];
    int m70;
    char _s[0x104 - 0x74];
    float f104;
    float f108;
};
struct Ct_56B3A0 {
    Bd_56B3A0 *a, *b;
    char _p[0x18];
    int w[4];
    unsigned f30;
    ListEl_56B4F0 *list;
    void *f38, *f3c;
    int f40, f44;
    void Init_56B3A0();
    void AddFace(int, int, int);
    void TestFaceAgainstShape(void *, void *);
    unsigned TestFaceAgainstMesh(Face_56B5F0 *, Ent_56B540 *);
};
int __fastcall Triangle_OverlapsCoplanar(Idx_56B540 *, Ent_56B540 *, Idx_56B540 *, Ent_56B540 *);
int __fastcall Triangle_TouchesSphere(V3_56ABA0 *, void *, float, void *);
unsigned __fastcall Triangle_TouchesCylinder(V3_56ABA0 *, void *, float, float, void *);
