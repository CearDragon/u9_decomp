// Area_5B3440: vector class V3_5B3610 (12 bytes) + one object method at 0x5B3440
struct V3_5B3610 {
    float x, y, z;
    V3_5B3610() {}
    void s0(float a, float b, float c) { x = a; y = c; z = b; }
    void s1(float a, float b, float c) { x = a; z = b; y = c; }
    void s2(float a, float b, float c) { y = c; x = a; z = b; }
    void s3(float a, float b, float c) { y = c; z = b; x = a; }
    void s4(float a, float b, float c) { z = b; x = a; y = c; }
    void s5(float a, float b, float c) { z = b; y = c; x = a; }
    void sz(float a, float b, float c) { z = c; y = b; x = a; }
    V3_5B3610 *put(float a, float b, float c) { x = a; y = b; z = c; return this; }
    void set3(float a, float b, float c) { x = a; y = b; z = c; }
    V3_5B3610(float a, float b, float c) { x = a; y = b; z = c; }
    void SetFrom(const V3_5B3610 *p);        // 0x5B3610
    void addz(V3_5B3610 *out, float dz); // 0x5B37A0
    void Negated(V3_5B3610 *out);            // 0x5B3820
#ifdef U9_MODERN
    int Times(V3_5B3610 *out, float s); // 0x5B3900
#else
    void Times(V3_5B3610 *out, float s); // 0x5B3900
#endif
#ifdef U9_MODERN
    int divk(V3_5B3610 *out, float s);  // 0x5B3940
#else
    void divk(V3_5B3610 *out, float s);  // 0x5B3940
#endif
    void cross(V3_5B3610 *out, const V3_5B3610 *b); // 0x5B3B10
    void NormalizeFast();                      // 0x5B36A0
    V3_5B3610 *Vector3(float a, float b, float c); // 0x5B35B0
    void Set(float a, float b, float c); // 0x5B35F0
    void Normalize();                    // 0x5B3630
    V3_5B3610 Plus(const V3_5B3610 &b);   // 0x5B3840
    V3_5B3610 addz(float dz);            // 0x5B37A0
};
struct Rec_5B3440;
struct HObj_5B3440 {
    void RemoveAttachment(int);   // 0x5A9000
    void MarkDirty();      // 0x5A7F00
};
struct HRec_5B3440 { HObj_5B3440 *GetAppearance(); };   // 0x4BF7B0
struct Rec_5B3440 { int a, b; HRec_5B3440 *c; };
struct Slot_5B3440 {
    int v;
    void AssertValid();        // 0x4C4E30
    void RebuildCollisionBody(int);   // 0x4C4F10
};
struct C_5B3440 {
    char _0[0x18];
    Slot_5B3440 s18;
    char _1c[0x2b0 - 0x1c];
    int m2b0;
    int m2b4;
    void RemoveHeadEffect();
};
extern Rec_5B3440 *g_Recs_5B3440;
extern V3_5B3610 g_131f698, g_131f6c8, g_131f6e8, g_131f6b8, g_131f6d8, g_131f6a8;
extern float g_750270, g_750274, g_74958c, g_749590;
extern int g_749588;
extern float a698,a69c,a6a0, a6c8,a6cc,a6d0, a6e8,a6ec,a6f0, a6b8,a6bc,a6c0, a6d8,a6dc,a6e0, a6a8,a6ac,a6b0;
inline float fisqrt_5B36A0(float v) {
    int i = g_749588 - (*(int *)&v >> 1);
    float f = *(float *)&i;
    return (g_74958c - g_749590 * v * f * f) * f;
}
inline float dot_5B36A0(const V3_5B3610 *a, const V3_5B3610 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
inline void mk3_5B3610(V3_5B3610 *p, float a, float b, float c) { p->x = a; p->y = b; p->z = c; }
