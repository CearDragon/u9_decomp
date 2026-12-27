/* O7a stubs: MagicEyeProcess */
#include "magic/MagicEyeProcess_652650.h"
int __fastcall Object_FindNearestByLink(V3_MEP, int, int, int, int, Ob_MagicEyeProcess *, int) { return 0; }
int __fastcall Map_IsLineClear(V3f_MEP *, V3f_MEP *, Ob_MagicEyeProcess **, const unsigned *) { return 0; }
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16(float) { return 0; }
V3f_MEP Dir_MEP::GetShortestVector(const V3f_MEP &, const V3f_MEP &) { return V3f_MEP(0, 0, 0); }
Ob_MagicEyeProcess *Av_MEP::Avatar_GetObject() { return 0; }
void Scr_MEP::Trigger_RunScript(Ob_MagicEyeProcess *, int, int) {}
int Ob51_MEP::FindId(const char *) { return 0; }
Av_MEP *g_av_MEP;
Scr_MEP *g_scr_MEP;
Ob51_MEP *g_ad0f5c_MEP;
unsigned g_tick_MEP;
extern "C" const unsigned tab_mep_a[6] = { 0x409, 0x109c, 0x512, 0x853, 0xd71, 0 };
extern "C" const unsigned tab_mep_b[10] = { 0x409, 0x109c, 0x512, 0x853, 0xd71, 0x130e, 0x10e9, 0x130f, 0, 0 };
extern "C" const char s_mep_open[] = "Open";
extern "C" const char s_mep_eye1[] = "Magic Eye";
extern "C" const char s_mep_sect1[] = "Sect_1";
extern "C" const char s_mep_sect2[] = "Sect_2";
extern "C" const char s_mep_eye2[] = "Magic Eye";
extern "C" const char s_mep_close[] = "Close";
extern "C" const char s_mep_hinge1[] = "HINGE_1";
extern "C" const char s_mep_hinge2[] = "HINGE_2";
V3f_MEP::V3f_MEP(const V3_MEP &) {}
V3f_MEP::V3f_MEP(int, int, int) {}
float V3f_MEP::GetLength() { return 0; }
Quat_MEP::Quat_MEP() {}
Quat_MEP::Quat_MEP(const V3f_MEP &, float) {}
void Quat_MEP::SetFromEuler(float, float, float) {}
float Quat_MEP::GetYaw() { return 0; }
void Flg_MEP::SetRotation(Quat_MEP *) {}
Flg_MEP *Inner_MEP::FindElement(int, int, int) { return 0; }
void Ob_MagicEyeProcess::AddFlags(int) {}
V3_MEP Ob_MagicEyeProcess::GetPosition() { V3_MEP v; v.x = v.y = v.z = 0; return v; }
Quat_MEP Ob_MagicEyeProcess::GetRotation() { return Quat_MEP(); }
Inner_MEP *Ob_MagicEyeProcess::GetAppearance() { return 0; }
void Ob_MagicEyeProcess::PlaySoundByName(const char *, const char *, int) {}
/* O7a stubs: HangingItem */
#include "world/HangingItem_5E6910.h"
Av_HI *g_av_HI;
unsigned g_tick_HI;
float g_1320780;
float g_1320784;
Vf_HI g_131f6e8;
Vf_HI g_131f6d8;
V4_HI __fastcall Quaternion_Multiply(const V4_HI &, const V4_HI &) { return V4_HI(); }
void __fastcall PlayCreak(Slot_HI *, char, char) {}
Vf_HI::Vf_HI(const V3_HI &) {}
Vf_HI::Vf_HI(float, float, float) {}
void Vf_HI::Normalize() {}
Vf_HI &Vf_HI::operator=(const Vf_HI &) { return *this; }
Vf_HI &Vf_HI::operator=(const V3_HI &) { return *this; }
Vf_HI Vf_HI::operator-(const Vf_HI &) { return Vf_HI(); }
float Vf_HI::Dot(const Vf_HI &) { return 0; }
V4_HI::V4_HI(const Vf_HI &, float) {}
V3_HI Obj_HI::GetPosition() { V3_HI v; v.x = v.y = v.z = 0; return v; }
void Obj_HI::AddFlags(int) {}
void Obj_HI::MaskFlags(int) {}
In_HI *Obj_HI::GetAppearance() { return 0; }
int Slot_HI::RotateTo(V4_HI *, int) { return 0; }
