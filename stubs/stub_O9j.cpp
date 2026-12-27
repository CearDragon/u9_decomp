#include "world/SpaceManager_53C840.h"
#include "render/TgaImage_5443C0.h"
const char s_wb_5443C0[4] = "wb";
extern "C" File_5443C0 *fopen_5443C0(const char *, const char *) { return 0; }
extern "C" int fclose_5443C0(File_5443C0 *) { return 0; }
extern "C" unsigned fwrite_5443C0(const void *, unsigned, unsigned, File_5443C0 *) { return 0; }
#include "actor/Loot_546610.h"
Rec_O9j6 *g_Recs_O9j6;
Loot_O9j6 g_Loot_O9j6[42];
Slot_O9j6 __fastcall Object_CreateByType(int, P3_O9j6 *, IV_O9j6 *, int) { return Slot_O9j6(); }
#include "usecode/RavenVoyage.h"
Rec_549580 *g_Recs_549580;
Npc_549580 *g_Npc_549580;
#include "render/CameraMove_546610.h"
struct V3p_5484F0 { float x, y, z; V3_546610 operator+(const V3_546610 &); };
V3_546610 V3p_5484F0::operator+(const V3_546610 &) { V3_546610 r; return r; }
#include "sound/SoundManager_5393F0.h"
Rd_5393F0 *g_Rd_5393F0;
int g_vol_5393F0;
Link_5393F0::~Link_5393F0() {}
Voice_5393F0::~Voice_5393F0() {}
void  __stdcall Loot_DropItem(struct Slot_O9j6,struct V3_O9j6) {}
Slot_O9j6::Slot_O9j6(struct Slot_O9j6 const &) {}
V3_O9j6::V3_O9j6(struct V3_O9j6 const &) {}
void Obj_O9j6::AddFlags(int) {}
void Slot_O9j6::AssertValid() {}
void Slot_O9j6::SetProperty(int, int) {}
void Slot_O9j6::AddReference(int) {}
void Slot_O9j6::Release(int) {}
IV_O9j6::IV_O9j6() {}
P3_O9j6::P3_O9j6(struct V3_O9j6 const &) {}
int  __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14(int,int) { return 0; }
int  __cdecl Gold_GetAvatarRoom_4AD430_3() { return 0; }
SlotI_549580::~SlotI_549580() {}
void  __stdcall MovingSupport_AddRider(struct Slot_549580,struct SlotI_549580) {}
void  __stdcall MovingSupport_RemoveRider(struct Slot_549580,struct SlotI_549580) {}
Slot_549580::Slot_549580(struct Slot_549580 const &) {}
V3_549580::V3_549580(struct V3_549580 const &) {}
struct Npcx_549580 * Obj_549580::GetActorControl() { return 0; }
void Slot_549580::AssertValid() {}
void Ent_549580::ResetAtObject() {}
struct Ent_549580 * Slot_549580::ent() { return 0; }
int  __stdcall MovingSupport_FindByCarrier(struct SlotI_549580) { return 0; }
void SlotI_549580::AddReference(int) {}
int Slot_549580::acquire(int) { return 0; }
void Slot_549580::Release(int) {}
int Npc_549580::GetObject_4F1D90() { return 0; }
void List_5393F0::InsertBefore(struct Voice_5393F0 *, struct Voice_5393F0 *) {}
void List_5393F0::PushBack(struct Voice_5393F0 *) {}
int Rd_5393F0::ReadHeader(int, void *) { return 0; }
int Snd_5393F0::GetVolume_533D60(char *) { return 0; }
void Snd_5393F0::Play_5333E0(int) {}
void List_5393F0::PushFront(struct Voice_5393F0 *) {}
struct Voice_5393F0 * SndMgr_5393F0::CreateMusicNode(int, int, int, int) { return 0; }
struct Thing_53C840 * List_53C840::Next() { return 0; }
float Pln_53C840::dist(struct V3_53C840 const *) { return 0; }
void Mtx_53C840::TransformPointTo(struct V3_53C840 const *, struct V3_53C840 *) {}
char * Res_53C840::Load() { return 0; }
struct Thing_53C840 * List_53C840::GetCurrent() { return 0; }
bool List_53C840::Reset() { return 0; }
void Act_53C840::UpdatePose(int, int) {}
// linkfix: unresolved, placeholder
struct V3_O9j6 & V3_O9j6::operator=(struct V3_O9j6 const &) { return *this; }
struct V3_549580 & V3_549580::operator=(struct V3_549580 const &) { return *this; }
