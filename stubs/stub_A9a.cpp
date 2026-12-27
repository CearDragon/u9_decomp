#include "usecode/Usecode_5EA220.h"
Rec12_5EA220 *g_Recs_5EA220;
Rec16_5EA220 *g_Recs16_5EA220;
List_5EA220 *g_List_5EA220;
unsigned g_83d3a0_5EA220;
Res_5EAA60 *g_Res_5EAA60;
Snd_5EAA60 *g_Snd_5EAA60;
float g_m10_5EAA60 = -10.0f;
char s_Reserved2_5EAA60[] = "Reserved 2";
char s_Reserved3_5EAA60[] = "Reserved 3";
char s_Reserved4_5EAE00[] = "Reserved 2";
char s_Reserved5_5EAE00[] = "Reserved 1";
char s_Reserved6_5EB1A0[] = "Reserved 0";
Mgr_5EA410 *g_Mgr_5EA410;
float g_sintab_5EA410[64][64];
Vx_5EAA60 &Vx_5EAA60::operator=(const Vx_5EAA60 &o) { x = o.x; y = o.y; z = o.z; return *this; }
Vx_5EAA60 *Obj4_5EAA60::GetPosition(Vx_5EAA60 *p) { return p; }
Big_5EAA60 *Cls_5EA410::GetCollisionBody() { return 0; }
float Big_5EAA60::CastSphere(float *, Vx_5EAA60 *, Vx_5EAA60 *, float, int) { return 0.0f; }
Mgr2_5EA8E0 *g_Mgr_5EA8E0;
Wtc_5EA8E0 *g_Wtc_5EA8E0;
Node_5EA8E0 *Iter_5EA8E0::FirstNearInMap(Map_5EA8E0 *, V3p_5EA8E0 *, int, unsigned, int) { return 0; }
Node_5EA8E0 *Iter_5EA8E0::NextNear() { return 0; }
V3p_5EA8E0 *Obj6_5EA8E0::GetPosition(V3p_5EA8E0 *p) { return p; }
Res_5EAC20 *g_Res_5EAC20;
Snd_5EAC20 *g_Snd_5EAC20;
char s_Reserved2_5EAC20[] = "Reserved 2";
char s_Reserved3_5EAC20[] = "Reserved 3";
char s_Reserved7_5EAFB0[] = "Reserved 2";
char s_Reserved8_5EAFB0[] = "Reserved 1";
// kept from the previous promotion (linkfix placeholders)
void Rec16_5EA220::Usecode_SendEvent(int, struct Obj_5EA220 *, struct Obj_5EA220 *, int, int) {}
void Slot_5EA220::AssertValid() {}
int Cls_5EA410::getprop(int) { return 0; }
void  __stdcall Effect_StopByObject(struct Slot_5EA220) {}
void Slot_5EA220::AddReference(int) {}
void List_5EA220::AddImageAtObject(int, struct SlotCp_5EA220, struct Vi3_5EA220 const &, int, int) {}
SlotCp_5EA220::SlotCp_5EA220(struct SlotCp_5EA220 const &) {}
Vi3_5EA220::Vi3_5EA220(int, int, int) {}
int Snd_5EAA60::PlayObjectSound(struct SlotS_5EAA60, int, int) { return 0; }
SlotS_5EAA60::SlotS_5EAA60(struct SlotS_5EAA60 const &) {}
int Res_5EAA60::FindByName(char const *, int *) { return 0; }
int SlotS_5EAA60::acquire(struct Obj_5EA220 *) { return 0; }
void SlotS_5EAA60::Release(int) {}
void Cls_5EA410::Destroy() {}
void Obj5_5EB1A0::AddFlags(int) {}
void Obj5_5EB1A0::SetLinkNumber(int) {}
void Obj5_5EB1A0::MaskFlags(int) {}
void Vx_5EAA60::AssignFromPoint(struct Vx_5EAA60 const &) {}
void Cls_5EA410::AssertValid() {}
void Wtc_5EA8E0::Trigger_RunScript(struct Obj_5EA220 *, int, int) {}
void SlotN_5EA8E0::SetType(int) {}
void SlotN_5EA8E0::AssertValid() {}
int SlotN_5EA8E0::acquire(struct Node_5EA8E0 *) { return 0; }
void SlotN_5EA8E0::Release(int) {}
void Cls_5EA410::SetType(int) {}
int Snd_5EAC20::PlayObjectSound(struct SlotN_5EA8E0, int, int) { return 0; }
SlotN_5EA8E0::SlotN_5EA8E0(struct SlotN_5EA8E0 const &) {}
int Res_5EAC20::FindByName(char const *, int *) { return 0; }
void __fastcall Explosion_Apply(int,struct V3_5EA220, float) {}
struct V3_5EA220 * Obj2_5EA220::GetPosition(V3_5EA220 *) { return *(struct V3_5EA220 * *)0; }
void Obj2_5EA220::ApplyImpulse(void const *,void const *) {}
void Obj2_5EA220::MaskFlags(int) {}
void SlotS_5EAA60::SetType(int) {}
