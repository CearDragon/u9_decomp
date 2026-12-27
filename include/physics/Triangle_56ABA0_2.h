#pragma once
#include "physics/Triangle_56A5E0.h"
extern "C" double acos(double);
extern "C" double atan2(double, double);
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(acos, atan2, sin, cos)
struct V3i_56ABA0 : V3_O2c { V3i_56ABA0(int, int, int); };           // 5b35d0
struct Pln_56ABA0 { float x, y, z, w; void SetFromNormalAndPoint(const V3_O2c &n, const V3_O2c &p); };   // 4a6570
int __fastcall Triangle_FindSlidePlane(const V3_O2c *from, const V3_O2c *p, float h, float r, const Tri_O2c *t, const Ent_O2c *vt,
                       const V3_O2c *dir, Pln_56ABA0 *out);
