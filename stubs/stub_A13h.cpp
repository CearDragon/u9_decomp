#include "ui/ItemGump_5CD330.h"
Rec12_5CD330 *g_Recs_5CD330;
Rec16_5CD330 *g_Recs16_5CD330;
ObjMgr_5CD330 *g_ObjMgr_5CD330;
Res_5CD330 *g_Res_5CD330;
Snd_5CD330 *g_Snd_5CD330;
Av_5CD330 *g_Av_5CD330;
char g_Destroy_5CD330[8];
Loc_5CD330::~Loc_5CD330() {}
void SlotI_5CD330::Destroy() {}
void Snd_5CD330::PlayInterfaceTemplate(int, int, int, int *) {}
char Loc_5CD330::GetRecord(struct Pc_5CD330 *) { return 0; }
int Res_5CD330::FindByName(char const *, struct Pb_5CD330 *) { return 0; }
int Obj_5CD330::GetSoundRecord(struct Loc_5CD330 *) { return 0; }
Loc_5CD330::Loc_5CD330() {}
struct Rr_5CD330 * ObjMgr_5CD330::GetRoot() { return 0; }
void SlotI_5CD330::AssertValid() {}
void Base_5CD330::CaptureMouse() {}
void Base_5CD330::MoveTo_5C5100(int, int) {}
void Sub18_5CD330::PushBack_5E0C00(class Base_5CD330 *) {}
void Sub18_5CD330::RemoveGump(class Base_5CD330 *) {}
void Base_5CD330::ReleaseMouse() {}
class Base_5CD330 * Rr_5CD330::FindGumpAtExcept(struct Msg_5CD330, int, int) { return 0; }
Msg_5CD330::Msg_5CD330(int, int, int, int, int, int, int) {}
ElemSlot_5CD330::ElemSlot_5CD330(struct ElemSlot_5CD330 const &) {}
void T70_5CD330::Start_44E3A0(struct ElemSlot_5CD330, struct Msg_5CD330 *) {}
void ElemSlot_5CD330::AddReference(int) {}
void ElemSlot_5CD330::Release(int) {}
// linkfix: unresolved, placeholder
ElemSlot_5CD330::ElemSlot_5CD330(struct SlotI_5CD330 const &) {}
