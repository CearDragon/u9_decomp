struct ElemSlot { int v; ElemSlot(const ElemSlot &); ElemSlot(int) { v = 0; } ~ElemSlot(); };
struct T1_ExplosionProcess { int a, b, c, d; };
struct T3_ExplosionProcess { int a, b, c; };
struct Obj_ExplosionProcess { T1_ExplosionProcess GetRotation_4BECE0(); T3_ExplosionProcess GetPosition_4BE730(); };
T1_ExplosionProcess Obj_ExplosionProcess::GetRotation_4BECE0() { T1_ExplosionProcess t = {0,0,0,0}; return t; }
T3_ExplosionProcess Obj_ExplosionProcess::GetPosition_4BE730() { T3_ExplosionProcess t = {0,0,0}; return t; }
ElemSlot __fastcall Object_CreateByType_437330(int, const T3_ExplosionProcess &, const T1_ExplosionProcess &, int) { return ElemSlot(0); }
struct Pt_65F410 { int x, y; short z; };
struct V3_Z28u;
struct Q_65F410 { Q_65F410 *SetAxisAngle(const V3_Z28u &, float); };
struct V_65F410 { V_65F410 *Vector3(const Pt_65F410 *); };
struct Obj_65F410 { Pt_65F410 *GetPosition(Pt_65F410 *); Q_65F410 *GetRotation(Q_65F410 *); };
struct Lk_65F410 { Obj_65F410 *FindByLinkAndType(int, int, int); };
struct Av_65F410 { void ChangeMap(int, int, int, V_65F410 *, Q_65F410 *, int); };
Q_65F410 *Q_65F410::SetAxisAngle(const V3_Z28u &, float) { return 0; }
V_65F410 *V_65F410::Vector3(const Pt_65F410 *) { return 0; }
Pt_65F410 *Obj_65F410::GetPosition(Pt_65F410 *) { return 0; }
Q_65F410 *Obj_65F410::GetRotation(Q_65F410 *) { return 0; }
Obj_65F410 *Lk_65F410::FindByLinkAndType(int, int, int) { return 0; }
void Av_65F410::ChangeMap(int, int, int, V_65F410 *, Q_65F410 *, int) {}
int __fastcall Map_GetManager_4DF250_8(int) { return 0; }
Q_65F410 *__fastcall Quaternion_Multiply(Q_65F410 *, Q_65F410 *, Q_65F410 *) { return 0; }
struct P3_6508D0 { int x, y, z; };
struct O_6508D0 { P3_6508D0 *GetPosition(P3_6508D0 *); };
struct T_6508D0 { int GetCellTextureAndVariantWrapped(int, int, int *, int *); };
P3_6508D0 *O_6508D0::GetPosition(P3_6508D0 *) { return 0; }
int T_6508D0::GetCellTextureAndVariantWrapped(int, int, int *, int *) { return 0; }
struct G_650BD0;
struct Rec_650BD0;
G_650BD0 *g_game;
Rec_650BD0 *s_recs;
struct Obj_SF;
struct V3_SF;
struct Pt_64F840 { int x, y; short z; Pt_64F840(const V3_SF &); };
Pt_64F840::Pt_64F840(const V3_SF &) {}
struct Vb_64F840 { float x, y, z; Vb_64F840(const Vb_64F840 &); Vb_64F840(int, int, int); };
struct Vs_64F840 { void AssignFromPoint(const Pt_64F840 *); };
struct Obj_64F840 { Pt_64F840 *GetPosition(Pt_64F840 *); void ApplyImpulseWithSpin(const Vb_64F840 &); };
struct Map_64F840;
struct Av_64F840;
Av_64F840 *g_Av_64F840;
struct It_64F840 { char _p[100]; int FirstNearInMap(Map_64F840 *, const Pt_64F840 *, int, int, int); int NextNear(); };
struct SlotF_64F840 { int v; int acquire(int); };
Pt_64F840 *Obj_64F840::GetPosition(Pt_64F840 *) { return 0; }
void Obj_64F840::ApplyImpulseWithSpin(const Vb_64F840 &) {}
void Vs_64F840::AssignFromPoint(const Pt_64F840 *) {}
int It_64F840::FirstNearInMap(Map_64F840 *, const Pt_64F840 *, int, int, int) { return 0; }
int It_64F840::NextNear() { return 0; }
int SlotF_64F840::acquire(int) { return 0; }
Vb_64F840::Vb_64F840(const Vb_64F840 &) {}
Vb_64F840::Vb_64F840(int, int, int) {}
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35(int) { return 0; }
void __fastcall Damage_Area(int, Vb_64F840, int, int, ElemSlot, int, int) {}
Obj_SF *__fastcall Effect_SpawnSpellObjectToObject_5F59D0(void *, int, ElemSlot, ElemSlot, int, int, int, int) { return 0; }
class Spell { public: int PlayCastAnimation(); };
int Spell::PlayCastAnimation() { return 0; }
struct Pt_650BD0;
struct Q_650BD0;
struct Vf_650BD0 { Vf_650BD0 *mk(int, int, int); void AssignFromPoint(const Pt_650BD0 *); int EqualsRounded(const Vf_650BD0 &); void Assign(const void *); };
struct Pt_650BD0 { Pt_650BD0 *set(const Vf_650BD0 *); };
struct SlotI_650BD0 { int v; void AddReference(int); };
struct Obj_650BD0v { Pt_650BD0 *GetPosition(Pt_650BD0 *); Q_650BD0 *GetRotation(Q_650BD0 *); void WakePhysics(); };
struct SpX_650BD0 { unsigned short ChooseReagent(); char PlayCastAnimation_5F3250(); void StartCameraOrbit(SlotI_650BD0); void NotifyCaster(); };
Vf_650BD0 *Vf_650BD0::mk(int, int, int) { return 0; }
void Vf_650BD0::AssignFromPoint(const Pt_650BD0 *) {}
int Vf_650BD0::EqualsRounded(const Vf_650BD0 &) { return 0; }
void Vf_650BD0::Assign(const void *) {}
Pt_650BD0 *Pt_650BD0::set(const Vf_650BD0 *) { return 0; }
void SlotI_650BD0::AddReference(int) {}
Pt_650BD0 *Obj_650BD0v::GetPosition(Pt_650BD0 *) { return 0; }
Q_650BD0 *Obj_650BD0v::GetRotation(Q_650BD0 *) { return 0; }
void Obj_650BD0v::WakePhysics() {}
unsigned short SpX_650BD0::ChooseReagent() { return 0; }
char SpX_650BD0::PlayCastAnimation_5F3250() { return 0; }
void SpX_650BD0::StartCameraOrbit(SlotI_650BD0) {}
void SpX_650BD0::NotifyCaster() {}
int g_7a76f0_650BD0;
void __fastcall Spell_FindGroundPlace(Vf_650BD0 *, float, SlotI_650BD0) {}
ElemSlot __fastcall Object_CreateByType(short, const Pt_650BD0 &, const void *, int) { return ElemSlot(0); }
ElemSlot __fastcall Object_CreateAt(int, const Pt_650BD0 &, int) { return ElemSlot(0); }
Obj_650BD0v *__fastcall Effect_SpawnSpellObjectToObject_5F59D0_2(int, int, ElemSlot, ElemSlot, int, int, int, int) { return 0; }
struct Rec_650BD0v;
Rec_650BD0v *g_Recs_650BD0v;
struct SpX_64E4F0 { int RollDamage(); };
int SpX_64E4F0::RollDamage() { return 0; }
struct Vec3_64E070 { float x, y, z; Vec3_64E070() {} Vec3_64E070(int, int, int); Vec3_64E070(float, float, float); Vec3_64E070(const Vec3_64E070 &); Vec3_64E070 &operator=(const Vec3_64E070 &); Vec3_64E070 Plus(Vec3_64E070 &); Vec3_64E070 Times(float); int m39e0(const Vec3_64E070 &); };
struct ElemSlot_64E070 { int v; ElemSlot_64E070(const ElemSlot_64E070 &); ~ElemSlot_64E070() { v = 0; } };
struct Obj_64E070 { Vec3_64E070 GetPosition_4BE730(); };
struct Rec_64E070;
struct Root_64E4F0;
Rec_64E070 *g_Recs_64E070;
Root_64E4F0 *g_Root_64E4F0;
Vec3_64E070::Vec3_64E070(int, int, int) {}
Vec3_64E070::Vec3_64E070(float, float, float) {}
Vec3_64E070::Vec3_64E070(const Vec3_64E070 &) {}
Vec3_64E070 &Vec3_64E070::operator=(const Vec3_64E070 &) { return *this; }
Vec3_64E070 Vec3_64E070::Plus(Vec3_64E070 &) { return *this; }
Vec3_64E070 Vec3_64E070::Times(float) { return *this; }
Vec3_64E070 Obj_64E070::GetPosition_4BE730() { return Vec3_64E070(0, 0, 0); }
Vec3_64E070 __fastcall Vector_RandomInCone(Vec3_64E070, float, float) { return Vec3_64E070(0, 0, 0); }
Vec3_64E070 __fastcall Collision_CastSphere(Vec3_64E070 *, Vec3_64E070 *, float, int) { return Vec3_64E070(0, 0, 0); }
Obj_64E070 *__fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_64E070, int, int, int, int) { return 0; }
Obj_64E070 *__fastcall Effect_BuildSpell(void *, int, ElemSlot_64E070, Vec3_64E070, ElemSlot_64E070, Vec3_64E070, int, int, int, int) { return 0; }
struct Obj_64C990;
struct Npc_64C990;
struct Mgr_64C990 { void CharmNpc(Obj_64C990 *, Obj_64C990 *); void EndCharm(Obj_64C990 *); };
void Mgr_64C990::CharmNpc(Obj_64C990 *, Obj_64C990 *) {}
void Mgr_64C990::EndCharm(Obj_64C990 *) {}
class SpellX_651A20 { public: void NotifyCaster_5F2710(); char PlayCastAnimation(); char DrainMana(); };
void SpellX_651A20::NotifyCaster_5F2710() {}
char SpellX_651A20::PlayCastAnimation() { return 0; }
char SpellX_651A20::DrainMana() { return 0; }
class Class_64C990 { public: void ReleaseCastAnimation(); };
void Class_64C990::ReleaseCastAnimation() {}
Mgr_64C990 *g_Mgr_64C990;
struct ElemSlot_651A20 { int v; void AddReference(int); ~ElemSlot_651A20() { v = 0; } };
void ElemSlot_651A20::AddReference(int) {}
Obj_64C990 *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_651A20, ElemSlot_651A20, int, int, int, int) { return 0; }
int  __fastcall Random_Below_5DDDC0_10_5DDDC0_11(int) { return 0; }
void  __cdecl F7113E0_651A20(void *) {}
void  __fastcall Effect_SpawnSpellObjectToObject_5F59D0_3(int,int,struct ElemSlot,struct ElemSlot,int,int,int,int) {}
