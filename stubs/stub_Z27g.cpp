#include "world/FadeItem.h"
FadeItem::~FadeItem() {}
Trig_FDI *g_Trig_FDI; char str_FDI[] = "FadeItem"; unsigned g_tick_FDI;
void Trig_FDI::Trigger_ConcealObject(int, int, struct Obj_C43 *, int) {}
struct Tgt_FDI * Obj_C43::GetActorControl() { return 0; }
