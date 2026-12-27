#include "actor/NpcRecord_4F37C0.h"
Rec12 *g_Recs_NR;
Store_NR *g_store_NR;
EntTab_NR *g_ents_NR;
NpcRecord *g_Npc_NR;
void ObjA::AddFlags(int) {}
char ObjB::CanTakeItem(ObjA *, char *) { return 0; }
int ObjB::AddItem(ObjA *, char *, char) { return 0; }
float *ObjB::GetWorldCenter(V12 *) { return 0; }
ObjB *ElemSlot::Get_408BA0() { return 0; }
ElemRet __fastcall Object_CreateAt(int, const V12 &, int) { ElemRet r; r.v = 0; return r; }
void ElemRet::Release(int) {}
void ElemRet::fixup(int) {}
void __fastcall Item_GiveToAvatar(ElemSlot *, V12, char, int) {}
void ElemSlot::PlaceNear(Pt3i) {}
Pt3i::Pt3i(const float *) {}
extern "C" char *f711510_4D3C(const char *, const char *) { return 0; }
