// Area_4FF450: quaternion class (w, v) and its helpers
#ifndef AREA_4FF450_H
#define AREA_4FF450_H
struct V3_4FF5A0 {
    float x, y, z;
    V3_4FF5A0() {}
    V3_4FF5A0(float, float, float);                       // 0x5B35B0
    V3_4FF5A0(const V3_4FF5A0 &);                         // 0x5B3560
    V3_4FF5A0 &operator=(const V3_4FF5A0 &);              // 0x5B37D0
    void Set(float, float, float);                        // 0x5B35F0
    void nz();                                            // 0x5B3630
    float Dot(const V3_4FF5A0 &);                         // 0x5B3B70
    void Scale(float);                                       // 0x5B3980
    void Add(const V3_4FF5A0 &);                          // 0x5B38A0
#ifdef WANT_Q_5003A0
    V3_4FF5A0 Times(float);                                 // 0x5B3900
    V3_4FF5A0 add2(const V3_4FF5A0 &);                    // 0x5B3840
    V3_4FF5A0 cross(const V3_4FF5A0 &);                   // 0x5B3B10
#endif
};
struct Quat_4FF5A0 {
    float w;
    V3_4FF5A0 v;
    Quat_4FF5A0();                                        // 0x4FF5C0
    Quat_4FF5A0(float, const V3_4FF5A0 &);                // 0x4FF5E0 (ctor-like)
    Quat_4FF5A0 &operator=(const Quat_4FF5A0 &);          // 0x4FFFC0
    void Set(float, const V3_4FF5A0 &);                   // 0x500160
    void Conjugate();                                           // 0x5006B0
    Quat_4FF5A0 conj();                                   // 0x5006D0
    float GetLength();                                          // 0x500730
    void SetYaw(float);                                     // 0x500780
    float angle();                                        // 0x500800
    void ToMatrix(float *);                                    // 0x501120
    void frommat(const float *);                          // 0x4FF8B0
    void fromeuler(const float *);                        // 0x4FFA70
    void fromeuler3(float, float, float);                 // 0x4FFD10
    void Add(const Quat_4FF5A0 &);                        // 0x501270
    Quat_4FF5A0 *SetAxisAngle(const V3_4FF5A0 *, float);
    Quat_4FF5A0 *SetAxisLetterAngle(int, float);                        // 0x4FF690
    void Normalize();                                     // 0x5007B0
    void GetEuler(float *, float *, float *);              // 0x500910
    void GetEulerDegrees(int *, int *, int *);                      // 0x500820
#ifdef WANT_Q_5003A0
    Quat_4FF5A0(const Quat_4FF5A0 &);                     // 0x4B04E0
    void SetFromDirection(V3_4FF5A0);                                 // 0x5003A0
#endif
};
#ifdef WANT_Q_5003A0
struct QP_4FF5A0 { float w; V3_4FF5A0 v; void normalize(); };   // 0x5007B0, no ctor
struct QI_4FF5A0b { float w; V3_4FF5A0 v; QI_4FF5A0b() { w = 1.0f; v.Set(0, 0, 0); } };
extern double g_Roll_4FF5A0;                              // 0x74B098
#endif
#endif
