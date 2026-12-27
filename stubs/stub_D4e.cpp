#include "usecode/Usecode_6544D0.h"
Names_D4e *g_Names_D4e;
Clock_D4e *g_Clock_D4e;
int g_lang_D4e;
Rec_D4e *g_Recs_D4e;
Avatar_D4e *g_Avatar_D4e;
char s_telescope_D4e[4];
char s_degfmt_D4e[4];
char s_sextant_D4e[4];
char s_anclock_D4e[4];
char s_mortar_D4e[4];
char s_grind_D4e[4];
char s_blank_D4e[4];
char s_hinge_D4e[4];
V3_D4e::V3_D4e(int, int, int) {}
V3_D4e::V3_D4e(const V3_D4e &) {}
V3_D4e::V3_D4e(const P3_D4e *) {}
void V3_D4e::Add(const V3_D4e &) {}
Quat_D4e::Quat_D4e() {}
void Quat_D4e::SetAxisAngle_Copy2(const V3_D4e &, float) {}
void Node_D4e::SetRotation(const Quat_D4e &) {}
Node_D4e *Model_D4e::FindElement(int, int, int) { return 0; }
int Names_D4e::FindId(const char *) { return 0; }
void Obj_D4e::AddFlags(int) {}
void Obj_D4e::MaskFlags(int) {}
P3_D4e *Obj_D4e::posp(P3_D4e *) { return 0; }
QRaw_D4e *Obj_D4e::rotp(QRaw_D4e *) { return 0; }
Model_D4e *Obj_D4e::GetAppearance() { return 0; }
void ES_D4e::AssertValid() {}
int ES_D4e::getprop(int) { return 0; }
void ES_D4e::snd(int, int) {}
void ESV_D4e::AddReference(int) {}
Coord_D4e *__stdcall Sextant_CreateFromPoint(P3_D4e) { return 0; }
void Inner_D4e::AvatarView_StartTargeting(Proc_D4e *, int, int) {}
void __fastcall Subtitle_ShowReplacing(Obj_D4e *, const char *, const char *, int, int) {}
void trace_D4e(void *, const char *, ...) {}
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54_5DDDC0_55_5DDDC0_56(int) { return 0; }
Txt_D4e::~Txt_D4e() {}
char *Txt_D4e::GetText() { return 0; }
Txt_D4e *__fastcall MiscText_Get(int, const char *) { return 0; }
Proc_D4e::Proc_D4e(void *) {}
Proc_D4e::~Proc_D4e() {}
void Proc_D4e::vf004() {}
void Proc_D4e::SetName(const char *) {}
ClockProc_D4e::~ClockProc_D4e() {}
void ClockProc_D4e::vf004() {}
MortarProc_D4e::~MortarProc_D4e() {}
void MortarProc_D4e::vf004() {}
void Pig_D4e::Spit_StartTurning(ESV_D4e) {}
