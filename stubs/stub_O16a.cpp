// O16a: placeholders and data of 60CBE0.cpp
#include "effects/Effect_60CBE0.h"
Rec_O16a *g_8515d0;
int g_78dd54;
int g_991940;
int g_991948;
unsigned char g_991950;
int g_991970;
int g_991974;
int g_9919b0;
int g_9919b8;
int g_9919dc;
unsigned char g_9919ec;
int g_9919f0;
unsigned char g_9919f8;
unsigned char g_9919fc;
int g_991a00;
int g_991a0c;
int g_992130;
int g_993144;
int g_993158;
unsigned char g_99322c;
char g_991658[4];
V3_O16a::V3_O16a(int, int, int) {}
V3_O16a::V3_O16a(float, float, float) {}
V3_O16a::V3_O16a(const V3_O16a &) {}
V3_O16a &V3_O16a::operator=(const V3_O16a &) { return *this; }
V3_O16a V3_O16a::operator-(const V3_O16a &) const { return V3_O16a(0, 0, 0); }
V3_O16a &V3_O16a::Scale_5B3980(float) { return *this; }
void Quat_O16a::SetAxisAngle_Copy2(const V3_O16a &, float) {}
const V3_O16a &Node_O16a::GetWorldPosition() { return *(V3_O16a *)this; }
Node_O16a *Inner_O16a::FindElement(int, int, int) { return 0; }
void Inner_O16a::UpdateMatrices() {}
V3_O16a &Obj_O16a::GetScale() { return *(V3_O16a *)this; }
Inner_O16a *Obj_O16a::GetAppearance() { return 0; }
short Obj_O16a::GetAppearanceNumber() { return 0; }
Quat_O16a Obj_O16a::GetRotation() { return *(Quat_O16a *)this; }
Slot_O16a::Slot_O16a(const Slot_O16a &) {}
Slot_O16a &Slot_O16a::operator=(const Slot_O16a &) { return *this; }
void Slot_O16a::Release_4C3B90(int) {}
void Slot_O16a::AssertValid() {}
unsigned Slot_O16a::GetProperty(unsigned char) { return 0; }
V3_O16a Loc_O16a::GetCornerPosition() { return V3_O16a(0, 0, 0); }
Loc_O16a *__fastcall MarkerPolygon_FindFirstInObject(Loc_O16a *, Obj_O16a *, int, int) { return 0; }
Ent_O16a *Set_O16a::StartEffect() { return 0; }
Op_O16a *f50be80() { return 0; }
Cur_O16a *__fastcall CreateState(Op_O16a *) { return 0; }
Def_O16a *__fastcall CloneForObject(Slot_O16a *) { return 0; }
Set_O16a *__fastcall EffectTemplate_Create(Def_O16a *, Set_O16a *, Set_O16a *, Set_O16a *,
    Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *,
    Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *, Cur_O16a *,
    Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *, Set_O16a *) { return 0; }
extern "C" int _stricmp(const char *, const char *);
extern "C" int _stricmp(const char *, const char *) { return 0; }
float __fastcall Poof_RandomSignedInt_50F690_2(int) { return 0; }
float __fastcall Poof_RandomIntInRange_50F720_2(int, int) { return 0; }
Ent_O16a *__fastcall Effect_SpawnSpellObjectToObject(int, int, Slot_O16a, Slot_O16a, int, int, int, int) { return 0; }
Ent_O16a *__fastcall Effect_SpawnSpellOnObject(int, int, Slot_O16a, int, int, int, int) { return 0; }
Ent_O16a *__fastcall Effect_SpawnAtPoint(int, int, V3_O16a, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
