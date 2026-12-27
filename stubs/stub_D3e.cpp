#include "render/directx6/D3DSelect.h"
#include "math/Vector3_5B3730.h"
#include "actor/AttachAdjust.h"
#include "combat/RemovedArmorNode_5B7950.h"
#include "light/Weather_5BAE70.h"
#include "ai/AI_Wolf_5BFE60.h"
#include "ui/GumpDispatcher_5C3FC0.h"
#include "ui/TextLayout_5C5060.h"
void *__cdecl malloc_D3e(unsigned) { return 0; }
Drv_D3e *__cdecl D3DEnum_GetFirstDriver() { return 0; }
Drv_D3e *g_drv_D3e;
Drv_D3e *g_newDrv_D3e;
Drv_D3e *g_oldDrv_D3e;
Dev_D3e *g_oldDev_D3e;
Dev_D3e *g_newDev_D3e;
Mode_D3e *g_oldMode_D3e;
Mode_D3e *g_newMode_D3e;
int g_oldWin_D3e;
int g_newWin_D3e;
char e68c_D3e[4];
char e690_D3e[4];
char e694_D3e[4];
char s978_D3e[] = "";
char s994_D3e[] = "Arial";
char s99c_D3e[] = "OK";
char s9a0_D3e[] = "BUTTON";
char s9a8_D3e[] = "Cancel";
char s9b0_D3e[] = "BUTTON";
char s9b8_D3e[] = "COMBOBOX";
char s9c4_D3e[] = "COMBOBOX";
char s9d0_D3e[] = "COMBOBOX";
char s9dc_D3e[] = "Driver:";
char s9e4_D3e[] = "STATIC";
char s9ec_D3e[] = "Device:";
char s9f4_D3e[] = "STATIC";
char s9fc_D3e[] = "Mode:";
char sa04_D3e[] = "STATIC";
char sa0c_D3e[] = "Windowed mode";
M_D3e::M_D3e() {}
void M_D3e::TransformPointTo(const void *, void *) {}
Q_D3e::Q_D3e() {}
void Q_D3e::ToMatrixTransposed(M_D3e *) {}
Row_D3e g_rows_D3e[23];
int g_n_D3e;
Rec_D3e g_t1_D3e[52];
Rec_D3e g_t2_D3e[13];
extern "C" void *fopen_D3e(const char *, const char *) { return 0; }
extern "C" int fprintf_D3e(void *, const char *, ...) { return 0; }
extern "C" int fclose_D3e(void *) { return 0; }
char s_wt_D3e[] = "wt";
char s_line_D3e[] = "";
char s_dd_D3e[] = "%d_%d";
char s_def9_D3e[] = "0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0";
char s_att_D3e[] = "AttachAdjust";
char s_f9_D3e[] = "";
char s_d1_D3e[] = "%d";
char s_def1_D3e[] = "0,0,0.0,0.0";
char s_prop1_D3e[] = "Properties";
char s_f1_D3e[] = "";
char s_d2_D3e[] = "%d";
char s_def2_D3e[] = "0,0,0.0,0.0";
char s_prop2_D3e[] = "Properties";
char s_f2_D3e[] = "";
void __cdecl del_D3e(void *) {}
void Slot_D3e::Release(int) {}
B_D3e::~B_D3e() {}
void Con_D3e::Open_4E5A40() {}
void Con_D3e::Clear_4E5B00() {}
void Con_D3e::Close_4E5AB0() {}
void List_D3e::Unlink_5E0D50_2(Node_D3e *) {}
int Snd_D3e::PlayInterfaceTemplate(int, unsigned char, int, int *) { return 0; }
int Snd_D3e::StopInterfaceSound(int) { return 0; }
int Snd_D3e::SetInterfaceVolume(int, int) { return 0; }
Snd_D3e *g_snd_D3e;
Sky_D3e g_sky_D3e;
int __stdcall Avatar_IsControlLocked_4974A0_5() { return 0; }
Req_D3e::Req_D3e() {}
unsigned char Anm_D3e::TransitionToAnimation(Req_D3e *) { return 0; }
void Anm_D3e::SetIdleAnimation(int) {}
Bod_D3e *Obj_D3e::GetAppearance() { return 0; }
Rec_D3e2 *g_Recs_D3e;
void Slt_D3e::AssertValid() {}
Obj_D3e *Hld_D3e::GetObject_4F1D90() { return 0; }
Ev_D3e::Ev_D3e(int, int, int, int, Win_D3e *, Win_D3e *, int) {}
void Hub_D3e::PushRoot(Win_D3e *) {}
void Hub_D3e::PostEvent(Ev_D3e *) {}
int Reg_D3e::RemoveGump(Win_D3e *) { return 0; }
void Reg_D3e::Add_5C44D0(Win_D3e *) {}
void Mg_D3e::OnUnhandledEvent(int, int) {}
Mg_D3e *g_mg_D3e;
void Tx_D3e::DrawText_5C5C00(const char *, int) {}
extern "C" long __stdcall _imp__SendDlgItemMessageA(void *, int, unsigned, unsigned, long) { return 0; }
