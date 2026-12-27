#include "activity/ActivityReadBook_408BC0.h"
Rec_408BC0 *g_Recs_408BC0;
void Holder_408BC0::UnequipSlot(int) {}
void Holder_408BC0::Equip(int, struct Slot_408BC0 *, struct Slot_408BC0 *) {}
int Slot_408BC0::acquire(int) { return 0; }
void Slot_408BC0::Release(int) {}
int Holder_408BC0::FindOrCreateItemOfType(int) { return 0; }
void Holder_408BC0::GetEquippedItem(int, struct Slot_408BC0 *) {}
void Obj_408BC0::MaskFlags(int) {}
void Obj_408BC0::AddFlags(int) {}
void Slot_408BC0::snd(int, int) {}
struct V3_408BC0 * Obj_408BC0::GetPosition(struct V3_408BC0 *) { return 0; }
void Slot_408BC0::AssertValid() {}
// linkfix: unresolved, placeholder
float __stdcall Map_GetDistance(struct V3_408BC0,struct V3_408BC0) { return *(float *)0; }
