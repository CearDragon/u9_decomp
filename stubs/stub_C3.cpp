#include "ai/AI_Humanoid_7483E8.h"
char EvBase::IsAttacking() { return 0; }
char EvBase::IsBlocking() { return 0; }
char EvBase::IsMoving() { return 0; }
char EvBase::IsPathfinding() { return 0; }
char EvBase::IsIdle() { return 0; }
bool EvBase::IsStunned() { return 0; }
void EvBase::EndStun() {}
void __fastcall Effect_StopByKey(int, char) {}
void Ev10::StopAnimation(int, int) {}
void EvBase::MoveToNpc(int, int, int, int, int) {}
void Ev10::ChangeEventMask(int, int, int) {}
void EvMgr::RemoveWeaponEffect(EvObj *) {}
EvGlob *g_Ev850228;
void EvBase::OnPathFinished(int) {}
EvS::EvS(const EvS &o) { a = o.a; }
void EvBase::MoveToPoint(EvS, int, int, int, int) {}
EvS4::EvS4(const EvS4 &o) { a = o.a; }
void EvBase::OnAttackBlocked(EvS4, int, int) {}
EvReq::EvReq() {}
void __fastcall Anim_GetBodyPartMask(int, EvInfo *) {}
void Ev10::TransitionToAnimation(EvReq *) {}
int Poof_NewEffectKey_50B980() { return 0; }
void EvBase::Stun(int) {}
void __fastcall Effect_SpawnOnObject(int, int, ElemSlot, float, float, float, int, float, float, float, float, float, float, float, float) {}
void EvS::m37d0(int) {}
void EvS::m38a0(const EvS &) {}
EvS g_Ev131f6a8;
int __fastcall Combat_GetKnockbackAnim_414390(int, int) { return 0; }
void EvBase::StartDodge(EvS, int) {}
