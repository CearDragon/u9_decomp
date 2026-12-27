#include "magic/MagicEyeProcess_63DD00.h"
#include "magic/SpellTeleport_648D90.h"

/* D4d: unused spell functions 63DD00-653BB0 */
// 63DD00 SpellDeath::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellDeath_D4d::SetTypeAndName() { m18 = 0x83; SetName(str_63DD00_D4d); }
// 63E8D0 SpellInvis::SetTypeAndName: Sets the process type number and name, with another name if cast from an item; copied into the constructors, not called itself.
void SpellInvis_D4d::SetTypeAndName()
{
    m18 = 0x84;
    if (md8 & 1)
        SetName(str_63E8D0a_D4d);
    else
        SetName(str_63E8D0b_D4d);
}
// closes the gaps in an array of handles
// 63F2A0 FireRingWatcher::CompactHandles: Removes the empty entries from a list of object references; unused.
void __stdcall CompactHandles(Slot_63DD00_D4d *a, int n)
{
    int gap = 0;
    for (int i = 0; i < n; i++) {
        if (a[i].live()) {
            if (gap > 0) {
                a[i - gap] = a[i];
                a[i].clear();
            }
        } else
            gap++;
    }
}
// 63F9B0 SpellRingOfFire::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellRingOfFire_D4d::SetTypeAndName() { m18 = 0x85; SetName(str_63F9B0_D4d); }
// 63FE10 SpellManaBreath::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellManaBreath_D4d::SetTypeAndName() { m18 = 0x86; SetName(str_63FE10_D4d); }
// 640550 SpellCrystalBarrier::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellX640550_D4d::SetTypeAndName() { m18 = 0x73; SetName(str_640550_D4d); }
// 640EF0 SpellLightningBolt::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellLightningBolt_D4d::SetTypeAndName() { m18 = 0x74; SetName(str_640EF0_D4d); }
// 641430 ModelNode_FindById: Finds the node with a number in the node list of a model.
Node_641430_D4d *__fastcall ModelNode_FindById(Node_641430_D4d *p, int id)
{
    while (p->m9c != id) {
        p = p->next;
        if (!p)
            break;
    }
    return p;
}
// 642B90 SpellCure::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellCure_D4d::SetTypeAndName() { m18 = 0x76; SetName(str_642B90_D4d); }
// 643190 SpellStone::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellStone_D4d::SetTypeAndName() { m18 = 0x6b; SetName(str_643190_D4d); }
// 6442F0 SpellGust::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellGust_D4d::SetTypeAndName() { m18 = 0x6c; SetName(str_6442F0_D4d); }
// 644940 SpellIgnite::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellIgnite_D4d::SetTypeAndName() { m18 = 0x6d; SetName(str_644940_D4d); }
// 644ED0 SpellDouse::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellDouse_D4d::SetTypeAndName() { m18 = 0x6e; SetName(str_644ED0_D4d); }
// 645650 SpellBigStone::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellBigStone_D4d::SetTypeAndName() { m18 = 0xa9; SetName(str_645650_D4d); }
// 645F90 SpellArmageddon::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellArmageddon_D4d::SetTypeAndName() { m18 = 0x97; SetName(str_645F90_D4d); }
// 646290 SpellEarthquake::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellEarthquake_D4d::SetTypeAndName() { m18 = 0x8b; SetName(str_646290_D4d); }
// 6468B0 SpellLightningStorm::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellLightningStorm_D4d::SetTypeAndName() { m18 = 0x8c; SetName(str_6468B0_D4d); }
// 6474A0 SpellInferno::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellInferno_D4d::SetTypeAndName() { m18 = 0x8d; SetName(str_6474A0_D4d); }
// takes entry i out of the list of targets
// 648010 SpellAcidRain::RemoveTarget: Takes one entry out of the list of targets and closes the gap; only the inlined copy in Run is used.
void SpellAcidRain_D4d::RemoveTarget(int i)
{
    if (m1a4 - i > 1) {
        for (; i < m1a4 - 1; i++)
            m124[i] = m124[i + 1];
    }
    m1a4--;
}
// 648EE0 SpellTeleport::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellTeleport_D4d::SetTypeAndName() { m18 = 0x88; SetName(str_648EE0_D4d); }
// 649320 not named: Empty function without a caller, between the methods of Teleport.
void SpellTeleport2_D4d::f649320_D4d() {}
// 649330 not named: Empty function without a caller, between the methods of Teleport.
void SpellTeleport2_D4d::f649330_D4d() {}
// 649340 not named: Returns 1; no caller; stands between the methods of Teleport.
char SpellTeleport2_D4d::f649340_D4d() { return 1; }
// 649B80 SpellSummonDeamon::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellSummonDeamon_D4d::SetTypeAndName() { m18 = 0x89; SetName(str_649B80_D4d); }
// 64A200 SpellFrostStorm::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellFrostStorm_D4d::SetTypeAndName() { m18 = 0x8a; SetName(str_64A200_D4d); }
// 64A9C0 SpellSummonUndead::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellSummonUndead_D4d::SetTypeAndName() { m18 = 0x7f; SetName(str_64A9C0_D4d); }
// 64AF40 SpellLevitate::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellLevitate_D4d::SetTypeAndName() { m18 = 0x80; SetName(str_64AF40_D4d); }
// 64BD60 SpellFullHeal::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellFullHeal_D4d::SetTypeAndName() { m18 = 0x82; SetName(str_64BD60_D4d); }
// 64DB20 SpellFreeze::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellFreeze_D4d::SetTypeAndName() { m18 = 0x7e; SetName(str_64DB20_D4d); }
// 64E290 SpellMeteorite::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellMeteorite_D4d::SetTypeAndName() { m18 = 0x77; SetName(str_64E290_D4d); }
// puts the camera on the eye
// 64EB60 SpellWizardEye::TakeControl: Gives the control and a first person view of the eye object to the player; only the inlined copy in Run is used.
void SpellWizardEye_D4d::TakeControl()
{
    if (m114.live()) {
        g_131f668_D4d->SetControlledObject(m114, m114.obj()->GetActorControl());
        if (g_850228_D4d && g_850228_D4d->mbc) {
            g_850228_D4d->mbc->SetMode(1);
            g_787310_D4d = 0;
            g_850228_D4d->mc8->SetDisabled(1);
            *g_850228_D4d->md4 = 0;
        }
    }
}
// 64F4C0 SpellFireball::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellFireball_D4d::SetTypeAndName() { m18 = 0x79; SetName(str_64F4C0_D4d); }
// 64FDA0 SpellFog::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellFog_D4d::SetTypeAndName() { m18 = 0x7a; SetName(str_64FDA0_D4d); }
// 650260 SpellCreateReagents::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellCreateReagents_D4d::SetTypeAndName() { m18 = 0x6f; SetName(str_650260_D4d); }
// 651020 SpellTelekinesis::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellTelekinesis_D4d::SetTypeAndName() { m18 = 0x70; SetName(str_651020_D4d); }
// 6521A0 SpellLightHeal::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void SpellLightHeal_D4d::SetTypeAndName() { m18 = 0x72; SetName(str_6521A0_D4d); }
// creates the object the eye watches (type t) at the eye's position
// 652720 MagicEyeProcess::SetTargetByLink: Makes the nearest object with a link number within 1408 units the target; only inlined copies are used.
void MagicEye_D4d::SetTargetByLink(int t)
{
    unsigned short w = md8.obj()->w0a;
    Ob_63DD00_D4d *o = g_Recs_63DD00_D4d[md8.v].id;
    int r = Object_FindNearestByLink(md8.obj()->GetPosition(), t, 0x580, 0x200, 1, o, w);
    if (r == 0) {
        m180.Release(m180.v);
        m180.v = 0;
    } else {
        m180.Release(m180.v);
        m180.v = m180.acquire(r);
    }
}
// 652A50 MagicEyeProcess::SetLidMovement: Starts a movement of the lids: 1 opens, 2 closes; only inlined copies are used.
void MagicEye_D4d::SetLidMovement(int k) { if (k != m174) { m178 = 0; m174 = k; } }
// elapsed time on the clock this object uses
// 653BB0 PuzzleTimerProcess::GetFrameMs: Returns the length of the frame by the chosen clock (five kinds); only the inlined copy in Run is used.
int Timed_653BB0_D4d::GetFrameMs()
{
    if (m17c == 0) return g_83d3a0_D4d;
    if (m17c == 1) return g_83d39c_D4d;
    if (m17c == 2) return g_83d3a4_D4d;
    if (m17c == 3) return g_83d3a8_D4d;
    return g_83d3ac_D4d;
}

/* twin of 00646140 (auto_twin.py) */
extern "C" const char str_SE_648D90[4] = {0};
// 648D90 SpellTeleport::SpellTeleport: Constructor: starts spell 30 for caster and target.
K648D90::K648D90(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x1e, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x88;
    SetName(str_SE_648D90);
    At_(m_114, -44) = 2.802596928649634e-45f;
}
