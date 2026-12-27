#ifndef D1B_GEO_H
#define D1B_GEO_H
struct V3_D1b {
    float x, y, z;
    V3_D1b() {}
    V3_D1b(float, float, float);                // 0x5B35B0
    V3_D1b(const V3_D1b &);                     // 0x5B3560
    void Assign(const V3_D1b &);                   // 0x5B37D0
    void scale3(const V3_D1b &o) { x *= o.x; y *= o.y; z *= o.z; }
    void Set(float, float, float);              // 0x5B35F0
    void Scale(float);                             // 0x5B3980
    void Add(const V3_D1b &);                   // 0x5B38A0
    V3_D1b operator-(const V3_D1b &);           // 0x5B3870
};
struct Hm_D1b {
    float m[12];
    Hm_D1b();                                   // 0x4E1D50
    void SetIdentity();                                // 0x4E1D80
    void Rotate(int axis, float a);                // 0x4E20B0
    void xf(const V3_D1b *, V3_D1b *);          // 0x4E1F60
};
struct Q_D1b {
    float q[4];
    Q_D1b();                                    // 0x4FF5C0
    void SetFromEuler(float, float, float);            // 0x4FFD10
    void ToMatrixTransposed_Copy2(Hm_D1b *);                       // 0x501250
    void toMatInv(Hm_D1b *);                    // 0x501260
};
void __fastcall Matrix34_MultiplyReversed(const Hm_D1b *, const Hm_D1b *, Hm_D1b *);     // 0x4E2460
extern V3_D1b g_zero_D1b;                       // 0x131F6A8
#endif
