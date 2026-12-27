#include "animation/AnimateWindmill_637A30.h"
#pragma intrinsic(fabs)
extern "C" double fabs(double);
// 63AB70 Usecode_UseEnchantedItem: Use handler of an enchanted item: casts its spell.
void Obj_63AB70::Usecode_UseEnchantedItem()
{
    unsigned sp = GetEnchantSpell();
    int p = GetProperty(0x71);
    if (sp >= 1 && sp <= 0x2d) {
        int k = 0;
        if (p == 1)
            k = 2;
        Npc_63AB70 *n = g_NpcMgr_63AB70->GetAI(0);
        if (n) {
            g_Game_63AB70->m_c0->AvatarView_EndTargeting();
            n->vf1dc(sp, k);
        }
    }
}

// 639030 Usecode_UseCrystalBall: Use handler of the crystal ball: starts its effect.
void Fac_639030::Usecode_UseCrystalBall()
{
    new Eff_639030(m0);
}

// 63B500 Door_GetWidth: Returns the width of a door from the box of its model.
float __stdcall Door_GetWidth(Slot_63B500 s)
{
    s.AssertValid();
    Int_63B500 *p = g_Recs_63B500[s.v].id->GetAppearance();
    float t = p->f_f0 - p->f_e4;
    float k = *p->GetScale();
    return k * t;
}

// 63B090 Door_GetClosedAngle: Returns the angle of the closed door, from property 0x3D or from its present rotation.
float __stdcall Door_GetClosedAngle(Slot_63B500 s)
{
    int r = s.getprop(0x3d);
    float t = *(float *)&r - 10.0f;
    if (t < 0.0f)
        t -= -6.28318548f;
    if (t > 6.28318548f)
        t -= 6.28318548f;
    return t;
}

// 63B3F0 Door_IsGate: Tells if a door type is one of the gates 0x3CB, 0x3CE, 0xA63 and 0xAA0.
char __stdcall Door_IsGate(Slot_63B500 s)
{
    s.AssertValid();
    switch (g_Recs_63B500[s.v].id->w_0a) {
    case 0x3cb:
    case 0x3ce:
    case 0xa63:
    case 0xaa0:
        return 1;
    }
    return 0;
}

// 63A630 Usecode_AnimatedWindmillAppear: Appear handler of the second kind of windmill: starts the process that turns its head and sails.
void Fac_63A630::Usecode_AnimatedWindmillAppear()
{
    if (mc)
        new Aw_63A630((int *)this);
}

// 63A830 AnimateWindmill::Run: Turns the head of the windmill slowly toward a common angle and turns the sails all the time.
void Cls_63A830::Run_63A830()
{
    if (m_d8.live()) {
        m_d8.AssertValid();
        if (g_Recs_63A830[m_d8.v].id->f14 & 0x10) {
            m_d8.AssertValid();
            Inner_63A830 *in = g_Recs_63A830[m_d8.v].id->GetAppearance();
            int h1 = g_Mgr_63A830->FindId(str_sect1a_63A830);
            Node_63A830 *n1 = in->FindElement(h1, 0, 0);
            Q_63A830 q1 = *n1->get_ptr();
            float a = q1.angle();
            float g = g_f_63A830;
            float d = fabs(g - a);
            if (d > 4.71238899f) {
                if (g > a)
                    g -= 6.28318548f;
                else
                    a -= 6.28318548f;
                d = fabs(g - a);
            }
            if (d > m174) {
                if (g > a)
                    a += m174;
                else
                    a -= m174;
            } else
                a = g;
            Q_63A830 q2(V3_63A830(0, 0, 1), a);
            n1->setQ(q2);
            int h2 = g_Mgr_63A830->FindId(str_sect2a_63A830);
            Node_63A830 *n2 = in->FindElement(h2, 0, 0);
            Q_63A830 q3 = *n2->get_ptr();
            float k = (float)g_tick_63A830;
            a = k * m178 * 0.00104719762f;
            Q_63A830 q4(V3_63A830(0, 1, 0), a);
            n2->setQ(Quaternion_Multiply_501470(q3, q4));
            return;
        }
    }
    vf02C();
}

