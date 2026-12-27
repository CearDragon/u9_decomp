/* O6f stubs */
#include "world/ObjectStore_4C7880.h"
Obj_CD *Obj_CD::GetOutermostOwner() { return 0; }
Obj_CD *Obj_CD::FirstChild() { return 0; }
Obj_CD *Obj_CD::NextSibling() { return 0; }
void Obj_CD::SetOwner(Obj_CD *, int) {}
P3_CD Obj_CD::GetPosition() { P3_CD p; p.x = p.y = p.z = 0; return p; }
void Obj_CD::GetPosition(P3_CD *) {}
void Obj_CD::SetRotation(float *) {}
int Obj_CD::NeedsCollisionBody() { return 0; }
int Obj_CD::GetAppearance() { return 0; }
HRec_CD *__fastcall GetNpcRecord_4BF6A0_2(Obj_CD *) { return 0; }
void __fastcall ObjectGump_ShowForObject(Obj_CD *, int) {}
void Blk_CD::Init_4D1490(int, int, int, char *) {}
Obj_CD *ObjectStore::UnlinkFromOwner(Obj_CD *) { return 0; }
unsigned ObjectStore::GetProperty(Obj_CD *, unsigned char) { return 0; }
void ObjectStore::SetProperty(Obj_CD *, unsigned char, unsigned) {}
Obj_CD *ObjectStore::CopyOutOfNpcInventory(Obj_CD *, P3_CD *) { return 0; }
Obj_CD *ObjectStore::CopyFromStore(Obj_CD *, P3_CD *, Hub_CD *) { return 0; }
void ObjectStore::DeleteObject_4C65B0(Obj_CD *, int) {}
Hold_CD *ObjectStore::FindSlot(Obj_CD *) { return 0; }
Hold_CD *ObjectStore::GetSlot(Obj_CD *) { return 0; }
void ObjectStore::FreeSlot(Obj_CD *) {}
void ObjectStore::AllocSlot(Obj_CD *) {}
Obj_CD *ObjectStore::RelocateObject(Obj_CD *, int, int) { return 0; }
void ObjectStore::DestroyInstance(Obj_CD *, int) {}
void ObjectStore::LinkObjectToCells(Obj_CD *, int, int, Cell_CD *, int, int) {}
void ObjectStore::InstantiateObject(Obj_CD *) {}
void ObjectStore::ShowObject(Obj_CD *) {}
void ObjectStore::UpdateCollisionBody(Obj_CD *) {}
void Hold_CD::GetOrCreateBody(int) {}
int *Pool_CD::GetCellHead(int, int) { return 0; }
void Slot_7880::Release(int) {}
int *Slot_7880::acquire(int) { return 0; }
void Slot_7880::AssertValid() {}
int Link_7880::GetObject_569B50() { return 0; }
void Body_CD::RemoveTouch(Link_7880 *) {}
int World_7880::GetCellWithSlots(Obj_CD *) { return 0; }
void World_7880::UpdateWaterUnderObject(Obj_CD *) {}
void Rec16_7880::Usecode_SendEvent(int, Obj_CD *, int, int, int) {}
void Snd_7880::Light_MarkModelDirty(int, unsigned char) {}
Rec12_7880 *g_Recs_7880;
int g_Mode_7880;
int g_Id_7880;
World_7880 *g_World_7880;
Sv_7880 *g_Sv_7880;
Rec16_7880 *g_Tab_7880;
Snd_7880 g_Snd_7880;
