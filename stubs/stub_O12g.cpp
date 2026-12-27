#include "usecode/Usecode_654B10.h"
#include "usecode/OpenDoorUsecode.h"
/* O12g stubs and data */
#include "conversation/ConversationProcess_61AD10.h"
#include "magic/SpellIgnite_644A80.h"
Obj_61AD10 *Ev_61AD10::GetObject_4F1D90() { return 0; }
Clock_61AD10 *g_Clock_61AD10;
Rec12_644A80 *g_Recs_644A80;
Rec16_644A80 *g_Rec16_644A80;
int g_trig_688190;
char *g_npc_688190;
struct Gypsy_689F30 { void UseCameraMarker(int, int, unsigned); };
void Gypsy_689F30::UseCameraMarker(int, int, unsigned) {}
struct Gypsy_688190 { void ResolveGenericSpeaker(); };
void Gypsy_688190::ResolveGenericSpeaker() {}
struct Slot_62F9F0 { void Release(int); };
void Slot_62F9F0::Release(int) {}
#include "usecode/Usecode_633410.h"
P3_633410 *Obj_633410::GetPosition(P3_633410 *p) { return p; }
Q_633410 *Obj_633410::GetRotation(Q_633410 *p) { return p; }
void Q_633410::GetEulerDegrees(int *, int *, int *) {}
void Use_633410::AssertValid() {}
unsigned int Use_633410::getprop(int) { return 0; }
Flight_633410::Flight_633410(void *, int, int, int, float, float, float, float, int, int, Obj_633410 *) {}
Rec12_633410 *g_Recs_633410;
Mgr_633410 *g_Mgr_633410;
struct Rec16_654B10;
extern Rec16_654B10 *g_Recs16_654B10;
Rec16_654B10 *g_Recs16_654B10;
void Snd_ODU::StopObjectSound(struct ES2_ODU) {}
void Obj_ODU::AddFlags(int) {}
void Snd_ODU::PlayObjectSound(struct ElemSlot, int, int) {}
int Lk_ODU::FindByName(char const *, int *) { return 0; }
struct Base_OpenDoorUsecode *  __fastcall ItemMover_StartRotate(struct ElemSlot,struct V12_ODU *,int,float,float) { return 0; }
void  __fastcall Door_GetSwingAxis(struct V12_ODU *,struct Obj_ODU *) {}
int Snd_ODU::GetObjectSoundStatus(struct ES2_ODU) { return 0; }
void ES2_ODU::AddReference(int) {}
void Slot_644A80::Release(int) {}
void Slot_644A80::AssertValid() {}
int Cell_654B10::CollectByLinkNear(struct Obj_654B10 * *, int, struct P3_654B10 *, int, unsigned int) { return 0; }
struct P3_654B10 * Obj_654B10::GetPosition(struct P3_654B10 *) { return 0; }
unsigned short Obj_654B10::GetLinkNumber() { return 0; }
void Slot_61AD10::ChangeQuantity(int) {}
int Slot_61AD10::acquire(int) { return 0; }
void Slot_61AD10::Release(int) {}
int Obj_61AD10::FindContainedType(int) { return 0; }
void Ev_61AD10::AddHP(int) {}
void Ev_61AD10::IncreaseMaxMana(int) {}
void Ev_61AD10::DecreaseMaxMana(int) {}
