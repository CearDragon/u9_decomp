#include "world/ItemDrag_44DFF0.h"
Rec12_44E1E0 *g_Recs_44E1E0;
Mgr_44E1E0 *g_mgr_44E1E0;
ObjMgr_44E1E0 *g5cd_objmgr_44E1E0;
Gobj_44E1E0 *g_ae90fc_44E1E0;
NpcRec_44E1E0 *Mgr_44E1E0::Avatar_GetObject() { return 0; }
Rr_44E1E0 *ObjMgr_44E1E0::GetRoot() { return 0; }
#if U9_VER >= 107
float *Obj_44E1E0::GetWorldCenter(float *) { return 0; }
#else
float *Obj_44E1E0::GetPosition(float *) { return 0; }
#endif
PtI_44E1E0 *PtI_44E1E0::Set(const float *) { return 0; }
Rr_44E1E0 *Rr_44E1E0::FindGumpAt(Arg32_44E1E0) { return 0; }
Hv3_44E1E0 Hv3_44E1E0::operator-(const Hv3_44E1E0 &) { Hv3_44E1E0 r; return r; }
void ElemSlot_44E1E0::Release(int) {}
Q_44E1E0::Q_44E1E0() {}
void Pnl_44E1E0::FlashWeaponSlot() {}
void Pnl_44E1E0::FlashShieldSlot() {}
void Pnl_44E1E0::EnableElement(int, char) {}
void ElemSlot_44E1E0::AssertValid() {}
int ElemSlot_44E1E0::acquire(void *) { return 0; }
// linkfix: unresolved, placeholder
void __fastcall Item_GiveToAvatar(struct ElemSlot_44E1E0 *,struct Pt3_44E1E0,char,int) {}
