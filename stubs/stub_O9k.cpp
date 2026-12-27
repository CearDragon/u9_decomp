#include "input/KeyCommand_42DD00.h"
Dt_42DD00 *g_83d3b0_42DD00;
char *g_savegame_42DD00;
char g_res_42DD00[4];
int g_781764_42DD00;
char g_cvflag_42DD00;
char s_diary_42DD00[10];
char s_sep7_42DD00[7];
char s_month_42DD00[6];
char s_fmt1_42DD00[6];
char s_day1_42DD00[4];
char s_fmt2_42DD00[12];
char s_day2_42DD00[4];
char s_fmt3_42DD00[8];
char Fh_42DD00::vf000(char *, int, int, int, int) { return 0; }
char Fh_42DD00::vf004(char *) { return 0; }
void Fh_42DD00::Close() {}
char Fh_42DD00::vf00C() { return 0; }
int Fh_42DD00::Seek(int, int) { return 0; }
int Fh_42DD00::Tell() { return 0; }
int Fh_42DD00::vf018() { return 0; }
int Fh_42DD00::vf01C(void *, int, int) { return 0; }
void Fh_42DD00::vf020(int, int) {}
void Fh_42DD00::vf024(short, int) {}
void Fh_42DD00::vf028(char, int) {}
int Fh_42DD00::Write(void *, int, int) { return 0; }
char *Fh_42DD00::vf030(char *, int, int) { return 0; }
char Fh_42DD00::vf034(int) { return 0; }
short Fh_42DD00::vf038(int) { return 0; }
int Fh_42DD00::vf03C(int) { return 0; }
int Fh_42DD00::vf040(int, int, int, Fh_42DD00 *) { return 0; }
int Fh_42DD00::vf044(void *) { return 0; }
char Fh_42DD00::vf048(int, int, int) { return 0; }
char Fh_42DD00::vf04C(int, int) { return 0; }
int Fh_42DD00::vf050(int) { return 0; }
char Fh_42DD00::vf054() { return 0; }
Fh_42DD00::Fh_42DD00(char *, int, int, int, int) {}
char *Txt_42DD00::Get() { return 0; }
void Txt_42DD00::dtor() {}
Txt_42DD00 *__fastcall MiscText_Get(int, const char *) { return 0; }
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16(void *, const char *, const char *, int) { return 0; }
extern "C" int __stdcall _imp__GetSystemTime(void *) { return 0; }
extern "C" int __stdcall _imp__GetDateFormatA(int, int, const void *, const char *, char *, int) { return 0; }
#include "actor/Inventory_431F80.h"
Rec_O9k431F80 *g_Recs_O9k431F80;
Npc_O9k431F80 *g_Npc_O9k431F80;
void __fastcall ContainerGump_FindLayout(Slot_O9k431F80, int, Rc_O9k431F80 *) {}
Obj_O9k431F80 *Obj_O9k431F80::FirstChild() { return 0; }
Obj_O9k431F80 *Obj_O9k431F80::NextSibling() { return 0; }
Slot_O9k431F80::Slot_O9k431F80(const Slot_O9k431F80 &) {}
void Slot_O9k431F80::Release(int) {}
int Slot_O9k431F80::acquire(Obj_O9k431F80 *) { return 0; }
void Slot_O9k431F80::AddReference(int) {}
void Slot_O9k431F80::AssertValid() {}
int Slot_O9k431F80::getprop(int) { return 0; }
Obj_O9k431F80 *Npc_O9k431F80::GetObject() { return 0; }
#include "world/World.h"
P3_4366D0::P3_4366D0(const float *) {}
V3_4366D0::V3_4366D0(const Pt_4366D0 &) {}
V3_4366D0 V3_4366D0::operator-(const V3_4366D0 &) const { return *this; }
float V3_4366D0::GetLength() const { return 0; }
Pt_4366D0 Obj_4366D0::GetPosition() { Pt_4366D0 p; return p; }
Q4_4366D0 Obj_4366D0::GetRotation() { Q4_4366D0 q; return q; }
void Obj_4366D0::WakePhysics() {}
Rec_4366D0 *g_Recs_4366D0;
Type_4366D0 *g_Types_4366D0;
void Slot_4366D0::Release(int) {}
int Slot_4366D0::acquire(Obj_4366D0 *) { return 0; }
void Slot_4366D0::AssertValid() {}
int Slot_4366D0::MoveToRotated(P3_4366D0 *, Q4_4366D0 *, int) { return 0; }
Iter_4366D0::Iter_4366D0(Cam_4366D0 *, int) {}
Iter_4366D0::~Iter_4366D0() {}
Node_4366D0 *Iter_4366D0::First() { return 0; }
Node_4366D0 *Iter_4366D0::Next() { return 0; }
void Iter_4366D0::init() {}
Root_4366D0 *g_Root_4366D0;
V3_4366D0 g_Pos_4366D0;
unsigned long g_Time_4366D0;
int g_Index_4366D0;
#include "ui/Shop_430B60.h"
P3_430B60::P3_430B60(const V3_430B60 *) {}
V3_430B60 *Obj_430B60::GetWorldCenter(V3_430B60 *) { return 0; }
P3_430B60 *Obj_430B60::GetPosition(P3_430B60 *) { return 0; }
Obj_430B60 *Obj_430B60::FindChildOfType(int) { return 0; }
Obj_430B60 *Obj_430B60::AddItem(Obj_430B60 *, char *, char) { return 0; }
void Obj_430B60::AddFlags(int) {}
Rec_430B60 *g_Recs_430B60;
void Slot_430B60::Release(int) {}
int Slot_430B60::acquire(Obj_430B60 *) { return 0; }
void Slot_430B60::AddReference(int) {}
void Slot_430B60::AssertValid() {}
void Slot_430B60::snd(int, int) {}
void Slot_430B60::ChangeQuantity(int) {}
char Slot_430B60::Item_PutInBackpack() { return 0; }
char Slot_430B60::Item_PutOnToolbelt() { return 0; }
char Slot_430B60::Item_StoreInInterface_44CF80() { return 0; }
#if U9_VER >= 107
void Slot_430B60::PlaceNear(P3_430B60) {}
#else
int Slot_430B60::PlaceNearPoint(const P3_430B60 *) { return 0; }
#endif
Obj_430B60 *Npc_430B60::GetObject() { return 0; }
void Npc_430B60::GetEquippedItem(int, Slot_430B60 *) {}
void Npc_430B60::Equip(int, Slot_430B60 *, Slot_430B60 *) {}
Npc_430B60 *g_Npc_430B60;
Slot_430B60 __fastcall Object_CreateAt(unsigned short, P3_430B60 *, int) { Slot_430B60 s; return s; }
void Gold_GetAvatarAmount() {}
int Arrows_GetQuiverRoom_4AD820() { return 0; }
int __fastcall Arrows_GetTypeCount(unsigned short) { return 0; }
void __fastcall Arrows_SplitForAvatar(Slot_430B60 *, Slot_430B60 *) {}
#include "sound/MicroTalk_439C50.h"
unsigned g_Mask_439C50[9];
float g_Rc_439C50[64];
void __fastcall MicroTalk_Synthesize(Mt_439C50 *, int, int, int) {}
#include "actor/Inventory_440220.h"
V3_440220::V3_440220(const P3_440220 &) {}
P3_440220 Obj_440220::GetPosition() { P3_440220 p; return p; }
void Obj_440220::AddFlags(int) {}
Obj_440220 *Obj_440220::FirstChild() { return 0; }
Obj_440220 *Obj_440220::NextSibling() { return 0; }
Obj_440220 *Obj_440220::RemoveFromContainerTo(int, P3_440220, int) { return 0; }
Rec_440220 *g_Recs_440220;
int Seg_440220::GetProperty(Obj_440220 *, int) { return 0; }
Store_440220 *g_Store_440220;
void Slot_440220::Release(int) {}
int Slot_440220::acquire(Obj_440220 *) { return 0; }
void Slot_440220::AddReference(int) {}
void Slot_440220::AssertValid() {}
int Slot_440220::getprop(int) { return 0; }
void Slot_440220::snd(int, int) {}
char Slot_440220::Item_PutInBackpack() { return 0; }
char Slot_440220::Item_PutOnToolbelt() { return 0; }
char Slot_440220::Item_StoreInInterface_44CF80() { return 0; }
Arg_440220::Arg_440220(const Slot_440220 &) {}
N_440220::~N_440220() {}
N_440220::N_440220(Slot_440220) {}
void List_440220::Clear() {}
void List_440220::Add(N_440220 *) {}
void List_440220::Remove(N_440220 *, int) {}
int List_440220::GetCount() { return 0; }
Slot_440220 __fastcall Object_CreateAt_413810(int, P3_440220 *, int) { Slot_440220 s; return s; }
void __stdcall Loot_DropItem(Arg_440220, V3_440220) {}
