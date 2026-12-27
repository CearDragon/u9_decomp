#include "world/ObjectStore_4CCBF0.h"
Rec_4CCBF0 *g_Rec_4CCBF0;
Store_4CCBF0 *g_Store_4CCBF0;
Pool2_4CCBF0 *g_Grid_4CCBF0;
Eng_4CCBF0 *g_Eng_4CCBF0;
int g_Tab_4CCBF0[0x46];
int g_Flag_4CCBF0;
int g_Flag2_4CCBF0;
Gq_4CCBF0 *g_Gq_4CCBF0;
Gc_4CCBF0 *g_Gc_4CCBF0;
Snd_4CCBF0 *g_Snd_4CCBF0;
Eg_4CCBF0 *g_Eg_4CCBF0;
struct Nd_4CCBF0 * Nd_4CCBF0::NextSibling() { return 0; }
struct Nd_4CCBF0 * Nd_4CCBF0::FirstChild() { return 0; }
unsigned short Nd_4CCBF0::GetLinkNumber() { return 0; }
void Reg_4CCBF0::DeleteObject_4C65B0(struct Nd_4CCBF0 *, int) {}
void Reg_4CCBF0::SetProperty(struct Nd_4CCBF0 *, unsigned char, unsigned int) {}
unsigned int Reg_4CCBF0::GetProperty(struct Nd_4CCBF0 *, unsigned char) { return 0; }
int Nd_4CCBF0::IsInNpcInventory() { return 0; }
void Eng_4CCBF0::ApplyImpulse(struct Ent_4CCBF0 *, struct V3_4CCBF0, struct V3_4CCBF0) {}
V3_4CCBF0::V3_4CCBF0(struct V3_4CCBF0 const &) {}
struct Pool_4CCBF0 * Pool2_4CCBF0::GetCellWithSlots(struct Ent_4CCBF0 *) { return 0; }
struct Nd_4CCBF0 * Nd_4CCBF0::GetOwner() { return 0; }
void Nd_4CCBF0::SetLinkNumber(unsigned short) {}
struct Nd_4CCBF0 * Reg_4CCBF0::CreateObject(unsigned short, short, struct V3p_4CCBF0, unsigned int) { return 0; }
short Nd_4CCBF0::GetAppearanceNumber() { return 0; }
void  __fastcall HandleTable_SetObject(struct Nd_4CCBF0 *,struct Nd_4CCBF0 *,struct Reg_4CCBF0 *) {}
void Nd_4CCBF0::SetOwner(struct Nd_4CCBF0 *, int) {}
void Ent_4CCBF0::SetFlags(unsigned int) {}
struct Q_4CCBF0 * Gq_4CCBF0::FindNextByKey() { return 0; }
struct Q_4CCBF0 * Gq_4CCBF0::FindFirstByKey(int, int) { return 0; }
void Ob8_4CCBF0::AddModel(unsigned int *) {}
void Gc_4CCBF0::AssignSpace(unsigned int *, struct Nd_4CCBF0 *) {}
void ElemInl_4CCBF0::AddReference(int) {}
int * ElemSlot_4CCBF0::acquire(int) { return 0; }
void ElemSlot_4CCBF0::Release(int) {}
void Reg_4CCBF0::UpdateCollisionBody(struct Nd_4CCBF0 *) {}
void Reg_4CCBF0::UpdateModelTransform(struct Nd_4CCBF0 *, struct Hd_4CCBF0 *) {}
void Reg_4CCBF0::EnsureAppearance(struct Nd_4CCBF0 *) {}
void Nd_4CCBF0::SetAppearanceNumber(short) {}
void Eng_4CCBF0::RemoveBody(int, int) {}
void Ob8_4CCBF0::RemoveModel(unsigned int *) {}
unsigned int * Hd_4CCBF0::GetAppearance(struct Nd_4CCBF0 *) { return 0; }
struct Hd_4CCBF0 * Reg_4CCBF0::GetSlot(struct Nd_4CCBF0 *) { return 0; }
void Gq_4CCBF0::Remove_5235F0(struct Nd_4CCBF0 *, int, int, int) {}
void Eg_4CCBF0::ReleaseNpc(struct Nd_4CCBF0 *) {}
void Reg_4CCBF0::HideObject(struct Nd_4CCBF0 *, int) {}
void Reg_4CCBF0::f4cc7f0(struct Nd_4CCBF0 *) {}
struct Hd_4CCBF0 * Reg_4CCBF0::FindSlot(struct Nd_4CCBF0 *) { return 0; }
void Rec_4CCBF0::Usecode_SendEvent(int, struct Nd_4CCBF0 *, int, int, int) {}
struct Q2_4CCBF0 * Pool2_4CCBF0::FindObjectLinks(struct Nd_4CCBF0 *) { return 0; }
void Snd_4CCBF0::DetachObjectSound(struct ElemInl_4CCBF0) {}
