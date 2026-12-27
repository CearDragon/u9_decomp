#include "io/File_5DE8A0.h"
extern "C" int __stdcall _imp__GetFileAttributesA(const char *) { return 0; }
extern "C" int __stdcall _imp__SetFileAttributesA(const char *, int) { return 0; }
extern "C" int __stdcall _imp__MoveFileA(const char *, const char *) { return 0; }
extern "C" int __stdcall _imp__DeleteFileA(const char *) { return 0; }
extern "C" int __cdecl fnd_first_D3h(const char *, FD_5DEB50_D3h *) { return 0; }
extern "C" int __cdecl fnd_close_D3h(int) { return 0; }
char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17(const char *) { return 0; }
#include "io/FileFinder_5E0390.h"
extern "C" int __stdcall _imp__GetSystemPaletteEntries(int, int, int, void *) { return 0; }
extern "C" int __stdcall _imp__SetSystemPaletteUse(int, int) { return 0; }
extern "C" int __cdecl fnd_first2_D3h(const char *, FD_5E0390_D3h *) { return 0; }
extern "C" int __cdecl fnd_close2_D3h(int) { return 0; }
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20_5DFEC0_21_5DFEC0_22(char *, char *, char *, char *) { return 0; }
char *__fastcall Path_BuildLong_5E4340_3(char *, char *, char *, char *) { return 0; }
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39(int) { return 0; }
SysPal_5E3CD0_D3h::~SysPal_5E3CD0_D3h() {}
void SysPal_5E3CD0_D3h::vf004(PalData_5E3960_D3h *, int, int) {}
int SysPal_5E3CD0_D3h::SetPalette(PalData_5E3960_D3h *, int, int) { return 0; }
void SysPal_5E3CD0_D3h::vf00C() {}
File_5DE8A0_D3h::File_5DE8A0_D3h() {}
char File_5DE8A0_D3h::Open(const char *, int, int, int, int) { return 0; }
char File_5DE8A0_D3h::vf00C() { return 0; }
int File_5DE8A0_D3h::vf010(int, int) { return 0; }
int File_5DE8A0_D3h::vf014() { return 0; }
int File_5DE8A0_D3h::vf018() { return 0; }
int File_5DE8A0_D3h::vf01C(void *, int, int) { return 0; }
int File_5DE8A0_D3h::vf02C(void *, int, int) { return 0; }
int File_5DE8A0_D3h::vf040(int, int, int, File_5DE8A0_D3h *) { return 0; }
char File_5DE8A0_D3h::vf048(int, int, int) { return 0; }
char File_5DE8A0_D3h::vf04C(int, int) { return 0; }
void File_5DE8A0_D3h::vf050(int) {}
void File_5DE8A0_D3h::vf004() {}
void File_5DE8A0_D3h::Close() {}
void File_5DE8A0_D3h::vf020() {}
void File_5DE8A0_D3h::vf024() {}
void File_5DE8A0_D3h::vf028() {}
void File_5DE8A0_D3h::vf030() {}
void File_5DE8A0_D3h::vf034() {}
void File_5DE8A0_D3h::vf038() {}
void File_5DE8A0_D3h::vf03C() {}
void File_5DE8A0_D3h::vf044() {}
void File_5DE8A0_D3h::vf054() {}
void File_5DE8A0_D3h::vf058() {}
void Strm_5DFCA0_D3h::SortIndex(int) {}
void DL_5E0CD0_D3h::Unlink_5E0D50_2(DN_5E0CD0_D3h *) {}
void DL_5E0CD0_D3h::InsertAfter_5E0C30(DN_5E0CD0_D3h *, DN_5E0CD0_D3h *) {}
void SL_5E0FE0_D3h::Remove_5E1010_2(SN_5E0FE0_D3h *, SN_5E0FE0_D3h *) {}
void SL_5E0FE0_D3h::InsertBefore_5E0F50_2(SN_5E0FE0_D3h *, SN_5E0FE0_D3h *) {}
char Pal_5E3960_D3h::Allocate(int) { return 0; }
#include "usecode/Usecode_5E6800.h"
V3_D3h::V3_D3h(float, float, float) {}
V3_D3h::V3_D3h(const V3_D3h &) {}
void V3_D3h::Add(const V3_D3h &) {}
void V3_D3h::Scale(float) {}
Ax_D3h::Ax_D3h(int, int, int) {}
Dir_D3h::Dir_D3h(float, float, float) {}
P3b_D3h::P3b_D3h(const V3_D3h &) {}
P3v_D3h::P3v_D3h(const P3v_D3h &) {}
P3m_D3h::P3m_D3h(const P3m_D3h &) {}
void P3m_D3h::AssignFromPoint(const P3m_D3h &) {}
float Q_D3h::angle() { return 0; }
Mtx_D3h::Mtx_D3h() {}
void Mtx_D3h::SetIdentity() {}
void Mtx_D3h::Rotate(int, float) {}
void Inner_D3h::UpdatePose(int, int) {}
void Npc_D3h::AddHP(int) {}
void Obj_D3h::setf(unsigned) {}
void Obj_D3h::clrf(unsigned) {}
P3_D3h *Obj_D3h::GetPosition(P3_D3h *) { return 0; }
P3v_D3h *Obj_D3h::posv(P3v_D3h *) { return 0; }
P3m_D3h *Obj_D3h::posm(P3m_D3h *) { return 0; }
P3_D3h Obj_D3h::GetPosition() { P3_D3h r; r.x = 0; return r; }
Q_D3h Obj_D3h::GetRotation() { Q_D3h r; r.x = 0; return r; }
Inner_D3h *Obj_D3h::inner() { return 0; }
Npc_D3h *Obj_D3h::GetNpcRecord() { return 0; }
void Obj_D3h::PlaySoundByName(const char *, const char *, int) {}
Rec12_D3h *g_Recs_D3h;
ES_D3h::ES_D3h(const ES_D3h &) throw() {}
void ES_D3h::Release(int) {}
int ES_D3h::acquire(Obj_D3h *) { return 0; }
void ES_D3h::tele(const P3b_D3h *, int) {}
EN_D3h::EN_D3h(const EN_D3h &) throw() {}
void EI_D3h::AddReference(int) throw() {}
void Slot_D3h::AssertValid() {}
int Slot_D3h::getprop(int) { return 0; }
void Slot_D3h::setprop(int, int) {}
void Slot_D3h::Destroy() {}
void Slot_D3h::become(int) {}
Obj_D3h *Slot_D3h::Get() { return 0; }
void Slot_D3h::f4c4660(const Slot_D3h &) {}
void Trig_D3h::Trigger_RunScript(Obj_D3h *, int, int) {}
Trig_D3h *g_trig_D3h;
Obj_D3h *Av_D3h::Avatar_GetObject() { return 0; }
Av_D3h *g_Av_D3h;
void Ent_D3h::RefreshContainerGumps() {}
Ent_D3h *Mgr_D3h::GetRoot() { return 0; }
Mgr_D3h *g_Mgr_D3h;
int Res_D3h::FindByName(const char *, int *) { return 0; }
Res_D3h *g_Res_D3h;
int Snd_D3h::PlayObjectSound(EN_D3h, int, int) { return 0; }
int Snd_D3h::PlaySampleAt(int, P3m_D3h, int *, char, int, int, int) { return 0; }
int Snd_D3h::RemovePlacedSound(int) { return 0; }
Snd_D3h *g_Snd_D3h;
void Lights_D3h::AddLightArea(P3v_D3h, int, int, int) {}
void Lights_D3h::RemoveLightAreaAt(P3v_D3h) {}
void Lights_D3h::AddDarknessSource(EI_D3h) {}
void Lights_D3h::RemoveDarknessSource(EI_D3h) {}
Lights_D3h g_Lights_D3h;
int __fastcall Game_IsItemDragged(Obj_D3h *) { return 0; }
char *__fastcall Books_GetText_42E560_4(int) { return 0; }
void __fastcall Subtitle_ShowReplacing(Obj_D3h *, const char *, char *, int, int) {}
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54(int) { return 0; }
Proc_D3h::Proc_D3h(void *) {}
Proc_D3h::~Proc_D3h() {}
void Proc_D3h::SetName(const char *) {}
void Proc_D3h::SetRunMask(int) {}
void Proc_D3h::SetDoneCallback(int, int, int) {}
void Proc_D3h::SetStepCallback(int, int, int) {}
void Proc_D3h::vf024(Proc_D3h *) {}
Valve_D3h::~Valve_D3h() {}
Floating_D3h::~Floating_D3h() {}
SkelReform_D3h::SkelReform_D3h(EI_D3h) {}
Proc_D3h *__fastcall ItemMover_StartMoveAndRotate(EN_D3h, const P3_D3h *, float, const Ax_D3h &, float, int, float) { return 0; }
Proc_D3h *__fastcall ItemMover_StartMove(EN_D3h, const P3b_D3h &, int, float) { return 0; }
Obj_D3h *__fastcall Object_FindNearestOfType(int, int, P3_D3h, int, int, int, int) { return 0; }
V3_D3h Loc_D3h::GetCornerPosition() { return V3_D3h(0, 0, 0); }
void __fastcall MarkerPolygon_FindFirstInObject(Loc_D3h *, Obj_D3h *, int, int) {}
int Lst_D3h::CreateTrail(int, int, int) { return 0; }
void Lst_D3h::AddImageAtObject(int, EN_D3h, const Ax_D3h &, int, int) {}
Lst_D3h *g_Lst_D3h;
void __fastcall Effect_SpawnOnObject(int, int, EN_D3h, float, float, float, int, float, float, float, float, float, float, float, float) {}
void Proc_D3h::vf004() {}
void Proc_D3h::vf008() {}
void Proc_D3h::vf00C() {}
void Proc_D3h::vf010() {}
void Proc_D3h::vf014() {}
void Proc_D3h::vf018() {}
void Proc_D3h::vf01C() {}
void Proc_D3h::vf020() {}
extern "C" const char s_UseValve_D3h[4] = "";
extern "C" const char s_Avatar_D3h[4] = "";
extern "C" const char s_Reserved3_D3h[4] = "";
extern "C" const char s_FloatingItem_D3h[4] = "";
extern "C" const char s_sign_D3h[4] = "";
extern "C" const char s_Hit_D3h[4] = "";
extern "C" const char s_CannonBall_D3h[4] = "";
extern "C" const char s_SpellFX1_D3h[4] = "";
