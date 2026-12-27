#include "ui/Shop_431000.h"
Rec_431000 *g_Recs_431000;
Npc_431000 *g_Npc_431000;
Slot_431000 __fastcall Object_CreateAt(int, P3_431000 *, int) { return Slot_431000(); }
N_431000::N_431000(Slot_431000 a) : s(a) {}
N_431000::~N_431000() {}
P3_431000::P3_431000(const V3_431000 *) {}
Obj_431000 *Obj_431000::FirstChild() { return 0; }
Obj_431000 *Obj_431000::NextSibling() { return 0; }
V3_431000 *Obj_431000::GetWorldCenter(V3_431000 *) { return 0; }
Obj_431000 *Obj_431000::FindChildOfType(int) { return 0; }
Obj_431000 *Obj_431000::RemoveFromContainer(int, int) { return 0; }
Obj_431000 *Obj_431000::AddItem(Obj_431000 *, char *, char) { return 0; }
void Obj_431000::AddFlags(int) {}
void Slot_431000::Release(int) {}
int Slot_431000::acquire(Obj_431000 *) { return 0; }
void Slot_431000::AddReference(int) {}
void Slot_431000::AssertValid() {}
void Slot_431000::Destroy() {}
int Slot_431000::getprop(int) { return 0; }
void Slot_431000::snd(int, int) {}
void Slot_431000::ChangeQuantity(int) {}
#if U9_VER >= 107
void Slot_431000::PlaceNear(P3_431000) {}
#else
int Slot_431000::PlaceNearPoint(const P3_431000 *) { return 0; }
#endif
Obj_431000 *Npc_431000::GetObject() { return 0; }
void List_431000::Clear() {}
void List_431000::Add(N_431000 *) {}
void List_431000::Remove(N_431000 *, int) {}
int Gold_GetAvatarRoom_4AD430() { return 0; }
void __fastcall Gold_SplitForAvatar(Slot_431000 *, Slot_431000 *) {}
#include "conversation/ConversationProcess_61B160.h"
Rec_61BED0 *g_Recs_61BED0;
Mgr_61BED0 *g_Mgr_61BED0;
int g_faces_61BED0[8];
void Obj_61BED0::MaskFlags(int) {}
P3_61BED0 *Obj_61BED0::GetPosition(P3_61BED0 *) { return 0; }
void Slot_61BED0::Release(int) {}
int Slot_61BED0::acquire(Obj_61BED0 *) { return 0; }
void Slot_61BED0::tele(P3_61BED0 *, int) {}
int Iter_61BED0::CollectByLinkNearInMap(Obj_61BED0 **, int, Map_61BED0 *, P3_61BED0 *, int, unsigned) { return 0; }
Obj_61BED0 *__fastcall Npc_GetObject(int) { return 0; }
int __fastcall Object_GetTranslucency(Obj_61BED0 *) { return 0; }
Base_61BED0::Base_61BED0() {}
Base_61BED0::~Base_61BED0() {}
void Base_61BED0::vf004() {}
void Base_61BED0::SetName(const char *) {}
void Base_61BED0::SetRunMask(int) {}
Snd_61BED0::~Snd_61BED0() {}
void Snd_61BED0::vf004() {}
Chg_61BED0::~Chg_61BED0() {}
void Chg_61BED0::vf004() {}
Fade_61BED0::Fade_61BED0(Obj_61BED0 *, int, int, int, int, int) {}
Flip_61BED0::Flip_61BED0(Obj_61BED0 *, float, unsigned, int, int, int) {}
Move_61BED0::Move_61BED0(Obj_61BED0 *, Obj_61BED0 *, unsigned, unsigned) {}
