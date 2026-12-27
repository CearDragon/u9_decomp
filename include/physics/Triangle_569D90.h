#pragma once
#include "physics/Triangle_563CD0_2.h"
extern "C" double sqrt(double);
extern "C" double acos(double);
#pragma intrinsic(sqrt, acos)
struct V3i_569D90 : V3_O2c { V3i_569D90(int, int, int); };           // 5b35d0
struct V3n_569D90 : V3_O2c {
    V3n_569D90 &operator=(const V3_O2c &a) { *(V3_O2c *)this = a; return *this; }
    V3_O2c Negated() const;                                              // 5b3820
};                  // 5b3820
int __fastcall Triangle_GetHeightInCylinder(const V3_O2c *p, const Idx_O2c *f, float r, const Ent_O2c *vt, float *lo, float *hi, float *ang, V3n_569D90 *nrm);
