// O16b: placeholders and data of 5F5CB0.cpp
#include "effects/Effect_5F5CB0.h"
Rec_O16b *g_8515d0;
extern int g_78dd54;
extern int g_991940;
int g_991944;
extern int g_991948;
unsigned char g_99194c;
extern unsigned char g_991950;
int g_991954;
int g_991958;
int g_99195c;
extern int g_9919b0;
int g_9919d8;
extern int g_9919dc;
unsigned char g_9919e8;
extern unsigned char g_9919ec;
unsigned char g_9919f0;
int g_9919f4;
extern unsigned char g_9919f8;
int g_9919fc;
extern int g_991a00;
int g_991a04;
int g_991a08;
extern int g_991a0c;
int g_991a10;
int g_991a14;
int g_991a18;
int g_991a1c;
int g_991a24;
int g_991a28;
int g_991a2c;
int g_991a30;
int g_991a34;
int g_991a38;
int g_991a3c;
int g_991a40;
extern int g_992130;
int g_993138;
extern int g_993144;
int g_993148;
int g_99314c;
int g_993150;
int g_993154;
extern int g_993158;
int g_993204;
int g_993208;
int g_99320c;
int g_993210;
int g_993214;
int g_993218;
int g_99321c;
unsigned char g_993220;
int g_993228;
int g_99322c;
unsigned char g_993230;
int g_993238;
int g_993244;
int g_993248;
int g_99324c;
int g_993250;
int g_993254;
int g_993258;
int g_99325c;
int g_993260;
int g_993264;
V3_O16b::V3_O16b(int, int, int) {}
V3_O16b::V3_O16b(float, float, float) {}
V3_O16b::V3_O16b(const V3_O16b &) {}
V3_O16b &V3_O16b::operator=(const V3_O16b &) { return *this; }
V3_O16b V3_O16b::operator-(const V3_O16b &) const { return V3_O16b(0, 0, 0); }
V3_O16b &V3_O16b::Scale_5B3980(float) { return *this; }
void Quat_O16b::SetAxisAngle_Copy2(const V3_O16b &, float) {}
const V3_O16b &Node_O16b::GetWorldPosition() { return *(V3_O16b *)this; }
Node_O16b *Inner_O16b::FindElement(int, int, int) { return 0; }
void Inner_O16b::UpdateMatrices() {}
V3_O16b &Obj_O16b::GetScale() { return *(V3_O16b *)this; }
Inner_O16b *Obj_O16b::GetAppearance() { return 0; }
short Obj_O16b::GetAppearanceNumber() { return 0; }
Quat_O16b Obj_O16b::GetRotation() { return *(Quat_O16b *)this; }
Slot_O16b::Slot_O16b(const Slot_O16b &) {}
Slot_O16b &Slot_O16b::operator=(const Slot_O16b &) { return *this; }
void Slot_O16b::Release_4C3B90(int) {}
void Slot_O16b::AssertValid() {}
unsigned Slot_O16b::GetProperty(unsigned char) { return 0; }
V3_O16b Loc_O16b::GetCornerPosition() { return V3_O16b(0, 0, 0); }
Loc_O16b *__fastcall MarkerPolygon_FindFirstInObject(Loc_O16b *, Obj_O16b *, int, int) { return 0; }
Ent_O16b *Set_O16b::StartEffect() { return 0; }
Op_O16b *f50be80() { return 0; }
Cur_O16b *__fastcall CreateState(Op_O16b *) { return 0; }
Def_O16b *__fastcall CloneForObject(Slot_O16b *) { return 0; }
Set_O16b *__fastcall EffectTemplate_Create(Def_O16b *, Set_O16b *, Set_O16b *, Set_O16b *,
    Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *,
    Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *, Cur_O16b *,
    Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *, Set_O16b *) { return 0; }
Ent_O16b *__fastcall Effect_SpawnSpellObjectToObject(int, int, Slot_O16b, Slot_O16b, int, int, int, int) { return 0; }
Ent_O16b *__fastcall Effect_SpawnSpellOnObject(int, int, Slot_O16b, int, int, int, int) { return 0; }
Ent_O16b *__fastcall Effect_SpawnAtPoint(int, int, V3_O16b, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
P3_O16b::P3_O16b(int, int, short) {}
P3_O16b::P3_O16b(const V3_O16b &) {}
V3_O16b::V3_O16b(const P3_O16b &) {}
V3_O16b &V3_O16b::operator=(const P3_O16b &) { return *this; }
V3_O16b V3_O16b::RotatedBy(const Quat_O16b &) const { return V3_O16b(0, 0, 0); }
Quat_O16b::Quat_O16b(const V3_O16b &, float) {}
P3_O16b Obj_O16b::GetPosition() { return P3_O16b(0, 0, 0); }
V3_O16b Obj_O16b::GetBodyCenter() { return V3_O16b(0, 0, 0); }
Obj_O16b *Iter_O16b::FirstOfTypeNear(const P3_O16b &, int, int, int) { return 0; }
int Slot_O16b::Acquire(Obj_O16b *) { return 0; }
void Slot_O16b::AddReference(int) {}
float __fastcall Npc_GetYaw_4B3BD0(int) { return 0; }
float __stdcall Poof_RandomFloatInRange_50F6D0_2(float, float) { return 0; }
V3_O16b __fastcall Collision_CastSphere(const V3_O16b &, const V3_O16b &, float, int) { return V3_O16b(0, 0, 0); }
Ent_O16b *__fastcall Effect_SpawnOnObject(int, int, Slot_O16b, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
