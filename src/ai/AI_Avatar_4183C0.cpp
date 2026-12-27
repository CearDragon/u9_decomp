#include "ai/AI_Avatar_4183C0.h"
// 4183C0 AI_Avatar::GetSpellTarget: Returns the target of a spell: the caster for self spells, else the enemy or the object under the cursor.
ElemSlot_4183C0 Cls_4183C0::vf224(int id)
{
    ElemSlot_4183C0 x;
    ElemSlot_4183C0 y;
    y.Release(y.v);
    y.v = 0;
    if (g_Spells_4183C0->t[id - 1]->flags & 2)
        return ElemSlot_4183C0(f18, 0);
    Obj_4F8D10 *n = g_Npc_4183C0->GetLockedTarget();
    x.Release(x.v);
    x.v = x.acquire(n);
    if (!x.live())
        x = g_Mgr_4183C0->fc0->get8v();
    if (x.live())
        return ElemSlot_4183C0(x, 0);
    return ElemSlot_4183C0(y, 0);
}
// 418560 not named: Returns a copy of the object handle at +8 of the targeting object.
ElemSlot_4183C0 *Obj_418560::get8(ElemSlot_4183C0 *out){ volatile int t = 0; out->v = f8.v; out->AddReference(out->v); return out; }
// 4185B0 AI_Avatar::SetDamageBonus: Sets the bonus of the gauntlets.
void Cls_4183C0::SetDamageBonus(short s) { f24c = s; }
// 418730 InitGlobal_LeggingsJumpHeight_Copy2: Start-up code of a second source file for the same jump height 250.
void InitGlobal_LeggingsJumpHeight_Copy2() { float t = g_741f58 * g_741f64; g_838f18 = t + g_741f58; }
// 418750 InitGlobal_LeggingsJumpDistance_Copy2: Start-up code of a second source file for the same jump distance 675.
void InitGlobal_LeggingsJumpDistance_Copy2() { float t = g_741f54 * g_741f68; g_838f14 = t + g_741f54; }
// 4196A0 AvatarMovementCon::SetPoisonLiquidImmunity: Sets the flag that protects from poisonous liquid (Swamp Boots).
void AvatarMovementCon_418B80::SetPoisonLiquidImmunity(char c) { f68c = c; }
// 4192F0 not named: Empty slot 148; called for NPCs when the map loads, NPCMovementController seats the NPC on a chair (class 0x227) there.
void f4192F0() {}
// 419300 not named: Empty slot 14C; called for NPCs when the map loads, NPCMovementController lays the NPC on a bed (class 0x222) there.
void f419300() {}
// 419040 UAMovementCon::GetSmoothedPos: Returns the address of the position without the jumps of animation-driven motion.
int *UAMovementCon_419040::v0DC() { return (int *)&v178; }
// 419050 UAMovementCon::SetSmoothedPos: Sets the position without animation jumps.
void UAMovementCon_419040::v0E0(const void *p) { v178.Assign(p); }
// 419070 UAMovementCon::GetTravelType: Returns the travel type (0 walk, 1 run, 2 tread water, 3 swim, 4 fly, 5 jump, 6 slide, 7 fall, 8 ladder).
int UAMovementCon_419040::v0EC() { return f144; }
// 419080 UAMovementCon::GetMovement: Returns the current movement (0 idle, 1 forward ... 11 jump, 12 fixup).
int UAMovementCon_419040::v0F0() { return f148; }
// 4192E0 UAMovementCon::IsSuspended: Returns 1 between Suspend and Resume.
int UAMovementCon_419040::v144() { return (fdc >> 18) & 1; }
