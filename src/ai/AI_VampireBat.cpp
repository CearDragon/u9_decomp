#include "ai/ver_ai.h"
#include "ai/AI_VampireBat_5B1560.h"
#include "ai/AI_VampireBat_750070.h"
#include "ai/AI_VampireBat_750070_2.h"

// 5B2B60 AI_VampireBat::AI_VampireBat: Constructor: giant bat with own animation numbers, times and sounds.
VBat_5B2B60::VBat_5B2B60(int a) : GBat_5B2B60(a)
{
    f224 |= 0xf;
    f214 = 2;
    f24c = 2;
    c44 = 0;
    f248 = 0x1b;
    f250 = (float)o0c->w54;
    f258 = 0xe52;
    f25c = 0x24f;
    f260 = 2.0f;
    f254 = 0x1f9;
    f26c = 0x252;
    f270 = 0x341;
    f274 = 1.0f;
    f264 = 0x250;
    f268 = 0;
    f278 = 0x253;
    f27c = 0x24d;
    f280 = 0x3e80;
    f284 = 0x9c40;
    f28c = 0x1f4;
    f290 = 0x5dc;
    f294 = 0x28;
    f298 = 0x78;
    f29c = 200.0f;
    f2a0 = 0;
    f2a4 = 0;
    f2ac = 0;
    f2b4 = 0;
    float a_, b_;
    o14->v0B0(&a_, &b_);
    f3c = a_ * 0.5f;
    f228 &= ~0x4000;
}

/* AI_VampireBat: fun_005b2d30 (Z03b_sonnet) */
// 5B2D30 AI_VampireBat::Update: Brain of one frame: the base step, then the step of the light effect if it runs.
void AI_VampireBat::Update_5B2D30()
{
    if (*(unsigned char *)&m_2a4 & 1)
        ((Slots_00750070 *)this)->p1ac();
    Update_492350();
}
// 5B2F00 AI_VampireBat::ChooseState: Chooses the next state: 20 percent flight to a landing spot, else attack.
int AI_VampireBat::ChooseState_5B2F00()
{
    int r = m_214;
    int x = Random_Range(0, 100);
    if (x < 20)
        r = 1;
    else if (x < 101)
        r = 2;
    return r;
}
// 5B2D50 AI_VampireBat::OnHit: Reaction to a hit: meant to make a badly hurt bat attack without fear of light, but the health test is always true; then the base reaction.
void AI_VampireBat::OnHit_5B2D50(int a, int b, int c, int d, int e HIT6(int g))
{
    unsigned short *p = (unsigned short *)((char *)m_0c + 0x34);
    float f = p[2] > 0 ? (float)p[0] / (float)p[2] : 0.0f;
    if (f < 25.0f && !(m_228 & 0x400)) {
        ((Ev14_00750070 *)m_238)->q61(0, 0);
        m_228 |= 0x400;
        v198(2);
    }
    AI_Flying::OnHit(a, b, c, d, e HIT6(0));
}
// 5B2E00 AI_VampireBat::StartAttack: One step of the attack flight; once a second the bat turns away from a target that is not in the dark and may start to glow at night.
void AI_VampireBat::StartAttack_5B2E00()
{
    StartAttack();
    if (!((char)(m_228 >> 10) & 1)) {
        unsigned t = g_GetTickCount();
        if (t > m_2a0) {
            m_2a0 = t + 1000;
            int r = ((Slots_00750070 *)this)->p1a4();
            int flag = 0;
            if (r < 60) {
                if (g_13206d8 > 0x10428 && g_13206d8 <= 0x15180)
                    flag = 1;
                else if (g_13206d8 >= 0 && g_13206d8 < 0x4d58)
                    flag = 1;
                else if (g_13206f4 != 0)
                    flag = 1;
            }
            if ((m_228 & 0x40) && !flag) {
                v178(flag);
                m_228 &= ~0x40;
                ((Ev14_00750070 *)m_238)->q119();
                if (Random_Range(0, 5) == 1 && m_2a4 == 0 && NIGHT_00750070)
                    ((Slots_00750070 *)this)->p1a8();
            }
        }
    }
}
// 5B2F30 AI_VampireBat::GetTargetBrightness: Returns the mean brightness of the light at the target, 255 without a target.
int AI_VampireBat::GetTargetBrightness()
{
    V3_5B2F30 v(0, 0, 0);
    if (!v128(1, 1) || m_104 == -1)
        return 0xff;
    Rec_5B2F30 *r = g_Npcs_5B2F30[m_104]->m_0c->Find();
    v.AssignFromPoint(r->GetPosition());
    v.z += (float)(r->GetAppearance()->mc8 * 0.7f);
    float a, b, c, d, e, f;
    g_Lights_5B2F30.ComputeLightAt(v, 100.0f, &b, &a, &c, &d, &e, &f, 0);
    return (int)(((float)(c * 0.5f) + b + a) * 0.33333334f);
}
// 5B3020 AI_VampireBat::StartGlow: Starts the light effect: special animation, sound and a glowing piece at the head.
void AI_VampireBat::StartGlow()
{
    m_2a4 |= 1; m_2a4 |= 2;
    AttachHeadEffect();
    HObj_00750070 *o = ((Ev0c_00750070 *)m_0c)->Find()->GetAppearance();
    if (o->anim)
        m_2a8 = o->anim->GetAnimationFrameCount(0x1f8) * 1000 / 30;
    else
        m_2a8 = 1500;
    v1a0(0x1f8, 0x96, 0, 1.0f, -1);
    m_228 |= 0x10;
    PlaySound_43FD30_2(9);
    m_2ac = g_GetTickCount();
    ((Slots_00750070 *)this)->p1ac();
}

// 5B30E0 AI_VampireBat::UpdateGlow: Makes the bat brighter and then dark again and removes the piece at the head at the end.
void VBat_5B2B60::UpdateGlow()
{
    unsigned now = GetTickCount();
    V3c_5B30E0 pos(f238->vD4());
    Inner_5B3320 *e = o0c->Find()->GetAppearance();
    float r = (float)(now - f2ac) / (f2a8 >> 1);
    if ((char)(f2a4 >> 1) & 1) {
        e->f144 = 1.0f;
        e->f148 = 1.0f;
        e->f14c = 1.0f - r * -10.0f;
        f2b4->SetAlpha((int)(r * 255.0f), -1);
        float t = r - -0.1f;
        f2b4->SetScale(V3i_5B3320(*(int *)&t, 0x3f800000, *(int *)&t));
        if (r > 1.0f) {
            f2a4 = (f2a4 & ~2) | 8;
            Light_SwitchOffInRadius(pos, 0x2ee);
            f2ac = now;
            return;
        }
    } else if ((char)(f2a4 >> 3) & 1) {
        float t1 = 1.0f - r;
        e->f144 = 1.0f;
        e->f148 = 1.0f;
        e->f14c = 1.0f - t1 * -10.0f;
        f2b4->SetAlpha((int)(t1 * 255.0f), -1);
        float t = r - -1.0f - -0.1f;
        f2b4->SetScale(V3i_5B3320(*(int *)&t, 0x3f800000, *(int *)&t));
        if (r > 1.0f) {
            f2a4 = 0;
            Inner_5B3320 *b = slot18.obj()->GetAppearance();
            b->RemoveAttachment(f2b0);
            f2b4 = 0;
            slot18.RebuildCollisionBody(1);
            b->MarkDirty();
            e->f144 = 1.0f;
            e->f148 = 1.0f;
            e->f14c = 1.0f;
        }
    }
    e->SetAlpha(e->GetAlpha());
}
