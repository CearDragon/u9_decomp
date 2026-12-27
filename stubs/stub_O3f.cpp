#include "effects/EffectTemplate.h"
#include "effects/Effect_506550.h"
#include "effects/Poof_50A030.h"
#include "effects/PoofStatConsole.h"
// real body in a promoted source: void __fastcall Poof_InitTables() {}
Rec_O3f *g_Recs_O3f;
Fac_O3f *g_84f804_O3f;
Cat_O3f g_8515f0_O3f;
Snd_O3f *g_ad1324_O3f;
Game_O3f *g_993268_O3f;
int g_993274_O3f;
int g_78dd50_O3f;
int g_991a18_O3f;
Row_O3f *g_ae7c7c_O3f;
FxMgr_O3f *g_850228_O3f;
Cb_O3f g_78f640_O3f[1];
V3_O3f::V3_O3f(float a, float b, float c) {}
V3_O3f &V3_O3f::Assign(const V3_O3f *o) { return *this; }
Quat_O3f::Quat_O3f() {}
Pick_O3f::Pick_O3f() {}
Req_O3f::Req_O3f() {}
SlotC_O3f::SlotC_O3f(const Slot_O3f &) {}
Pick_O3f __fastcall MarkerPolygon_FindFirstInObject(Obj_O3f *, int, int) { return Pick_O3f(); }
Inst_O3f *__fastcall Effect_Create_50BC90(Def_O3f *, Inst_O3f *, int) { return 0; }
void __fastcall Effect_ApplyForce(Inst_O3f *, Cur_O3f *) {}
void __fastcall CreateAnimationController(Inner_O3f *) {}
float __stdcall Poof_RandomFloatInRange_50F6D0_3(float, float) { return 0; }
void Slot_O3f::Release(int) {}
void Slot_O3f::AssertValid() {}
void Slot_O3f::Destroy() {}
void Slot_O3f::RebuildCollisionBody(int) {}
float g_74b7d0_O3f = -1.0f;
V3_O3f::V3_O3f(const V3_O3f &o) {}
V3_O3f V3_O3f::diff(const V3_O3f *o) { return *this; }
P3i_O3f::P3i_O3f(const V3_O3f *) {}
Quat_O3f __fastcall Quaternion_Multiply(Quat_O3f *, Quat_O3f *) { return Quat_O3f(); }
V3_O3f __fastcall Collision_CastSphere(const V3_O3f &, V3_O3f *, float, int) { return V3_O3f(); }
void __fastcall SetPosition(Inst_O3f *, Cur_O3f *) {}
Stat_O3f::Stat_O3f() {}
SndTab_O3f *g_ad1314_O3f;
TexTab_O3f *g_ad1310_O3f;
NameTab_O3f *g_ad0f5c_O3f;
#if U9_VER >= 107      // 1.05: src/effects/Poof_105.cpp
State_O3f *g_993268s_O3f;
#endif
Stat_O3f *g_993270s_O3f;
int g_993200_O3f;
void *g_9919b4_O3f;
void *g_992138_O3f[0x400];
char s_78DD70_O3f[] = "";
char s_78DD80_O3f[] = "";
char s_78DD90_O3f[] = "";
char s_78DDA0_O3f[] = "";
char s_78DDB0_O3f[] = "";
char s_78DDC4_O3f[] = "";
char s_78DDE0_O3f[] = "";
char s_78DDF8_O3f[] = "";
char s_78DE08_O3f[] = "";
char s_78DE1C_O3f[] = "";
char s_78DE2C_O3f[] = "";
char s_78DE48_O3f[] = "";
char s_78DE60_O3f[] = "";
char s_78DE78_O3f[] = "";
char s_78DE88_O3f[] = "";
char s_78DEA0_O3f[] = "";
char s_78DEB0_O3f[] = "";
char s_78DEC8_O3f[] = "";
char s_78DEDC_O3f[] = "";
char s_78DEEC_O3f[] = "";
char s_78DF00_O3f[] = "";
char s_78DF14_O3f[] = "";
char s_78DF28_O3f[] = "";
char s_78DF38_O3f[] = "";
char s_78DF48_O3f[] = "";
char s_78DF60_O3f[] = "";
char s_78DF78_O3f[] = "";
char s_78DF8C_O3f[] = "";
char s_78DFA4_O3f[] = "";
char s_78DFB8_O3f[] = "";
char s_78DFCC_O3f[] = "";
char s_78DFE0_O3f[] = "";
char s_78DFF8_O3f[] = "";
char s_78E010_O3f[] = "";
char s_78E028_O3f[] = "";
char s_78E040_O3f[] = "";
char s_78E050_O3f[] = "";
char s_78E064_O3f[] = "";
char s_78E07C_O3f[] = "";
char s_78E094_O3f[] = "";
char s_78E0B0_O3f[] = "";
char s_78E0C4_O3f[] = "";
char s_78E0E0_O3f[] = "";
char s_78E0F4_O3f[] = "";
char s_78E108_O3f[] = "";
char s_78E11C_O3f[] = "";
char s_78E130_O3f[] = "";
char s_78E144_O3f[] = "";
char s_78E158_O3f[] = "";
char s_78E16C_O3f[] = "";
char s_78E180_O3f[] = "";
char s_78E194_O3f[] = "";
char s_78E1A8_O3f[] = "Spell Windup 1";
char s_78E1B8_O3f[] = "Spell Windup 2";
char s_78E1C8_O3f[] = "Spell Pitch 1";
char s_78E1D8_O3f[] = "Spell Pitch 2";
char s_78E1E8_O3f[] = "Spell Strike 1";
char s_78E1F8_O3f[] = "Spell Strike 2";
char s_78E208_O3f[] = "Spell Fizzle 1";
char s_78E218_O3f[] = "Spell Fizzle 2";
char s_78E228_O3f[] = "Spell FX 1";
char s_78E234_O3f[] = "Spell FX 2";
char s_78E240_O3f[] = "Spell FX 3";
char s_78E24C_O3f[] = "Spell FX 4";
char s_78E258_O3f[] = "ROOT";
char s_78E260_O3f[] = "TORSO";
char s_78E268_O3f[] = "WAIST";
char s_78E270_O3f[] = "HEAD";
char s_78E278_O3f[] = "NECK";
char s_78E280_O3f[] = "LEFT_HAND";
char s_78E28C_O3f[] = "RIGHT_HAND";
char s_78E298_O3f[] = "SECT_1";
char s_78E2A0_O3f[] = "SECT_1A";
char s_78E2A8_O3f[] = "SECT_1B";
char s_78E2B0_O3f[] = "SECT_1C";
char s_78E2B8_O3f[] = "SECT_1D";
char s_78E2C0_O3f[] = "SECT_2";
char s_78E2C8_O3f[] = "SECT_2A";
char s_78E2D0_O3f[] = "SECT_2B";
char s_78E2D8_O3f[] = "SECT_2C";
char s_78E2E0_O3f[] = "SECT_2D";
char s_78E2E8_O3f[] = "SECT_3";
char s_78E2F0_O3f[] = "SECT_3A";
char s_78E2F8_O3f[] = "SECT_3B";
char s_78E300_O3f[] = "SECT_3C";
char s_78E308_O3f[] = "SECT_3D";
char s_78E310_O3f[] = "SECT_4";
char s_78E318_O3f[] = "SECT_4A";
char s_78E320_O3f[] = "SECT_4B";
char s_78E328_O3f[] = "SECT_4C";
char s_78E330_O3f[] = "SECT_4D";
char s_78E338_O3f[] = "SECT_5";
char s_78E340_O3f[] = "SECT_5A";
char s_78E348_O3f[] = "SECT_6";
char s_78E350_O3f[] = "SECT_6A";
char s_78E358_O3f[] = "SECT_7";
char s_78E360_O3f[] = "SECT_7A";
char s_78E368_O3f[] = "SECT_8";
char s_78E370_O3f[] = "SECT_8A";
int g_993254_O3f;
int g_991A38_O3f;
int g_991A24_O3f;
int g_993244_O3f;
int g_9919E0_O3f;
int g_991A1C_O3f;
int g_991A08_O3f;
int g_991A2C_O3f;
int g_99320C_O3f;
int g_993228_O3f;
int g_993248_O3f;
int g_993264_O3f;
int g_991A3C_O3f;
int g_99314C_O3f;
int g_9919E4_O3f;
int g_993150_O3f;
int g_993140_O3f;
int g_991A0C_O3f;
int g_993250_O3f;
int g_991940_O3f;
int g_993260_O3f;
int g_9919DC_O3f;
int g_993258_O3f;
int g_993210_O3f;
int g_993240_O3f;
int g_993218_O3f;
int g_993208_O3f;
int g_993138_O3f;
int g_991A10_O3f;
int g_99313C_O3f;
int g_99324C_O3f;
int g_991948_O3f;
int g_993204_O3f;
int g_991954_O3f;
int g_993234_O3f;
int g_993238_O3f;
int g_99195C_O3f;
int g_991A28_O3f;
int g_993154_O3f;
int g_99325C_O3f;
int g_991A00_O3f;
int g_9919D8_O3f;
int g_993214_O3f;
int g_991A40_O3f;
int g_991A34_O3f;
int g_991A14_O3f;
int g_993148_O3f;
int g_991944_O3f;
int g_991958_O3f;
int g_991A04_O3f;
int g_99321C_O3f;
int g_993144_O3f;
unsigned char g_993220_O3f;
unsigned char g_993224_O3f;
unsigned char g_99322C_O3f;
unsigned char g_993230_O3f;
unsigned char g_9919EC_O3f;
unsigned char g_9919E8_O3f;
unsigned char g_991950_O3f;
unsigned char g_99194C_O3f;
unsigned char g_9919F0_O3f;
unsigned char g_9919F8_O3f;
unsigned char g_9919FC_O3f;
unsigned char g_9919F4_O3f;
int g_993158_O3f;
int g_991A20_O3f;
int g_9919B0_O3f;
int g_99323C_O3f;
int g_991A30_O3f;
int g_992130_O3f;
int g_9919D0_O3f;
int g_991974_O3f;
int g_991970_O3f;
int g_99197C_O3f;
int g_991978_O3f;
int g_9919D4_O3f;
int g_991984_O3f;
int g_991980_O3f;
int g_99198C_O3f;
int g_991988_O3f;
int g_9919C8_O3f;
int g_991994_O3f;
int g_991990_O3f;
int g_99199C_O3f;
int g_991998_O3f;
int g_9919CC_O3f;
int g_9919A4_O3f;
int g_9919A0_O3f;
int g_9919AC_O3f;
int g_9919A8_O3f;
int g_9919C0_O3f;
int g_991960_O3f;
int g_9919C4_O3f;
int g_991964_O3f;
int g_9919B8_O3f;
int g_991968_O3f;
int g_9919BC_O3f;
int g_99196C_O3f;
Stats_O3f *g_993270_O3f;
void __fastcall ClearTotals(Stats_O3f *) {}
void __fastcall AddFrame(Stats_O3f *) {}
int MonoConsole_Printf(StatCon_O3f *, const char *, ...) { return 0; }
const char *g_forces_O3f[55];
char s_Forces_O3f[] = "Forces";
char s_Kill_O3f[] = "Killed Particles";
char s_Move_O3f[] = "Moves (Solid)";
char s_New_O3f[] = "New Particles";
char s_Part_O3f[] = "Particles";
char s_Relit_O3f[] = "Relights";
char s_Rot_O3f[] = "Rotates";
char s_Tele_O3f[] = "Teleports (NS)";
char s_blank2_O3f[0x58] = "                                                                                ";
char s_blank_O3f[0x54] = "                                                                                ";
char s_force_O3f[] = "  %20s";
char s_frames_O3f[] = " Frames : %d";
char s_line_O3f[0x14] = "";
char s_log_O3f[] = "";
char s_sqrt_O3f[] = "";
char s_title_O3f[] = "--------------------------------Poof Statistics--------------------------------";
char s_trig_O3f[] = "";
int NameTab_O3f::FindId(char const *) { return 0; }
int TexTab_O3f::FindByName(char const *, struct TexRec_O3f *) { return 0; }
int SndTab_O3f::FindByName(char const *, struct SndRec_O3f *) { return 0; }
void StatCon_O3f::GotoXY(int, int) {}
void V3_O3f::Subtract(struct V3_O3f const *) {}
void Node_O3f::SetScale(struct V3_O3f *) {}
void Slot_O3f::SetRotation(struct Quat_O3f *) {}
void Obj_O3f::AddFlags(int) {}
int Slot_O3f::MoveOrPushTo(struct P3i_O3f *, float, int) { return 0; }
void Obj_O3f::MaskFlags(int) {}
void V3_O3f::Add(struct V3_O3f const *) {}
void Obj_O3f::SetScale(struct V3_O3f *, int) {}
void Slot_O3f::SetType(short) {}
void Slot_O3f::MoveInstance(struct V3_O3f *, struct Quat_O3f *, int) {}
struct V3_O3f * Node_O3f::GetWorldPosition() { return 0; }
void Inner_O3f::UpdateMatrices() {}
struct Inner_O3f * Obj_O3f::GetAppearance() { return 0; }
int Obj_O3f::IsOnScreen() { return 0; }
struct Node_O3f * Inner_O3f::RemoveAttachment(int) { return 0; }
void Fx_O3f::SetVisible(char) {}
void Snd_O3f::DetachObjectSound(struct SlotI_O3f) {}
void SlotI_O3f::AddReference(int) {}
void Snd_O3f::f240(int) {}
void Cat_O3f::RemoveLight(int, int) {}
void Snd_O3f::PlayTemplateOnObject(struct SlotC_O3f, int, char, char) {}
void Snd_O3f::PlayInterfaceTemplate(int, char, char, int *) {}
char Anim_O3f::TransitionToAnimation(struct Req_O3f *) { return 0; }
void Inner_O3f::SetAlpha(int) {}
int Inner_O3f::GetAlpha() { return 0; }
void Node_O3f::SetAlpha(int, int) {}
int Inner_O3f::AttachElement(struct Node_O3f *, int, int) { return 0; }
struct Node_O3f * Inner_O3f::DetachElement(struct Node_O3f *, char) { return 0; }
struct Inner_O3f * Fac_O3f::Appearance_Load(short, int) { return 0; }
int Cat_O3f::FindLightOfObject(struct SlotC_O3f, int, int, int) { return 0; }
void Node_O3f::SetPosition(struct V3_O3f *) {}
void Node_O3f::SetRotation(struct Quat_O3f *) {}
void Pick_O3f::GetLocalCornerPosition(struct V3_O3f *) {}
void Inner_O3f::UpdatePose(int, int) {}
void Inner_O3f::MarkDirty() {}
void Proc_509f70::SetName(char const *) {}
