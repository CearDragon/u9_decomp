// D1g: placeholders for all_4A2120, all_4A6520, all_4AE9A0, all_4B3BA0
#include "ai/AI_Zhah_4A2120.h"
#include "render/directx6/Dx.h"
#include "movement/LineMover.h"
#include "activity/HighwayManager_4B3BA0.h"
Rec_D1g *g_Recs_D1g;
SpellMgr_D1g *g_Spell_D1g;
void Slot_D1g::AssertValid() {}
void Slot_D1g::addref(int) {}
EvReq_D1g::EvReq_D1g() {}
unsigned char Anim_D1g::TransitionToAnimation(EvReq_D1g *) { return 0; }
int SpellMgr_D1g::FindActiveSpell(int, Slot_D1g) { return 0; }
void Ai745F38_D1g::PlaySound_43FD30(int) {}
V3_4A6520_D1g V3_4A6520_D1g::Times(float) const { return *this; }
V3_4A6520_D1g V3_4A6520_D1g::Plus(const V3_4A6520_D1g &) const { return *this; }
float V3_4A6520_D1g::Dot(const V3_4A6520_D1g &) const { return 0; }
extern const Guid_D1g g_IID_DDraw2_D1g = { 0xb3a6f3e0, 0x11cf2b43, 0xaa00dea2, 0x5633b900 };
extern const Guid_D1g g_IID_Surf3_D1g = { 0xda044e00, 0x11d069b2, 0xaa00d5a1, 0xfbdfb800 };
char g_sDinput1_D1g[12];
char g_sNoDinput1_D1g[32];
char g_sDICreate1_D1g[20];
char g_sNoDICreate1_D1g[40];
char g_sDdraw_D1g[12];
char g_sDDCreate_D1g[20];
char g_sNoDdraw_D1g[32];
char g_sNoDDCreate_D1g[24];
char g_sNoDDraw2_D1g[24];
char g_sDinput2_D1g[12];
char g_sNoDinput2_D1g[32];
char g_sDICreate2_D1g[20];
char g_sNoDICreate2_D1g[40];
char g_sNoCoop_D1g[28];
char g_sNoSurf_D1g[28];
void Con_D1g::Open() {}
void Con_D1g::Clear() {}
void Con_D1g::hide() {}
void Con_D1g::GotoXY(int, int) {}
void __cdecl MonoConsole_Printf(Con_D1g *, const char *, ...) {}
Con_D1g g_con_D1g;
char g_spider_D1g[23][60];
void Sub_4AAC20_D1g::Sort_56D680() {}
void Gob_4AC590_D1g::OnDeath_4B7D80() {}
V3_4AE9A0_D1g::V3_4AE9A0_D1g() {}
V3_4AE9A0_D1g::V3_4AE9A0_D1g(float, float, float) {}
V3_4AE9A0_D1g::V3_4AE9A0_D1g(const V3_4AE9A0_D1g &) {}
V3_4AE9A0_D1g::V3_4AE9A0_D1g(const P3_4AE9A0_D1g &) {}
Vf_4AE9A0_D1g::Vf_4AE9A0_D1g(const Vf_4AE9A0_D1g *) {}
Hm_4AE9A0_D1g::Hm_4AE9A0_D1g() {}
Hm_4AE9A0_D1g Hm_4AE9A0_D1g::GetTransposed() const { return *this; }
void Hm_4AE9A0_D1g::TransformPointTo(const Vf_4AE9A0_D1g *, Vf_4AE9A0_D1g *) const {}
Mgr_4B1CD0_D1g *g_850228_D1g;
Tab_4B1DA0_D1g *g_98f320_D1g;
Nd_4B1DA0_D1g *__fastcall Npc_GetObject(int) { return 0; }
int Reg_4B1DA0_D1g::FindContainedType(Nd_4B1DA0_D1g *, unsigned) { return 0; }
Reg_4B1DA0_D1g *g_8515e8_D1g;
Vm_4B1E00_D1g &Vm_4B1E00_D1g::operator=(const P3_4AE9A0_D1g &) { return *this; }
Vm_4B1E00_D1g Vm_4B1E00_D1g::Plus(const Vm_4B1E00_D1g &) const { return *this; }
Vm_4B1E00_D1g Vm_4B1E00_D1g::Times(float) const { return *this; }
Vm_4B1E00_D1g &Vm_4B1E00_D1g::operator+=(const Vm_4B1E00_D1g &) { return *this; }
Vm_4B1E00_D1g &Vm_4B1E00_D1g::operator*=(float) { return *this; }
void Vm_4B1E00_D1g::Set(float, float, float) {}
float Vm_4B1E00_D1g::GetLength() const { return 0; }
P3_4AE9A0_D1g::P3_4AE9A0_D1g(const Vm_4B1E00_D1g &) {}
void P3_4AE9A0_D1g::SetFromFloats(const Vm_4B1E00_D1g &) {}
Qt_4B20C0_D1g::Qt_4B20C0_D1g(const Qt_4B20C0_D1g &) {}
char Grid_4B20C0_D1g::TestPlacement(int, V3_4AE9A0_D1g *, Qt_4B20C0_D1g, int, int) { return 0; }
Grid_4B20C0_D1g *g_851334_D1g;
float __stdcall Angle_Difference_4E8EF0(float, float) { return 0; }
Mid_4B3C10_D1g *Ent_4B3C10_D1g::GetActorControl() { return 0; }
Tab_4B3C10_D1g *g_98f320b_D1g;
V3_4B3D30_D1g::V3_4B3D30_D1g(float, float, float) {}
P3_4B3D30_D1g::P3_4B3D30_D1g(const V3_4B3D30_D1g &) {}
Rec_4B7830_D1g *g_Recsb_D1g;
void Sub_4BD2A0_D1g::drop() {}
void Li_4BDBF0_D1g::MoveToTop(Ob_4BDBF0_D1g *) {}
Rr_4BDBF0_D1g *Mgr_4BDBF0_D1g::GetRoot() { return 0; }
Mgr_4BDBF0_D1g *g_13259c4_D1g;
char Rect_4BDD70_D1g::ov(const Rect_4BDD70_D1g *) { return 0; }
int g_nrects_D1g;
Rect_4BDD70_D1g g_rects_D1g[1];
// defined in another cls_stubs file: extern "C" void __stdcall _imp__OutputDebugStringA(const char *) {}
