#pragma once
#include "magic/SpellInferno_645D20.h"
V3_645D20 __fastcall Collision_CastSphere(const V3_645D20 &, const V3_645D20 &, float, int);
struct VPos_SLS : V3_645D20 { VPos_SLS(const P3_645D20 &); };
struct PInt_SLS { int x, y; short z; PInt_SLS(const V3_645D20 &); };
struct ObjV_SLS { P3_645D20 GetPosition(); };
ElemSlot_645D20 __fastcall Object_CreateAt(int, const PInt_SLS &, int);
struct VArg_SLS { float x, y, z; VArg_SLS(const P3_645D20 &); };
void __fastcall Damage_Area(int, VArg_SLS, int, int, ElemSlot_645D20, int, int);
