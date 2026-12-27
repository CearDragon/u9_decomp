// ---- O9i 555B80
#include "actor/CharacterFile_555B80.h"
ES_5552F0::ES_5552F0(const ES_5552F0 &) {}
Flt_555B80 Obj_555B80::GetRotation() { Flt_555B80 r; return r; }
Obj_555B80 *Pl_555B80::GetObject_4F1D90() { return 0; }
float Flt_555B80::GetYaw() { return 0; }
char Obj6_555B80::Get_6159D0(int) { return 0; }
char g_Ini_555B80[260];
float g_K_555B80 = 57.29577637f;
Pl_555B80 *g_Pl_555B80;
Pl2_555B80 *g_Pl2_555B80;
Obj6_555B80 *g_Obj6_555B80;
char *g_Tab_555B80[480];
// ---- O9i 559CA0
#include "movement/UAAnimCon_5591E0.h"
Req_5591E0::Req_5591E0() {}
char Ctl_5591E0::TransitionToAnimation(Req_5591E0 *) { return 0; }
void Tgt_5591E0::MarkElementsDirty() {}
void __fastcall Reset_557510_2(Anim_5591E0 *) {}
Anim_5591E0 &Anim_5591E0::operator=(const Anim_5591E0 &) { return *this; }
void Ctl_5591E0::DrawDebugInfo() {}
void Ctl_5591E0::PoseBones(int) {}
int g_ae7eb0_5591E0;
// ---- O9i 554160
#include "actor/CharacterFile_554160_2.h"
char s_793258_554160[] = "Version";
char s_793260_554160[] = "Init";
char s_793268_554160[] = "Map";
char s_79326c_554160[] = "Init";
char s_793274_554160[] = "X";
char s_793278_554160[] = "Init";
char s_793280_554160[] = "Y";
char s_793284_554160[] = "Init";
char s_79328c_554160[] = "Z";
char s_793290_554160[] = "Init";
char s_793298_554160[] = "Yaw";
char s_79329c_554160[] = "Init";
char s_7932a4_554160[] = "Day";
char s_7932a8_554160[] = "Init";
char s_7932b0_554160[] = "Time";
char s_7932b8_554160[] = "Init";
char s_7932c0_554160[] = "Strength";
char s_7932cc_554160[] = "Init";
char s_7932d4_554160[] = "Dexterity";
char s_7932e0_554160[] = "Init";
char s_7932e8_554160[] = "Intelligence";
char s_7932f8_554160[] = "Init";
char s_793300_554160[] = "CurrentHP";
char s_79330c_554160[] = "Init";
char s_793314_554160[] = "MaxHP";
char s_79331c_554160[] = "Init";
char s_793324_554160[] = "CurrentMana";
char s_793330_554160[] = "Init";
char s_793338_554160[] = "MaxMana";
char s_793340_554160[] = "Init";
char s_793348_554160[] = "FistLevel";
char s_793354_554160[] = "Init";
char s_79335c_554160[] = "OneHandedLevel";
char s_79336c_554160[] = "Init";
char s_793374_554160[] = "TwoHandedLevel";
char s_793384_554160[] = "Init";
char s_79338c_554160[] = "StaffLevel";
char s_793398_554160[] = "Init";
char s_7933a0_554160[] = "RangedLevel";
char s_7933ac_554160[] = "Init";
char s_79343c_554160[] = "Helmet";
char s_793444_554160[] = "Armor";
char s_79344c_554160[] = "Gauntlets";
char s_793458_554160[] = "Armor";
char s_793460_554160[] = "Grieves";
char s_793468_554160[] = "Armor";
char s_793470_554160[] = "Vambraces";
char s_79347c_554160[] = "Armor";
char s_793484_554160[] = "Chest";
char s_79348c_554160[] = "Armor";
char s_793494_554160[] = "Boots";
char s_79349c_554160[] = "Armor";
char s_k3_554160[] = "Flags";
Av_554160::Av_554160() {}
ES_554160::ES_554160(const ES_554160 &) {}
void ES_554160::Destroy() {}
void __fastcall Avatar_EquipArmor_413A50_3(int *) {}
int Av_554160::Init_49D890(int, const V3F_554160 *, float, int, int) { return 0; }
void Av_554160::StartWorld() {}
P3_554160 Obj_554160::GetPosition() { P3_554160 p; return p; }
int Obj_554160::FirstChild() { return 0; }
int Obj_554160::RemoveFromContainer(int, int) { return 0; }
char Snd_554160::Initialize(int) { return 0; }
char Snd_554160::Shutdown() { return 0; }
void Snd_554160::SetSpeakerConfig(int, int) {}
void Snd_554160::SetOptions(int, int, int, int, int) {}
void Dv_554160::Assign(const V3F_554160 *) {}
void __cdecl Avatar_DressArmor_5B7070() {}
void O6_554160::Set_6159F0(int, char) {}
int g_99000c_554160, g_98ff28_554160, g_98fedc_554160, g_98fe44_554160, g_98fe90_554160, g_98fdf8_554160, g_98fdac_554160, g_ad1320_554160;
Nt_554160 *g_Nt_554160;
O6_554160 *g_O6_554160;
Snd_554160 *g_Snd_554160;
char *g_Tab_554160[480];
Ti_554160 *g_Ti_554160;
// ---- O9i 55D130
#include "movement/UAAnimCon_55D130.h"
void V3_55D130::Set(float, float, float) {}
V3_55D130 &V3_55D130::operator=(const V3_55D130 &) { return *this; }
void V3_55D130::Normalize() {}
float V3_55D130::Dot(const V3_55D130 &) { return 0; }
V3_55D130 V3_55D130::cross(const V3_55D130 &) { return *this; }
Quat_55D130::Quat_55D130() {}
void Quat_55D130::SetAxisAngle_Copy2(const V3_55D130 &, float) {}
void Quat_55D130::angles(float *, float *, float *) {}
void Quat_55D130::SetFromEulerVector(const V3_55D130 &) {}
void Hm_55D130::TransformPointTo(const V3_55D130 *, V3_55D130 *) {}
Quat_55D130 *Joint_55D130::GetRotation() { return 0; }
void Joint_55D130::SetRotation(const Quat_55D130 &) {}
void Joint_55D130::UpdateMatrices(Hm_55D130 *, Hm_55D130 *, Hm_55D130 *) {}
Joint_55D130 *Phys_55D130::FindElement(int, int, int) { return 0; }
void Phys_55D130::UpdateRootMatrix() {}
void List_55D130::Unlink(Turn_55D130 *) {}
