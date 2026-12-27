#include "magic/SpellTeleport_648B40.h"
unsigned g_tick_648B40;
Av_648B40 *g_Av_648B40;
C522140_648B40 *g_saver_648B40;
void *__fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot_648B40, int, int, int, int) { return 0; }
Rec12_648B40 *g_Recs_648B40;
Mgr_648B40 *g_Mgr_648B40;
V3_648B40::V3_648B40(const V3_648B40 &o) { x = o.x; y = o.y; z = o.z; }
V3_648B40 V3_648B40::operator-(const V3_648B40 &) { return *this; }
V3_648B40 V3_648B40::Times(float) { return *this; }
V3_648B40 Obj_648B40::GetPosition() { return V3_648B40(); }
void Spell_648B40::Init(int) {}
void Process_648B40::SetName(char const *) {}
void Spell_648B40::NotifyCaster_5F2710() {}
ElemSlot_648B40::ElemSlot_648B40(struct ElemSlot_648B40 const &) {}
void Spell_648B40::StartCameraOrbit(struct SlotI_648B40) {}
void SlotI_648B40::AddReference(int) {}
char Spell_648B40::PlayCastAnimation_5F3250() { return 0; }
char Spell_648B40::DrainMana() { return 0; }
void C522140_648B40::inc_count() {}
void ElemSlot_648B40::tele(struct P3i_648B40 *, int) {}
P3i_648B40::P3i_648B40(float const *) {}
float V3_648B40::Dot(struct V3_648B40 const &) { return 0; }
void V3_648B40::Subtract(struct V3_648B40 const &) {}
char Mgr_648B40::CanStandAt(struct V3_648B40, float, float) { return 0; }
void V3_648B40::AssignFromPoint(struct V3_648B40 const &) {}
void V3_648B40::nz() {}
struct Ent_648B40 * Obj_648B40::GetAppearance() { return 0; }
void ElemSlot_648B40::AssertValid() {}
