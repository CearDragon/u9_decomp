#include "world/ObjectIterator_4C1610.h"
Sys_4C1610 *g_Sys_4C1610;
Reg_4C1610 *g_Reg_4C1610;
Mgr_4C1CC0 *g_Mgr_4C1CC0;
Rec16_4C1610 *g_Rec16_4C1610;
Store_4C1610 *g_Store_4C1610;
Npc_4C1610 *g_Npc_4C1610;
// kept from the previous promotion (linkfix placeholders)
struct Ent_4C1610 * Hold_4C1610::GetAppearance(struct Obj_4C1610 *) { return 0; }
struct Hold_4C1610 * Mgr_4C1610::GetSlot(struct Obj_4C1610 *) { return 0; }
int * * Reg_4C1610::FindSlot(struct Obj_4C1610 *) { return 0; }
struct Head_4C1AD0 * Head_4C1AD0::GetCellHead(int, int) { return 0; }
struct V3_4C1AD0 * Node_4C1AD0::GetPosition(struct V3_4C1AD0 *) { return 0; }
void Reg_4C1610::SetProperty(struct Obj_4C1610 *, int, int) {}
void Sys_4C1610::RemoveObjectLinks(struct Obj_4C1610 *) {}
