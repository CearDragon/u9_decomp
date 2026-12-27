#include "sound/SoundManager_5376E0.h"
Rd_5376E0 *g_ad1314_5376E0;
V3_5376E0 V3_5376E0::operator-(const V3_5376E0 &) const { return *this; }
Ev_5376E0::~Ev_5376E0() {}
V3_5376E0::V3_5376E0(const V3_5376E0 &o) { x = o.x; y = o.y; z = o.z; }
V3_5376E0::V3_5376E0(const V3_5376E0 *o) { x = o->x; y = o->y; z = o->z; }
float V3_5376E0::GetLengthSquared() { return x; }
void EvList_5376E0::PushBack(Ev_5376E0 *) {}
void EvList_5376E0::InsertAfter(Ev_5376E0 *, Ev_5376E0 *) {}
void EvList_5376E0::Remove(Ev_5376E0 *, int) {}
Ev_5376E0::Ev_5376E0(int, int, V3_5376E0, int, int, int, char, char) {}
Tbl_5376E0::Tbl_5376E0() {}
Tbl_5376E0::~Tbl_5376E0() {}
char Tbl_5376E0::PickRandomSound(char, int *) { return 0; }
char Tbl_5376E0::GetSound(char, int, R10_5376E0 *) { return 0; }
int Rd_5376E0::LoadTemplate(int, Tbl_5376E0 *) { return 0; }
V3_5376E0 &V3_5376E0::operator=(const V3_5376E0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
Evt_5376E0::~Evt_5376E0() {}
Rec_5376E0 *g_Recs_5376E0;
void Slot_5376E0::Release(int) {}
int Ds_5376E0::SetPaused(unsigned char) { return 0; }
struct Ent_5376E0 * Snd_5376E0::FindObjectSound(struct Slot_5376E0, int) { return 0; }
Slot_5376E0::Slot_5376E0(struct Slot_5376E0 const &) {}
int Ds_5376E0::Stop_533750() { return 0; }
int Slot_5376E0::key() { return 0; }
int Ds_5376E0::SetVolume(char) { return 0; }
int Ds_5376E0::GetStatus_533D10() { return 0; }
void EvtList_5376E0::PushBack(struct Evt_5376E0 *) {}
void EvtList_5376E0::InsertAfter(struct Evt_5376E0 *, struct Evt_5376E0 *) {}
void V3_5376E0::AssignFromPoint(struct V3_5376E0 const *) {}
struct V3_5376E0 * Obj_5376E0::GetPosition(struct V3_5376E0 *) { return 0; }
struct V3_5376E0 * Inner_5376E0::GetPosition() { return 0; }
struct Inner_5376E0 * Obj_5376E0::GetAppearance() { return 0; }
Evt_5376E0::Evt_5376E0(struct Inl2_5376E0, struct Tbl_5376E0 *, char) {}
Inl2_5376E0::Inl2_5376E0(struct Inl2_5376E0 const &) {}
void Obj_5376E0::AddFlags(int) {}
int Obj_5376E0::GetSoundRecord(struct Tbl_5376E0 *) { return 0; }
void Slot_5376E0::AssertValid() {}
