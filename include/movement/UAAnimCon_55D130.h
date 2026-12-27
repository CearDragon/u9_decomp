#pragma once
// UAAnimCon::UpdateJointTurns (0x55D130): look-at / turn requests on single joints (list at UAAnimCon +0x150)
#include "movement/UAAnimCon_557BD0.h"
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
struct V3_55D130 {
    float x, y, z;
    void Set(float, float, float);                    // 5B35F0
    V3_55D130 &operator=(const V3_55D130 &);          // 5B37D0
    void Normalize();                                 // 5B3630
    float Dot(const V3_55D130 &);                     // 5B3B70
    V3_55D130 cross(const V3_55D130 &);               // 5B3B10
};
struct Quat_55D130 {
    float w; V3_55D130 v;
    Quat_55D130();                                    // 4FF5C0
    Quat_55D130 &operator=(const Quat_55D130 &o) { w = o.w; v = o.v; return *this; }
    void SetAxisAngle_Copy2(const V3_55D130 &, float);              // 5000D0
    void angles(float *, float *, float *);           // 500910
    void SetFromEulerVector(const V3_55D130 &);                      // 4FFA70
};
struct Hm_55D130 { float m[12]; void TransformPointTo(const V3_55D130 *, V3_55D130 *); };                      // 4E1F60
struct Joint_55D130 {
    char _0[0xc]; Hm_55D130 hc, h3c, h6c; char _9c[0x14]; Joint_55D130 *parent;
    Quat_55D130 *GetRotation();                              // 5A6440
    void SetRotation(const Quat_55D130 &);
    void UpdateMatrices(Hm_55D130 *, Hm_55D130 *, Hm_55D130 *);
};
struct Phys_55D130 { char _0[0x2c]; Hm_55D130 h2c, h5c, h8c; Joint_55D130 *FindElement(int, int, int); void UpdateRootMatrix(); };
struct Turn_55D130 {
    virtual ~Turn_55D130();
    Turn_55D130 *next; int m8; int joint;
    char limX, limY, limZ;
    float minX, maxX, minY, maxY, minZ, maxZ;         // +0x14
    float spX, spY, spZ, maxAng;                      // +0x2c
    V3_55D130 target;                                 // +0x3c
    V3_55D130 cur;                                    // +0x48
    char fixed;                                       // +0x54
    Hm_55D130 h58;
};
struct List_55D130 { void Unlink(Turn_55D130 *); };   // 5E0D50
