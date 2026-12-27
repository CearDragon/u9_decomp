struct Slot_ADP { int v; void Release(int); };
void Slot_ADP::Release(int) {}
struct Ent_ADP;
struct L_ADP { int FindNextOfKind(int, Ent_ADP **); };
int L_ADP::FindNextOfKind(int, Ent_ADP **) { return 0; }
struct Rr2_ADP { char _p[0xd8]; void UpdateHandMode(); };
void Rr2_ADP::UpdateHandMode() {}
int g_gt_flag;
struct PB_GT { virtual ~PB_GT(); };
PB_GT::~PB_GT() {}
#include "input/Command_745BC8.h"
extern "C" const char str_FRF[] = "FrameRateTestProc";
Base_FRF::Base_FRF() {}
Base_FRF::~Base_FRF() {}
void Base_FRF::vf004() {}
void Base_FRF::SetName(const char *) {}
FRF::~FRF() {}
void FRF::vf004() {}
struct Cl_GT { char _p[0xa8]; int a8; int ac; };
struct Tm_GT { void Update_5B8BA0(int *); };
struct Rr_GT { void UpdateHandMode(); void MovePointerByKeys(); };
struct Rect_GT { int x0, y0, x1, y1; };
struct M2_GT { virtual void v00(); virtual void v04(); Rr_GT *GetRoot(); void DrawGumps(Rect_GT); };
struct O68_GT { char _p[0x84]; };
struct Bc_GameTick; struct Cc_GameTick;
struct R_GT { void Update_572D60(Bc_GameTick *, Cc_GameTick *, int, int); };
struct X_GT { void Draw_4E8800(int); void ReleaseSurface(); };
struct Mg_GT { char _p[0xd8]; };
struct Fl_GT { void UpdateAvatarAreas(); };
struct F_GT { void Update_4AB080(float); };
struct Ent_GT { char _p[8]; __int64 m8; const char *GetName_5DDC60(); int GetGroup(); };
Cl_GT *g_83d3b0_GT; Tm_GT g_13206d8_GT; M2_GT *g_mgr2_GT; O68_GT *g_83d268_GT;
int g_850220_GT, g_ae7c94_GT, g_cur_GT, g_scale_GT, g_85022c_GT;
R_GT *g_root_GT; Mg_GT *g_850228_GT; Fl_GT *g_837ee4_GT; F_GT *g_851334_GT;
char g_buf_GT[256], g_con_GT[16];
extern "C" const char str_GameTick_GT[] = "GameTick";
extern "C" const char str_fmt_GT[] = "";
void Fl_GT::UpdateAvatarAreas() {}
void UpdateAll_41C370() {}
void __fastcall Clock_SetFrameTime_42F250(unsigned) {}
void Rr_GT::UpdateHandMode() {}
void Rr_GT::MovePointerByKeys() {}
void F_GT::Update_4AB080(float) {}
void __cdecl MonoConsole_Printf(void *, const char *) {}
void X_GT::Draw_4E8800(int) {}
void X_GT::ReleaseSurface() {}
void R_GT::Update_572D60(Bc_GameTick *, Cc_GameTick *, int, int) {}
void Tm_GT::Update_5B8BA0(int *) {}
void M2_GT::DrawGumps(Rect_GT) {}
Rr_GT *M2_GT::GetRoot() { return 0; }
Ent_GT *__fastcall ProcessTable_Get(int) { return 0; }
int Ent_GT::GetGroup() { return 0; }
const char *Ent_GT::GetName_5DDC60() { return 0; }
void M2_GT::v00() {}
void M2_GT::v04() {}
extern "C" int gt_strcmp(const char *, const char *) { return 0; }
#include "ai/AI_Guard_747C50.h"
int g_tick_00747C50;
void EvBase::ChooseAttackMode(char) {}
void EvBase::FightStep() {}
char EvBase::s1b8() { return 0; }
void EvBase::g84() {}
void EvBase::OnIncomingAttack_4ADE10(int) {}
void EvBase::StartBlock() {}
void EvBase::StartAttack() {}
void EvBase::g121() {}
void EvBase::g120() {}
void EvBase::g119() {}
void EvBase::g118() {}
void EvBase::g115() {}
void EvBase::g114() {}
void EvBase::g113() {}
void EvBase::g112() {}
void EvBase::g111() {}
char EvBase::s1b4() { return 0; }
void EvBase::g108() {}
void EvBase::g107() {}
void EvBase::g106() {}
void EvBase::g105() {}
void EvBase::g104(float) {}
void EvBase::s19c(float) {}
void EvBase::g102() {}
void EvBase::g101() {}
void EvBase::g100() {}
void EvBase::g99() {}
void EvBase::g98() {}
void EvBase::s184() {}
void EvBase::g96() {}
void EvBase::g95() {}
void EvBase::g94() {}
void EvBase::g93() {}
void EvBase::g92() {}
void EvBase::g91() {}
void EvBase::g90() {}
void EvBase::g89() {}
void EvBase::g88() {}
void EvBase::g87() {}
void EvBase::g86() {}
void EvBase::g85() {}
void EvBase::g83() {}
void EvBase::g82() {}
void EvBase::g81() {}
void EvBase::g80() {}
void EvBase::g79() {}
void EvBase::g78() {}
void EvBase::g77() {}
void EvBase::g76() {}
void EvBase::g75() {}
int EvBase::g74(int, int) { return 0; }
void EvBase::g73() {}
void EvBase::g72() {}
char EvBase::g71() { return 0; }
void EvBase::g70() {}
void EvBase::g69() {}
void EvBase::g68() {}
void EvBase::g67() {}
void EvBase::g66() {}
void EvBase::g65() {}
void EvBase::g64() {}
void EvBase::g63() {}
void EvBase::g62() {}
void EvBase::g61() {}
void EvBase::g60() {}
void EvBase::g59() {}
void EvBase::g58() {}
void EvBase::g57() {}
void EvBase::g56() {}
void EvBase::g55() {}
void EvBase::g54() {}
void EvBase::sd4(int, int, int, int, int) {}
void EvBase::g52() {}
void EvBase::g51() {}
void EvBase::g50() {}
void EvBase::g49() {}
void EvBase::g48() {}
void EvBase::g47() {}
void EvBase::g46() {}
void EvBase::g45() {}
void EvBase::g44() {}
void EvBase::g43() {}
void EvBase::g42() {}
char EvBase::sa4() { return 0; }
void EvBase::g40() {}
void EvBase::g39() {}
char EvBase::s98() { return 0; }
char EvBase::s94() { return 0; }
void EvBase::g36() {}
void EvBase::g35() {}
void EvBase::g34() {}
float EvBase::s84(int, int, int) { return 0; }
void EvBase::g32() {}
void EvBase::g31() {}
void EvBase::g30() {}
char EvBase::s74(int, float) { return 0; }
void EvBase::s70(int) {}
void EvBase::g27() {}
void EvBase::g26() {}
void EvBase::g25() {}
void EvBase::g24() {}
void EvBase::g23() {}
void EvBase::g22() {}
void EvBase::g21() {}
void EvBase::g20() {}
void EvBase::g19() {}
void EvBase::g18() {}
void EvBase::g17() {}
void EvBase::g16() {}
void EvBase::g15() {}
void EvBase::g14() {}
void EvBase::g13() {}
void EvBase::g11() {}
void EvBase::g10() {}
void EvBase::g9() {}
void EvBase::g8() {}
void EvBase::g7() {}
void EvBase::g6() {}
void EvBase::g5() {}
void EvBase::g4() {}
void EvBase::g3() {}
AI_Humanoid::AI_Humanoid(int) {}
