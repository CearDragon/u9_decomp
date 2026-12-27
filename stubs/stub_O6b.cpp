#include "magic/Spell_5F28A0.h"
Av_O6b *g_Av_O6b;
Npc_O6b *g_Npc_O6b;
V3_O6b::V3_O6b(const V3_O6b &) {}
V3_O6b::V3_O6b(const Pt_O6b &) {}
V3_O6b &V3_O6b::operator=(const V3_O6b &) { return *this; }
V3_O6b &V3_O6b::operator=(const Pt_O6b &) { return *this; }
V3_O6b V3_O6b::operator-(const V3_O6b &) { V3_O6b r; return r; }
float V3_O6b::GetYaw() { return 0; }
float V3_O6b::GetTilt() { return 0; }
Quat_O6b::Quat_O6b() {}
Pt_O6b Obj_O6b::GetPosition() { Pt_O6b r; return r; }
int Cam_O6b::GetDistance() { return 0; }
int Npc_O6b::IsAvatarWeaponDrawn() { return 0; }
Fx_O6b::Fx_O6b(Cam_O6b *, int, int, int, float, float, float, int, int, int, Obj_O6b *) {}
#include "usecode/AnimateWardrobeProcess.h"
V3_AWP *Joint_AWP::get_ptr() { return 0; }
void Obj_AWP::AddFlags(int) {}
void Obj_AWP::MaskFlags(int) {}
#include "ui/GumpDispatcher_753258_2.h"
Mgr_5C3B20 *g_Mgr_5C3B20;
int g_MouseX_3258, g_MouseY_3258;
L20 *L20::ReadKeyMessageFlags() { return this; }
