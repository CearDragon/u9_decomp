#pragma once
#include "physics/Triangle_563CD0_3.h"
extern "C" double sqrt(double);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(sqrt, memset)
struct Bx_O2d { float x0, y0, x1, y1, z0, z1; };        // bounds of a triangle
inline V3_O2d cross_56C4F0(const V3_O2d &a, const V3_O2d &b) { return a.cross(b); }
inline float dot_56C4F0(const V3_O2d &a, const V3_O2d &b) { return a.Dot(b); }
int __fastcall Triangle_Intersects_56C4F0(const Idx_O2d *e1, const Ent_O2d *v1, const Idx_O2d *e0, const Ent_O2d *v0, int skip);
