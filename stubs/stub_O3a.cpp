#include "ai/AI_Avatar_741CA8.h"
#include "ai/AI_Avatar_4168A0.h"
SpM_416E20 *g_SpM_416E20;
char g_At2_417B40[12];
char g_At3_417B40[12];
char g_At4_417B40[12];
char g_At5_417B40[12];
void Slot_416E20::AddReference(int) throw() {}
Ref248 *Spell_416E20::GetSpell() { return 0; }
Spell_416E20 *SpM_416E20::FindSpellByCaster(int, Slot_416E20) { return 0; }
void Obj_417B40::Play(const char *, int, int) {}
Obj_417B40 *Act_417B40::Find() { return 0; }
#include "actor/AvatarTorch_742190_2.h"
#include "ai/AI_Base_43C350.h"
Snd_41A200 g_snd_41A200;
void Col_41A200::SetColor(unsigned char, unsigned char, unsigned char) {}
void Col_41A200::SetRadius(float) {}
void Snd_41A200::MarkLitModelsDirty(Col_41A200 *, int, int) {}
P3_O3a::P3_O3a(const float *) {}
V3_O3a::V3_O3a(float, float, float) {}
V3_O3a::V3_O3a(const P3_O3a &) {}
V3_O3a::V3_O3a(const V3_O3a &) {}
Rot_O3a::Rot_O3a() {}
void Rot_O3a::SetFromEuler(float, float, float) {}
void Ob_O3a::SetScale(const V3_O3a &, int) {}
void Ob_O3a::PlaySoundByName(const char *, const char *, int) {}
int Rel_O3a::GetNoTouch() { return 0; }
int Nrec_O3a::StickObjectInBody(int, int, V3_O3a) { return 0; }
void Qm_O3a::GetShortestVector(V3_O3a *, const V3_O3a *, const V3_O3a *) {}
ElemSlot __fastcall Object_CreateByType(int, const P3_O3a *, Rot_O3a *, int) { ElemSlot s; return s; }
void __fastcall FadeOutItem_Start_4B2A20_4(ElemSlot, int, int, int, int, int) {}
void __fastcall Object_DeleteFromMap(Ob_O3a *, int) {}
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18(float) { return 0; }
char g_res0_O3a[12];
char g_blood_O3a[12];
void Nm_O3a::SendIdleNpcToCombat(int, int) {}
char Pl_O3a::HasOpenContainer() { return 0; }
Pl_O3a *Pm_O3a::GetRoot() { return 0; }
Pm_O3a *g_pm_O3a;
struct Vec3;
struct LNode;
struct Wld { LNode *FindBodiesOnSegment(Vec3 *, Vec3 *, int, int); };
struct Sys851;
struct ElemSlot_4475A0 { int v; ElemSlot_4475A0(); ElemSlot_4475A0(const ElemSlot_4475A0 &); ~ElemSlot_4475A0(); };
struct Vec3_4475A0;
struct P3_445 { int x, y; short z; P3_445(const Vec3_4475A0 &); };
P3_445::P3_445(const Vec3_4475A0 &) {}
struct Rot_445 { int w[4]; Rot_445(); };
Rot_445::Rot_445() {}
ElemSlot_4475A0 __fastcall Object_CreateByType_437330(int, P3_445 *, Rot_445 *, int) { return *(ElemSlot_4475A0 *)0; }
void __fastcall Effect_SpawnOnObject_60C300(int, int, ElemSlot_4475A0, float, float, float, float, float, float, float, float, float, float, float, float) {}
struct Ref248_4475A0 { ElemSlot_4475A0 GetSummonedCreature(); };
ElemSlot_4475A0 Ref248_4475A0::GetSummonedCreature() { return *(ElemSlot_4475A0 *)0; }
struct Mgr_4475A0 { Ref248_4475A0 *CastSpell(ElemSlot_4475A0, int, ElemSlot_4475A0, int, int, int); };
Ref248_4475A0 *Mgr_4475A0::CastSpell(ElemSlot_4475A0, int, ElemSlot_4475A0, int, int, int) { return 0; }
Mgr_4475A0 *g_Spell;
#include "actor/AvatarTorch_419C10.h"
V3_419::V3_419(float, float, float) {}
V3_419::V3_419(const P3_419 &) {}
V3_419::V3_419(const V3_419 &) {}
void V3_419::Set(float, float, float) {}
void Ob_419::AddFlags(int) {}
P3_419 Ob_419::GetPosition() { P3_419 p; return p; }
Ob_419 *Get_419::Get_408BA0() { return 0; }
Col_419::Col_419(unsigned char, unsigned char, unsigned char, V3_419, float, float, int) {}
void Col_419::SetOffset(V3_419) {}
void Col_419::SetFlickerRate(float) {}
void Col_419::SetFlickerDepth(float) {}
void Col_419::SetFlickerKind(int) {}
void Col_419::SetFlickerColorShift(float) {}
void Cat_419::AttachLight(Col_419 *, ElemSlot, int) {}
int Nod_419::FindId(const char *) { return 0; }
int Fx_419::GetKey() { return 0; }
Fx_419 *__fastcall Effect_SpawnOnObject(int, int, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
Cat_419 g_cat_419;
Nod_419 *g_nod_419;
char g_node_419[16];
#include "ai/AI_Avatar_417150.h"
P3_417150 Ob_417150::GetPosition() { P3_417150 p; return p; }
void Sl_417150::AssertValid() {}
void Ctl_417150::AvatarView_EndTargeting() {}
ElemSlot __fastcall Object_CreateAt(int, const P3_417150 &, int) { return *(ElemSlot *)0; }
Ref248 *SpM_417150::CastSpell(ElemSlot, int, ElemSlot, int, int, int) { return 0; }
SpM_417150 *g_spm_417150;
Mgr_417150 *g_mgr_417150;
int g_tick_417150;
Nm_417150 *g_npc_417150;
// linkfix: unresolved, placeholder
