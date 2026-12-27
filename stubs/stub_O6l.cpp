#include "actor/NpcManager_4F79D0.h"
Rec12_O6l *g_Recs_O6l;
Strikes_O6l *g_98f328_O6l;
Av_O6l *g_av_O6l;
int g_7494d8_O6l;
Spells_O6l *g_spells_O6l;
Anon_4F79D0 *g_npc_O6l;
V3_O6l::V3_O6l(float, float, float) {}
V3_O6l::V3_O6l(int, int, int) {}
V3_O6l::V3_O6l(const V3_O6l &) {}
V3_O6l::V3_O6l(const V3_O6l *) {}
V3_O6l &V3_O6l::operator=(const V3_O6l &) { return *this; }
V3_O6l V3_O6l::operator-(const V3_O6l &o) { return o; }
V3_O6l V3_O6l::operator+(const V3_O6l &o) { return o; }
void V3_O6l::Scale(float) {}
float V3_O6l::GetLength() { return 0; }
P16_O6l::P16_O6l(V3_O6l, float) {}
P16_O6l::P16_O6l(const P16_O6l &) {}
ElemSlot_O6l::ElemSlot_O6l(const ElemSlot_O6l &) {}
void ElemSlot_O6l::Release(int) {}
int ElemSlot_O6l::acquire(int) { return 0; }
void ElemSlot_O6l::AssertValid() {}
void ElemSlot_O6l::Destroy() {}
void ElemSlot_O6l::AddReference(int) {}
unsigned ElemSlot_O6l::getprop(int) { return 0; }
int ElemSlot_O6l::GetNoTouch() { return 0; }
Inner_O6l *Obj_O6l::GetAppearance() { return 0; }
V3_O6l Obj_O6l::GetPosition() { return V3_O6l(0, 0, 0); }
Pt3_O6l::Pt3_O6l(const V3_O6l *) {}
V3_O6l Cam_O6l::GetShortestVector(V3_O6l *p, V3_O6l *) { return *p; }
void Spells_O6l::CastSpell(ElemSlot_O6l, int, ElemSlot_O6l, int, int, int) {}
ElemSlot_O6l __fastcall Object_CreateAt(int, const Pt3_O6l &, int) { return ElemSlot_O6l(); }
void __fastcall Effect_SpawnAtPoint(int, int, V3_O6l, float, float, float, float, float, float, float, float, float, float, float, float) {}
V3_O6l Mat_O6l::TransformPoint(const V3_O6l *p) { return *p; }
Flg_O6l *Inner_O6l::FindElement(int, int, int) { return 0; }
V3_O6l *Inner_O6l::GetPosition() { return 0; }
void Hp_O6l::SubtractHP(unsigned short) {}
int Hd_O6l::IsInConversation() { return 0; }
Obj_O6l *Hd_O6l::GetObject_4F1D90() { return 0; }
unsigned short Hd_O6l::GetNumber() { return 0; }
void Hd_O6l::GetEquippedItem(int, ElemSlot_O6l *) {}
void Hd_O6l::Equip(int, ElemSlot_O6l *, ElemSlot_O6l *) {}
int Hd_O6l::StickObjectInBody(int, int, V3_O6l) { return 0; }
int Set_O6l::Contains_5DDF00(int) { return 0; }
void Set_O6l::Add_5DDE60(int) {}
float Mat4_O6l::Get(int, int) { return 0; }
float CMul_O6l::ApplyMultiplier(unsigned) { return 0; }
char Ent_O6l::IsInvulnerable() { return 0; }
NodeB_O6l::~NodeB_O6l() {}
Node_O6l::~Node_O6l() {}
void List_O6l::Clear() {}
void List_O6l::PushBack(Node_O6l *) {}
void Strikes_O6l::AddSphere(P16i_O6l) {}
int __fastcall Npc_GetObject_4F1DE0_5(int) { return 0; }
Obj_O6l *__fastcall Npc_GetObject(int) { return 0; }
int __fastcall NaturalAttack_GetBone_440C50(int) { return 0; }
int __fastcall EquipSlot_GetBone_5B6120_4(int) { return 0; }
void __fastcall Damage_Area(V3_O6l, int, int, unsigned, ElemSlot_O6l, int, int) {}
bool Anon_4F79D0::ApplyEnvironmentDamage(int, int, V3_O6l, unsigned, int, int) { return 0; }
int Anon_4F79D0::GetSideOfNpc(Ent_O6l *, Ent_O6l *) { return 0; }
void Anon_4F79D0::ApplyPoison(Ent_O6l *, int) {}
void Anon_4F79D0::CallForHelp(Ent_O6l *, Ent_O6l *) {}
