#pragma once
struct V3_55DF40a {
    float x, y, z;
    V3_55DF40a() {}
    V3_55DF40a(float, float, float);                  // 0x5B35B0
    void Set(float, float, float);                   // 0x5B35F0
    V3_55DF40a &operator=(const V3_55DF40a &);         // 0x5B37D0
    V3_55DF40a operator+(const V3_55DF40a &);          // 0x5B3840
};
struct Hm_55DF40a { float m[12]; Hm_55DF40a(); };      // 0x4E1D50
struct Q_55DF40a { float q[4]; Q_55DF40a(); void GetEuler(float *, float *, float *); };  // 0x4FF5C0
struct L_55DF40a {
    virtual ~L_55DF40a() { Clear(); }
    void Clear();
    void *f4, *f8;
    L_55DF40a() { f4 = 0; f8 = 0; }
};
struct Ip_55DF40a { float a, b, c, d; Ip_55DF40a() { d = 0.0f; } };
struct Elem_55DF40a { char b[0x134]; Elem_55DF40a(); ~Elem_55DF40a(); void SetDepth(float); };
struct Dev_55DF40a { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(float); virtual void v14(float); };
extern V3_55DF40a g_ae8ef0[16], g_ae8fe8[16];
extern bool g_ae90d0;
struct Cfg_55DF40a { unsigned v; unsigned get() { unsigned r = v; return r; } };
extern Cfg_55DF40a g_98f710, g_98f75c, g_98f7f4, g_98f840, g_9913f8;
extern int g_ae90e4;
extern float g_79448c, g_794490;
extern char g_990efc[];
class C_55DF40a {
public:
    virtual void vf000(int, int, int, int, int, void *, int, int, int, int);
    virtual void vf004(V3_55DF40a *);
    virtual void vf008(float, float, float);
    virtual int vf00C(int);
    virtual void vf010();
    virtual void vf014(void *);
    Dev_55DF40a *m4;
    float f8, fc;
    int f10;
    Hm_55DF40a m14, m44, m74;
    float a4, a8, ac, b0, b4;
    V3_55DF40a b8, c4;
    Q_55DF40a d0;
    V3_55DF40a e0;
    int ec, f0, f4, f8p, cur;
    Elem_55DF40a *p100;
    int f104;
    char f108; char _109[3];
    float f10c, f110;
    int f114;
    L_55DF40a L118, L124, L130;
    char f13c; char _13d[3];
    float f140, f144, f148;
    int f14c, f150, f154, f158;
    float f15c, f160, f164, f168, f16c, f170;
    int f174, f178, f17c;
    Ip_55DF40a ip[7];
    int f1f0[12];
    int f220;
#if U9_VER >= 118    // 1.18 added it
    float f224;
#else

#endif
    int f228, f22c, f230, f234, f238, f23c, f240, f244, f248;
    char f24c, f24d;
    C_55DF40a();
    void UpdateMatrices();
    void SetFarClip(float v) {
        f16c = v;
        if (v < 1.0f) f16c = 1.0f;
        ip[5].b = -1.0f;
        f220 = 0;
        ip[5].d = f16c;
        if (m4) m4->v10(ip[5].d);
    }
    void SetMiddleClip(float v) {
        f170 = v;
        if (v < 1.0f) f170 = 1.0f;
        ip[6].b = -1.0f;
        f220 = 0;
        ip[6].d = f170;
        if (m4) m4->v14(ip[6].d);
    }
};
