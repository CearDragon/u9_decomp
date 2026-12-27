#include "ai/AI_Base_43BFF0.h"
#include "ai/AI_Base_43C350.h"

static inline float rad_43EAB0(float x) { return x * 0.01745329238474369f; }
// 43EAB0 AI_Base::NoticeEnemies: Idle test of one frame: returns 1 and starts the fight when an enemy is close, or in the field of view and visible, or already remembered.
int AI_Base::v148()
{
    if (f158)
        return 0;
    if (c108.n) {
        ((Nm_O3a *)g_98f324)->SendIdleNpcToCombat(f20, 0);
        return 1;
    }
    if (!(info->flags48 & 0x4000000))
        return 0;
    vf13C(1, -1.0f);
    if (!head)
        return 0;
    float a = (float)(int)info->w54;
    float m = (float)(int)*((unsigned char *)info + 0x57) * (float)(int)info->w54 * 0.009999999776482582f;
    for (AI_Base *n = (AI_Base *)head; n; n = *(AI_Base **)((char *)n + 0xfc)) {
        Holder *h = n->info;
        char fr = ((char)(h->fc4 >> 7) | (char)(h->flags48 >> 28)) & 1;
        if (*(int *)((char *)h + 0x44) == 0 && g_pm_O3a->GetRoot()->HasOpenContainer())
            fr |= 1;
        if (fr)
            continue;
        if (b171) {
            if (f174 > 0)
                return 0;
            f174 = f178;
            if (!CanSeeNpc(n->f20))
                return 0;
        }
        if (n->ff8 < a) {
            unsigned short c = *((unsigned char *)info + 0x56);
            if (n->ff8 < m) {
                ((Nm_O3a *)g_98f324)->SendIdleNpcToCombat(f20, 0);
                return 1;
            }
            if (c == 0) {
                ((Nm_O3a *)g_98f324)->SendIdleNpcToCombat(f20, 0);
                return 1;
            }
            float g = (float)(int)c * 0.5f; g *= 0.01745329238474369f;
            if (c > 0 && IsFacingNpc(n->f20, g)) {
                ((Nm_O3a *)g_98f324)->SendIdleNpcToCombat(f20, 0);
                return 1;
            }
        }
    }
    return 0;
}

/* AI_Base FUN_0043fba0 (C2_sonnet) */
// 43FBA0 AI_Base::IsNearHome: Returns 1 if the creature is within the given distance of the place where the AI was created.
char AI_Base::IsNearHome(float lim) { Vec3 a(*info->Find()->Get()->GetPosition()); Vec3 b; b.Vector3(p48); a.Subtract(b); if (a.len() > lim) return 0; return 1; }
