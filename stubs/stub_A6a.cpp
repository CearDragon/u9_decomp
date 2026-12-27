#include "world/ObjectHandle_4C48B0.h"
Rec_4C48B0 *g_Recs_4C48B0;
Mp_4C48B0 *g_maps_4C48B0[256];
Store_4C48B0 *g_Store_4C48B0;
Npc_4C48B0 *g_Npc_4C48B0;
int g_8515C4_4C48B0, g_8515C8_4C48B0, g_8515CC_4C48B0;
Saver_4C48B0 *g_saver_4C48B0;
#ifdef U9_MODERN
int Reg_4C48B0::ChangeQuantity(struct Obj_4C48B0 *, int) { return 0; }
#else
void Reg_4C48B0::ChangeQuantity(struct Obj_4C48B0 *, int) {}
#endif
void Reg_4C48B0::SetObjectRotation(struct Obj_4C48B0 *, int) {}
int Slot_4C48B0::MoveToRotated(struct P_4C49B0 *, struct Q_4C48B0 *, int) { return 0; }
struct Q_4C48B0 * Obj_4C48B0::GetRotation(struct Q_4C48B0 *) { return 0; }
void Reg_4C48B0::RemoveFromContainer(struct Obj_4C48B0 *, int, int) {}
struct Fl_4C49B0 * Obj_4C48B0::GetAppearance() { return 0; }
void Reg_4C48B0::SetProperty(struct Obj_4C48B0 *, int, int) {}
