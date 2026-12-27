extern int g_78f568, g_ad0f1c, g_ad0f48, g_ad0f4c;
extern int g_993284, g_993278, g_99327c, g_993288, g_993290, g_993298;
extern char g_9932a0[];
extern unsigned g_ad0f58;
struct V3_517480 { float x, y, z; };
struct Rec_517480 { int a, b; struct Big_517480 *obj; };
extern Rec_517480 *g_Recs_517480;
struct ElemSlot_517480 {
    int v;
    ElemSlot_517480() { v = 0; }
    void release(int);
    void fixup(int);
    void touch();
    struct Big_517480 *get();
    int live() { return v != 0 && g_Recs_517480[v].obj != 0; }
    void set(int o) { release(v); v = o; fixup(o); }
    ~ElemSlot_517480() { release(v); v = 0; }
};
struct Big_517480 {
    char _0[0x110];
    int f110, f114;
    char _118[4];
    int *f11c;
    float cast(int, V3_517480 *, V3_517480 *, float, int);
};
struct Rec2_517480 { char _0[0xa]; unsigned short type; };
class Arrow_517480 {
public:
    char _0[0xdc];
    ElemSlot_517480 mDC;
    char _e0[0x108 - 0xe0];
    int m108, m10c;
    bool CastFlightRay(V3_517480 a, V3_517480 b, ElemSlot_517480 s);
    bool f518070_b(V3_517480 a, V3_517480 b, int p7);
};
extern "C" double asin(double);
#pragma intrinsic(asin)
struct V3b_517FA0 {
    float x, y, z;
    V3b_517FA0(const V3b_517FA0 &);
    void nz();
    float dot(const V3b_517FA0 *);
};
struct X_517FA0 {
    float w;
    V3b_517FA0 v;
    X_517FA0();
    void set(V3b_517FA0 *);
};
X_517FA0 __stdcall F517FA0(V3b_517FA0 p);
struct R_517FA0 {
    float w;
    V3b_517FA0 v;
    R_517FA0(float a, const V3b_517FA0 &b) : v(b) { w = a; }
};
struct R2_517FA0 {
    float w;
    V3b_517FA0 v;
    R2_517FA0(float a, const V3b_517FA0 &b) : w(a), v(b) {}
};
R_517FA0 __stdcall F517FA0_b(V3b_517FA0 p);
R2_517FA0 __stdcall F517FA0_c(V3b_517FA0 p);
struct R3_517FA0 {
    float w;
    V3b_517FA0 v;
    R3_517FA0(const X_517FA0 &x) : w(x.w), v(x.v) {}
};
struct R4_517FA0 {
    float w;
    V3b_517FA0 v;
    R4_517FA0(const V3b_517FA0 &b, float a) : v(b), w(a) {}
};
R3_517FA0 __stdcall F517FA0_g(V3b_517FA0 p);
R4_517FA0 __stdcall F517FA0_h(V3b_517FA0 p);
R2_517FA0 __stdcall F517FA0_d(V3b_517FA0 p);
