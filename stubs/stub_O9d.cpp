#include "movement/MovementCon_4E91A0.h"
char g_sNone_4E91A0[40] = "x";
char g_sUnknown_4E91A0[40] = "x";
char g_sNoData_4E91A0[40] = "x";
V3_4E91A0::V3_4E91A0(const P3_4E91A0 &) {}
Anim_4E91A0::Anim_4E91A0() {}
void Anim_4E91A0::Attach(Inner_4E91A0 *, char, void *, void *) {}
void Inner_4E91A0::CreateAnimationController() {}
Npc_4E91A0 *Obj_4E91A0::GetNpcRecord_4BF6A0() { return 0; }
Inner_4E91A0 *Obj_4E91A0::GetAppearance() { return 0; }
P3_4E91A0 Obj_4E91A0::GetPosition() { P3_4E91A0 r; r.x = 0; return r; }
Q_4E91A0 Obj_4E91A0::GetRotation() { Q_4E91A0 r; r.w = 0; return r; }
Hd_4E8FE0 *Reg_4E91A0::FindSlot(Obj_4E91A0 *) { return 0; }
void SlotI_4E91A0::AddReference(int) {}
MC_4BB7C0_4E91A0::MC_4BB7C0_4E91A0() {}
MC_42FE50_4E91A0::MC_42FE50_4E91A0() {}
MC_4AB850_4E91A0::MC_4AB850_4E91A0() {}
MC_4AC700_4E91A0::MC_4AC700_4E91A0() {}
MC_4A8260_4E91A0::MC_4A8260_4E91A0() {}
MC_52EC10_4E91A0::MC_52EC10_4E91A0() {}
MC_41CDD0_4E91A0::MC_41CDD0_4E91A0() {}
MC_5C0450_4E91A0::MC_5C0450_4E91A0() {}
MC_4F4CA0_4E91A0::MC_4F4CA0_4E91A0() {}
MC_430740_4E91A0::MC_430740_4E91A0() {}
MC_4524E0_4E91A0::MC_4524E0_4E91A0() {}
MC_5325B0_4E91A0::MC_5325B0_4E91A0() {}
MC_527C70_4E91A0::MC_527C70_4E91A0() {}
MC_5B57F0_4E91A0::MC_5B57F0_4E91A0() {}
MC_4D5800_4E91A0::MC_4D5800_4E91A0() {}
MC_5C2620_4E91A0::MC_5C2620_4E91A0() {}
MC_4A7360_4E91A0::MC_4A7360_4E91A0() {}
MC_41E7C0_4E91A0::MC_41E7C0_4E91A0() {}
MC_53E960_4E91A0::MC_53E960_4E91A0() {}
MC_52D7F0_4E91A0::MC_52D7F0_4E91A0() {}
MC_523B80_4E91A0::MC_523B80_4E91A0() {}
MC_418770_4E91A0::MC_418770_4E91A0() {}
MC_516B50_4E91A0::MC_516B50_4E91A0() {}
MC_4A2D40_4E91A0::MC_4A2D40_4E91A0() {}
MC_491DB0_4E91A0::MC_491DB0_4E91A0() {}
MC_522FE0_4E91A0::MC_522FE0_4E91A0() {}
MC_4436E0_4E91A0::MC_4436E0_4E91A0() {}
MC_528130_4E91A0::MC_528130_4E91A0() {}
MC_4422E0_4E91A0::MC_4422E0_4E91A0() {}
MC_4A4280_4E91A0::MC_4A4280_4E91A0() {}
MC_4A6390_4E91A0::MC_4A6390_4E91A0() {}
MC_4499B0_4E91A0::MC_4499B0_4E91A0() {}
MC_5239E0_4E91A0::MC_5239E0_4E91A0() {}
MC_4376F0_4E91A0::MC_4376F0_4E91A0() {}
MC_4DECF0_4E91A0::MC_4DECF0_4E91A0() {}
MC_452150_4E91A0::MC_452150_4E91A0() {}
MC_53FC50_4E91A0::MC_53FC50_4E91A0() {}
MC_438230_4E91A0::MC_438230_4E91A0() {}
#include "movement/MovingSupport_4EA210.h"
R12_4EA210 *g_Recs_4EA210;
Type_4EA210 *g_Types_4EA210;
int g_Cnt_4EA210;
V3_4EA210::V3_4EA210(const V3_4EA210 &) {}
Q_4EA210::Q_4EA210() {}
Part_4EA210 *Mesh_4EA210::GetFace(int) { return 0; }
Pos_4EA210 *Mesh_4EA210::GetFacePoint(int, int) { return 0; }
V3_4EA210 *Inner_4EA210::GetWorldCenter() { return 0; }
Npc_4EA210 *Obj_4EA210::GetActorControl() { return 0; }
Inner_4EA210 *Obj_4EA210::GetAppearance() { return 0; }
void Obj_4EA210::LinkToAllCells() {}
void Slot_4EA210::Release(int) {}
void Slot_4EA210::AddReference(int) {}
void Slot_4EA210::AssertValid() {}
int Slot_4EA210::GetProperty(int) { return 0; }
void Slot_4EA210::SetProperty(int, int) {}
void SlotI_4EA210::AddReference(int) {}
SlotC_4EA210::SlotC_4EA210(const Slot_4EA210 &) {}
Item_4EA210 *Mv_4EA210::FindRider(SlotC_4EA210, int) { return 0; }
Mv_4EA210 *__stdcall MovingSupport_FindByCarrier(SlotI_4EA210) { return 0; }
#include "movement/MovingSupport_4E9BA0.h"
float Ent_4EB490::FindGround(float *, V3_4EB490 *, int) { return 0; }
