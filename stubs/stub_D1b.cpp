/* D1b: callees and data of the unused functions 42F2C0 .. 443550 */
#include "debug/DebugCylinder_437DF0.h"
#include "ai/AI_Chicken_437DF0.h"
#include "debug/DebugCylinder_438540.h"
#include "input/KeyCommand_4342A0.h"
#include "render/software/ShadeTable.h"
#include "ui/WaitDialog.h"
int g_83d3a4_D1b;
Mgr_D1b *g_mgr_D1b;
V3_D1b::V3_D1b(float, float, float) {}
V3_D1b::V3_D1b(const V3_D1b &) {}
void V3_D1b::Assign(const V3_D1b &) {}
void V3_D1b::Set(float, float, float) {}
void V3_D1b::Scale(float) {}
void V3_D1b::Add(const V3_D1b &) {}
V3_D1b V3_D1b::operator-(const V3_D1b &) { return *this; }
Hm_D1b::Hm_D1b() {}
void Hm_D1b::SetIdentity() {}
void Hm_D1b::Rotate(int, float) {}
void Hm_D1b::xf(const V3_D1b *, V3_D1b *) {}
Q_D1b::Q_D1b() {}
void Q_D1b::SetFromEuler(float, float, float) {}
void Q_D1b::ToMatrixTransposed_Copy2(Hm_D1b *) {}
void Q_D1b::toMatInv(Hm_D1b *) {}
void __fastcall Matrix34_MultiplyReversed(const Hm_D1b *, const Hm_D1b *, Hm_D1b *) {}
V3_D1b g_zero_D1b;
Rec_AID1b *g_Recs_AID1b;
void Slot_AID1b::AssertValid() {}
Req_AID1b::Req_AID1b() {}
unsigned char Anim_AID1b::TransitionToAnimation(Req_AID1b *) { return 0; }
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(int, int) { return 0; }
extern const float g_743b58_D1b = 1000.0f;
V3_D1b g_circle_D1b[200];
int g_circleInit_D1b;
V3_D1b g_corner_D1b[8];
Tab_D1b g_tab_D1b;
unsigned char g_pal_D1b[1024];
Ramp_D1b g_ramp_D1b[32];
float g_ambScale_D1b = 1.62f;
float g_ambBase_D1b = 0.2f;
extern const float g_edge_D1b = 0.75f;
float g_spec_D1b = 0.8f;
int Dlg_D1b::Run_5D6380(int, const char *, int, int, int) { return 0; }
void Ctl_D1b::UseDialogFont() {}
void Ctl_D1b::AddButton(const char *, int, int, int, int, int) {}
void Ctl_D1b::AddText(int, int, int, int, int, int, int) {}
void Ctl_D1b::FocusFirst() {}
void WaitBox_D1b::Destroy_5D5C60() {}
int WaitBox_D1b::CreateMdiChild(const char *, int, int, int, int, int) { return 0; }
char s_Waiting_D1b[] = "Waiting for...";
char s_Cancel_D1b[] = "Cancel";
