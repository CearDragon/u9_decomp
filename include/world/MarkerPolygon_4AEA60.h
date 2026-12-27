/* 4AEA60: types for this one function (run O11h) */
#pragma once
struct V3_4AEA60 {
    float x, y, z;
    V3_4AEA60(float, float, float);
    V3_4AEA60(const V3_4AEA60 &);
    V3_4AEA60 operator-(const V3_4AEA60 &) const;
    float Dot(const V3_4AEA60 &) const;
};
inline float dot2(const V3_4AEA60 &a, const V3_4AEA60 &b) { return a.Dot(b); }
struct El_4AEA60 { int _0; int off; char _8[0x14]; V3_4AEA60 *at() { return (V3_4AEA60 *)(off + (char *)this); } };
struct Geo_4AEA60 { El_4AEA60 e[3]; };
struct Hld_4AEA60 { char _0[0x5c]; Geo_4AEA60 *geo; };
struct Shape_4AEA60 { int id; char _4[8]; Hld_4AEA60 *h; V3_4AEA60 GetLocalCornerPosition(); };
