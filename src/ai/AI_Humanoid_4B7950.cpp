#include "ai/AI_Humanoid_7483E8.h"

/* AI_Humanoid: 24 methods byte-matched by a class worker (C3_sonnet); model in include/cls/AI_Humanoid.h */
/* ---- all ---- */
// 4BA580 AI_Humanoid::IsAttacking: Returns 1 while the attack state 3 is on.
int AI_Humanoid::IsAttacking_4BA580() { if (m_220 == 3 || IsAttacking()) return 1; return 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BA5A0 AI_Humanoid::IsBlocking: Returns 1 while the block state 4 is on.
int AI_Humanoid::IsBlocking_4BA5A0() { if (m_220 == 4 || IsBlocking()) return 1; return 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BA5F0 AI_Humanoid::IsPathfinding: Returns 1 in state 1 (move to a point or NPC) or while the NPC record says a path runs.
int AI_Humanoid::IsPathfinding_4BA5F0() { if (m_220 == 1 || IsPathfinding()) return 1; return 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BA610 AI_Humanoid::IsIdle: Returns 1 if the action state is 0 and the base class sees no attack, block or movement.
int AI_Humanoid::IsIdle_4BA610() { if (m_220 == 0 && IsIdle()) return 1; return 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BA5C0 AI_Humanoid::IsMoving: Returns 1 in the movement states 2 and 9 or while the movement controller moves.
int AI_Humanoid::IsMoving_4BA5C0() { if (m_220 == 2 || m_220 == 9 || IsMoving()) return 1; return 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BB660 AI_Humanoid::OnMoveEnded: A movement has ended: clears the movement state 2 when the movement controller no longer moves.
void AI_Humanoid::OnMoveEnded_4BB660(int, int, int) { if (m_220 == 2 && !IsMoving()) m_220 = 0; }
#include "ai/AI_Humanoid_7483E8.h"
void __fastcall Effect_StopByKey(int, char);
// 4B7D50 AI_Humanoid::EndStun: Removes the stun effect and ends the stun of the base class.
void AI_Humanoid::EndStun_4B7D50() { if (m_238 != -1) { Effect_StopByKey(m_238, 0); m_238 = -1; } EndStun(); }
#include "ai/AI_Humanoid_7483E8.h"
// 4B8B60 AI_Humanoid::StopBlock: Ends the block animation 0x261 and clears the action state.
void AI_Humanoid::StopBlock() { m_10->StopAnimation(0x261, 0x64); m_34 = -1; m_220 = 0; m_224 = 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BB690 AI_Humanoid::MoveToNpc: Sets state 1 and starts a path to another NPC (base class).
void AI_Humanoid::MoveToNpc_4BB690(int a, int b, int c, int d, int e) { m_34 = -1; m_220 = 1; MoveToNpc(a, b, c, d, e); }
#include "ai/AI_Humanoid_7483E8.h"
// 4BB450 AI_Humanoid::OnAnimLoop: When the looping knock-down animation 0x3C1 jumps back to its start and the stun is over: clears the state and lets the animation finish.
void AI_Humanoid::OnAnimLoop(int a, int) { if (a == 0x3c1 && !IsStunned()) { m_220 = 0; m_10->ChangeEventMask(0x3c1, 1, 0); } }
#include "ai/AI_Humanoid_7483E8.h"
// 4BB720 AI_Humanoid::ShouldKeepApproaching: Returns 0 when the NPC is within weapon range (field 22C) of the other one, else 1.
int AI_Humanoid::ShouldKeepApproaching(Ev20 *p) { if (p) { if (v84(p->m_20, 0, 1) <= m_22c) return 0; } return 1; }
#include "ai/AI_Humanoid_7483E8.h"
// 4B9330 AI_Humanoid::StopWeaponTrail: Removes the weapon trail from the scene and deletes it.
void AI_Humanoid::StopWeaponTrail() { if (m_214) { g_Ev850228->m_bc->RemoveWeaponEffect(m_214); delete m_214; m_214 = 0; } }
#include "ai/AI_Humanoid_7483E8.h"
// 4B94E0 AI_Humanoid::StopBloodTrail: Removes the blood trail from the scene and deletes it.
void AI_Humanoid::StopBloodTrail() { if (m_21c) { g_Ev850228->m_bc->RemoveWeaponEffect(m_21c); delete m_21c; m_21c = 0; } }
#include "ai/AI_Humanoid_7483E8.h"
// 4BB620 AI_Humanoid::OnPathFinished: A path has ended: base counts failures, then the state becomes 0 or 2; a failed path also clears the attack delay.
void AI_Humanoid::OnPathFinished_4BB620(int a) { OnPathFinished(a); if (!IsMoving()) m_220 = 0; else m_220 = 2; if ((char)a) m_228 = 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BB6D0 AI_Humanoid::MoveToPoint: Sets state 1 and starts a path to a point (base class).
void AI_Humanoid::MoveToPoint_4BB6D0(EvS s, int a, int b, int c, int d) { m_34 = -1; m_220 = 1; MoveToPoint(s, a, b, c, d); }
#include "ai/AI_Humanoid_7483E8.h"
// 4BB760 AI_Humanoid::LoadWeaponTrailParams: Looks up the trail parameters of a weapon by its type if its class is below 5; always returns 1.
char AI_Humanoid::LoadWeaponTrailParams(ElemSlot *p) { WeaponRecord r; p->touch(); WeaponTable_CopyRecord(((EvItem *)g_Recs[p->v].id)->type, &r); if (r.weaponClass < 5 && m_0c->m_a8) WeaponTrailTable_CopyRecord(r.type, m_218); return 1; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BACB0 AI_Humanoid::OnAttackBlocked: Called when the own attack was blocked: breaks off the attack animation, then the effect of the base class.
void AI_Humanoid::OnAttackBlocked_4BACB0(EvS4 s, int a, int b) { if (v94()) { m_10->StopAnimation(m_34, 0); m_34 = -1; m_220 = 0; m_224 = 0; } OnAttackBlocked(s, a, b); }
#include "ai/AI_Humanoid_7483E8.h"
// 4BA510 AI_Humanoid::IsBusy: Returns 1 while an action runs that must not be interrupted (drawing, sheathing, hit reaction, knock-down, path, bow shot).
char AI_Humanoid::IsBusy() { if (((char)(m_14->m_dc >> 7) & 1) || va0() || v174() || v178() || m_220 == 5 || m_220 == 8) return 1; if (v94() && m_0c->m_a8 == 4) return 1; return 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4BA740 AI_Humanoid::IsReadyToAttack: Returns 1 if the target is visible (checked at intervals), nothing else runs and the attack delay is over.
char AI_Humanoid::IsReadyToAttack_4BA740() { char r = 0; if (m_174 <= 0) { r = v88(m_104); m_174 = m_178; } if (!v9c() && !va0() && !v94() && !UpdateRest() && r && m_228 <= 0) return 1; return 0; }
#include "ai/AI_Humanoid_7483E8.h"
// 4B8AD0 AI_Humanoid::StartBlock: Starts the block animation 0x261 at speed 1.5 (state 4).
void AI_Humanoid::StartBlock_4B8AD0() { EvReq r; r.id = 0x261; r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15; r.f10 = 1.5f; Anim_GetBodyPartMask(r.id, &r.info); if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); } m_220 = 4; m_224 = 0; m_34 = r.id; m_10->TransitionToAnimation(&r); }
#include "ai/AI_Humanoid_7483E8.h"
// 4B8F70 AI_Humanoid::StartGetUp: Starts animation 0x3C2 (state 10), the end of the knock-down.
void AI_Humanoid::StartGetUp() { EvReq r; r.id = 0x3c2; r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15; Anim_GetBodyPartMask(r.id, &r.info); if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); } m_220 = 10; m_224 = 0; m_34 = r.id; m_10->TransitionToAnimation(&r); }
#include "ai/AI_Humanoid_7483E8.h"
// 4B8B90 AI_Humanoid::KnockDown: Starts the knock-down animation 0x3C1 (state 8) and stuns for 1000 ms.
void AI_Humanoid::KnockDown() { EvReq r; r.id = 0x3c1; r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15; Anim_GetBodyPartMask(r.id, &r.info); if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); } m_220 = 8; m_224 = 10; m_34 = r.id; m_10->TransitionToAnimation(&r); v0c(0x3e8); }
#include "ai/AI_Humanoid_7483E8.h"
// 4B7CC0 AI_Humanoid::Stun: Adds the given milliseconds of stun time and starts the stun effect (effect 0x1F) if none runs.
void AI_Humanoid::Stun_4B7CC0(int a) { Stun(a); if (m_238 == -1) { int id = Poof_NewEffectKey_50B980(); m_238 = id; Effect_SpawnOnObject(0x1f, 0, m_18, 2.0f, 5.0f, 5.0f, 0, (float)id, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f); } }
#include "ai/AI_Humanoid_7483E8.h"
// 4B8C30 AI_Humanoid::StartDodge: If not busy, moves by the given offset with the dodge animation of the weapon class and direction (state 2); also used as the knock-back of attack special 6.
void AI_Humanoid::StartDodge_4B8C30(EvS s, int a) { StartDodge(s, a); if (!UpdateRest()) { if (v9c()) m_14->v138(0); EvS l; l.m37d0(m_14->vd8()); l.m38a0(s); int r = Combat_GetKnockbackAnim_414390(m_0c->m_a8, a); if (m_14->v74(&l, &g_Ev131f6a8, r, 0)) { m_220 = 2; m_224 = 0; } } }
/* ---- S9f additions ---- */
void __fastcall Effect_StopByKey(int, char);
// 4BA070 Object_GetType: Returns the type number of an object (word at 0A).
short EvBase::Object_GetType() { return m_0a; }
// 4B7950 AI_Humanoid::~AI_Humanoid: Destroys the stun effect, the weapon trail, the blood trail and the trail parameter record, then the AI_Base part.
AI_Humanoid::~AI_Humanoid() {
    if (m_238 != -1) Effect_StopByKey(m_238, 0);
    if (m_214) { g_Ev850228->m_bc->RemoveWeaponEffect(m_214); delete m_214; m_214 = 0; }
    if (m_21c) { g_Ev850228->m_bc->RemoveWeaponEffect(m_21c); delete m_21c; m_21c = 0; }
    if (m_218) { delete m_218; m_218 = 0; }
}
int * __fastcall WeaponClass_GetAttackAnim(int, int);
struct S9fNpcO { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void vf030(AI_Humanoid *); };
struct S9fNpcT { S9fNpcO *e[1]; };
extern S9fNpcT *g_S9fNpc;
struct S9fSnd { int PlayObjectSound(ElemSlot, unsigned char, int); };
extern S9fSnd *g_S9fSnd;
extern char g_B84E556;
// 4B89D0 AI_Humanoid::StartAttack: Starts the attack animation of the weapon class and attack mode (state 3), tells the target about it and plays the attack voice or bow sound.
void AI_Humanoid::StartAttack() {
    EvReq r;
    StartAttack_43DC80();
    if (m_104 >= 0) g_S9fNpc->e[m_104]->vf030(this);
    int *p = WeaponClass_GetAttackAnim(m_0c->m_a8, m_38);
    r.id = *p;
    r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15; r.info.m_4 = 1;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_34 = r.id;
    m_220 = 3;
    m_224 = 0;
    m_10->TransitionToAnimation(&r);
    if (m_0c->m_a8 == 4) g_S9fSnd->PlayObjectSound(m_18, g_B84E556, 0);
    else vs95();
}
int __fastcall Random_Range(int, int);
void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
struct S9fObj { void MaskFlags(int); };
// 4B7D80 AI_Humanoid::OnDeath: Death: removes effects, plays one of five death animations (unless already dead or burnt), the death sound, and starts the fade-out process of the corpse.
void AI_Humanoid::OnDeath() {
    EvReq r;
    if (m_238 != -1) { Effect_StopByKey(m_238, 0); m_238 = -1; }
    if (m_214) { g_Ev850228->m_bc->RemoveWeaponEffect(m_214); delete m_214; m_214 = 0; }
    if (m_21c) { g_Ev850228->m_bc->RemoveWeaponEffect(m_21c); delete m_21c; m_21c = 0; }
    if (m_218) { delete m_218; m_218 = 0; }
    if (m_0c->f4f41d0_S9f() == 0) {
        int k;
        if (Random_Range(0, 100) <= 70) {
            int t = Random_Range(0, 100);
            if (t <= 60) k = 0x257;
            else k = 0x258 + (t > 80);
            r.id = k;
        } else {
            int u = Random_Range(0, 100); k = 0x25b; if (u > 70) k = 0x25c;
            r.id = k;
            r.f10 = 0.7f;
        }
        Anim_GetBodyPartMask(k, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
        m_10->TransitionToAnimation(&r);
    } else {
        m_10->v1c();
    }
    PlaySound_43FD30_2(1);
    m_18.touch();
    ((S9fObj *)g_Recs[m_18.v].id)->MaskFlags(-3);
    FadeOutItem_Start(m_18, -1, m_1e8, m_1ec, 0, 0);
    vs26(g_Ev131f6a8);
    OnDeath_43F0F0();
}

struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4B7A30 {
    char _0[0x34];
    int m_34;
    char _38[0x1e8];
    int m_220;
    int m_224;
    int m_228;
    char _22c[0x4];
    int m_230;
    char _234[0x4];
    int m_238;
    int Save_43C440(int f);
    int Save(int f);
};

// 4B7A30 AI_Humanoid::Save: Saves the AI_Base part and the humanoid fields (record version 3) to a save file; returns 0 on failure.
int Io_4B7A30::Save(int f)
{
    int v0;
    if (Save_43C440(f)) {
        v0 = 3;
        g_AD126C->Write(&v0, 4, 1, f);
        g_AD126C->Write(&m_220, 4, 1, f);
        g_AD126C->Write(&m_224, 4, 1, f);
        g_AD126C->Write(&m_230, 4, 1, f);
        g_AD126C->Write(&m_34, 4, 1, f);
        g_AD126C->Write(&m_228, 4, 1, f);
        g_AD126C->Write(&m_238, 4, 1, f);
        return v0;
    }
    return 0;
}
