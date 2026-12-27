/* O8e stubs: 4C65B0, 4CEE60 */
#include "world/ObjectStore_4C65B0.h"
P3_O8e::P3_O8e(const V3_O8e &) {}
int Obj_O8e::GetX() { return 0; }
int Obj_O8e::GetY() { return 0; }
P3_O8e Obj_O8e::GetPosition() { P3_O8e p; p.x = p.y = p.z = 0; return p; }
void Obj_O8e::GetPosition(P3_O8e *) {}
void Obj_O8e::SetRotation(float *) {}
int Obj_O8e::NeedsCollisionBody() { return 0; }
int Obj_O8e::GetAppearance() { return 0; }
int *Pool_O8e::GetCellHead(int, int) { return 0; }
void Pool_O8e::FreeRecord(Obj_O8e *) {}
int Link_O8e::GetObject_569B50() { return 0; }
void Body_O8e::RemoveTouch(Link_O8e *) {}
void Body_O8e::UpdateFromModel() {}
void Ent_O8e::SetPosition(V3_O8e *) {}
void Ent_O8e::SetRotation(float *) {}
void Hold_O8e::GetOrCreateBody(int) {}
Ent_O8e *Hold_O8e::GetAppearance(Obj_O8e *) { return 0; }
void Hold_O8e::CreateAppearance() {}
void Reg_O8e::vf000() {}
Hold_O8e *Reg_O8e::FindSlot(Obj_O8e *) { return 0; }
Hold_O8e *Reg_O8e::GetSlot(Obj_O8e *) { return 0; }
void Reg_O8e::FreeSlot(Obj_O8e *) {}
void Reg_O8e::AllocSlot(Obj_O8e *) {}
Obj_O8e *Reg_O8e::RelocateObject(Obj_O8e *, int, int) { return 0; }
void Reg_O8e::DestroyInstance(Obj_O8e *, int) {}
void Reg_O8e::LinkObjectToCells(Obj_O8e *, int, int, Cell_O8e *, int, int) {}
void Reg_O8e::InstantiateObject(Obj_O8e *) {}
void Reg_O8e::ShowObject(Obj_O8e *) {}
int Reg_O8e::GetProperty(Obj_O8e *, unsigned char) { return 0; }
void Reg_O8e::SetProperty(Obj_O8e *, unsigned char, int) {}
void Reg_O8e::ReleaseInstance(Obj_O8e *) {}
void Reg_O8e::UnlinkObject(Obj_O8e *) {}
void Reg_O8e::FreeProperties(Obj_O8e *) {}
Obj_O8e *Reg_O8e::RemoveFromContainer(Obj_O8e *, int, int) { return 0; }
void Slot_O8e::Release(int) {}
int *Slot_O8e::acquire(int) { return 0; }
void Slot_O8e::AssertValid() {}
int World_O8e::GetCellWithSlots(Obj_O8e *) { return 0; }
void World_O8e::RemoveObjectLinks(Obj_O8e *) {}
void World_O8e::UpdateWaterUnderObject(Obj_O8e *) {}
void Rec16_O8e::Usecode_SendEvent(int, Obj_O8e *, int, int, int) {}
void Snd_O8e::Light_MarkModelDirty(int, unsigned char) {}
void Eng_O8e::InitGroundHeight(Body_O8e *) {}
void Spaces_O8e::AssignSpace(Ent_O8e *, Obj_O8e *) {}
void __fastcall ObjectGump_ShowForObject(Obj_O8e *, int) {}
void SlotI_O8e::AddReference(int) {}
void __stdcall ContainerGump_CloseForObject(SlotI_O8e) {}
void __fastcall ObjectGump_CloseForObject(Obj_O8e *) {}
Nb_O8e::~Nb_O8e() {}
Nd_O8e::~Nd_O8e() {}
void List_O8e::PushFront_5E0BD0(Nd_O8e *) {}
void List_O8e::UnlinkAndDelete(Nd_O8e *) {}
void __cdecl DestroyGlobal_DeletingObjects() {}
int g_Mode_O8e, g_Id_O8e;
World_O8e *g_World_O8e;
Sv_O8e *g_Sv_O8e;
Rec16_O8e *g_Tab_O8e;
Rec12_O8e *g_Recs_O8e;
Snd_O8e g_Snd_O8e;
Npc_O8e *g_Npc_O8e;
Eng_O8e *g_Eng_O8e;
Spaces_O8e *g_Spaces_O8e;
List_O8e g_List_O8e;
unsigned char g_Guard_O8e;
int g_Vft_O8e[1];
