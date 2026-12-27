#pragma once
#include "physics/Triangle_563CD0_2.h"
struct Mat_O2c { char pad[0x54]; unsigned flags; };
struct Tri_O2c { Idx_O2c e[3]; char pad[0x5c - 0x54]; Mat_O2c *mat; };
extern float g_one_56A5E0;                       // 7944ac
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
int __fastcall Triangle_TouchesCylinder(const V3_O2c *p, const Tri_O2c *t, float h, float r, const Ent_O2c *vt);
