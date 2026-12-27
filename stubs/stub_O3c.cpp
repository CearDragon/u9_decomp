#include "movement/UAMovementCon_582090.h"
char g_s0_N3fb[4];
char g_s1_N3fb[4];
char g_s2_N3fb[4];
char g_s3_N3fb[4];
char g_s4_N3fb[4];
char g_s5_N3fb[4];
char g_s6_N3fb[4];
char g_s7_N3fb[4];
float g_tab_7948a8[3];
Sys_582090 *g_Sys_582090;
Rec12_582090 *g_Recs_582090;
#include "movement/UAMovementCon_57CD10.h"
Rec_N3fc *g_Recs_N3fc;
World_N3fc *g_World_N3fc;
int g_7944e8_N3fc;
char g_buf_N3fc[4];
char g_tp_N3fc[4];
char g_log_N3fc[4];
char g_mode_N3fc[4];
char g_s_N3fc[4];
char g_nonsolid_N3fc[4];
char g_nocoll_N3fc[4];
char g_fall_N3fc[4];
char g_slide_N3fc[4];
char g_high_N3fc[4];
char g_noground_N3fc[4];
char g_obj_N3fc[4];
char g_ok4_N3fc[4];
char g_ok_N3fc[4];
extern "C" int __cdecl sprintf_N3fc(char *, const char *, ...) { return 0; }
#include "movement/UAMovementCon_582090_2.h"
World_O3a *g_World_O3a;
float g_Grav_O3a;
V3_O3a Map_O3a::GetShortestVector(const V3_O3a &a, const V3_O3a &) { return a; }
V3_O3a Map_O3a::WrapPosition(const V3_O3a &a) { return a; }
V3_O3a V3_O3a::Plus(const V3_O3a &) const { return *this; }
V3_O3a V3_O3a::Times(float) const { return *this; }
V3_O3a &V3_O3a::operator=(const V3_O3a &) { return *this; }
void V3_O3a::Scale(float) {}
void V3_O3a::Normalize() {}
float V3_O3a::GetLength() { return 0; }
#include "movement/UAMovementCon_57F310.h"
World_O3d *g_World_O3d;
float g_Grav_O3d;
V3_O3d Map_O3d::GetShortestVector(const V3_O3d &a, const V3_O3d &) { return a; }
V3_O3d Map_O3d::WrapPosition(const V3_O3d &a) { return a; }
V3_O3d V3_O3d::Plus(const V3_O3d &) const { return *this; }
V3_O3d V3_O3d::Times(float) const { return *this; }
V3_O3d::V3_O3d(const V3_O3d &) {}
V3_O3d &V3_O3d::operator=(const V3_O3d &) { return *this; }
void V3_O3d::Scale(float) {}
void V3_O3d::Normalize() {}
float V3_O3d::GetLength() { return 0; }
Slot_O3d::Slot_O3d(const Slot_O3d &) throw() {}
#include "movement/UAMovementCon_57DEF0.h"
Rec_O3b *g_Recs_O3b;
World_O3b *g_World_O3b;
Mgr_O3b *g_Mgr_O3b;
int g_7944e8_O3b;
int g_Dbg_O3b;
char g_buf_O3b[4], g_fmt_O3b[4], g_log_O3b[4], g_mode_O3b[4], g_s_O3b[4];
extern "C" int __cdecl sprintf_O3b(char *, const char *, ...) { return 0; }
#include "stubs/Stub_5796E0.h"
char g_UAMCName_N2c[4];
Process_N2c::Process_N2c() {}
Process_N2c::~Process_N2c() {}
void Process_N2c::SetName(const char *) {}
void Process_N2c::SetRunMask(int) {}
UAC_N2c::~UAC_N2c() {}
Q_N2c::Q_N2c() {}
V3_N2c::V3_N2c(float, float, float) {}
V3_N2c &V3_N2c::operator=(const V3_N2c &) { return *this; }
void ElemSlot_N2c::release(int) {}
int *ElemSlot_N2c::acquire(int) { return 0; }
void ElemSlot_N3fc::AssertValid() {}
void Map_N3fc::WrapPosition(struct V3_N3fc *, struct V3_N3fc *) {}
void UAM_O3b::ApplyVerticalSwim() {}
void UAM_O3b::UpdateDebugScreen() {}
int Ter_O3b::GetInterpolatedHeight(int, int) { return 0; }
struct Inner_O3b * Hnd_O3b::GetAppearance() { return 0; }
int Act_O3b::AvatarView_ScriptKeepsNpcsActive() { return 0; }
void Hnd_O3b::ResetTint() {}
void Hnd_O3b::SetDebugTint() {}
int World_O3b::GetChunkOfObject(struct Hnd_O3b *) { return 0; }
void Slot_O3b::AssertValid() {}
int Sub_582090::GetAnimationFrameCount(int) { return 0; }
float V3_582090::GetLength() { return 0; }
void Map_582090::GetShortestVector(struct V3_582090 *, struct V3_582090 *, struct V3_582090 *) {}
void V3_582090::Subtract(struct V3_582090 *) {}
int Sub_582090::GetEventTime(int, int) { return 0; }
void Sub_582090::GetAnimationMovement(int, struct V3_582090 *, int) {}
struct Inner_582090 * Hnd_582090::GetAppearance() { return 0; }
void ElemSlot_582090::AssertValid() {}
// linkfix: unresolved, placeholder
struct V3_N3fc & V3_N3fc::operator=(struct V3_N3fc const &) { return *this; }
