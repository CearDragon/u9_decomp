#include "usecode/UseContainerProcess.h"

// 658660 UseContainerProcess::Init: Slot 054: decides between open and close, plays the sound, and either prepares the movement of the lid or opens at once.
void UseContainerProcess::Init()
{
    struct { int out; char pad[0x24]; } L;
    m_d8.touch();
    b174 = ~(((HRec_UCP *)g_Recs[m_d8.v].id)->u14 >> 14) & 1;
    const char *name = b174 ? g_strOpen : g_strClose;
    if (!g_ad1310->FindByName(name, &L.out)) {
        g_SoundManager->StopObjectSound(ElemSlot(m_d8.v));
        g_SoundManager->PlayObjectSound(m_d8, L.out, 0);
    }
    if (i18c) {
        m_d8.touch();
        if (((HRec_UCP *)g_Recs[m_d8.v].id)->w0a) {
            int t = g_ad0f5c->FindId(g_strHinge2);
            m_d8.touch();
            Inner_UCP *in = ((HRec_UCP *)g_Recs[m_d8.v].id)->GetAppearance();
            C_5A6440 *fl = in->FindElement(t, 0, 0);
            Qt_UCP q = *(Qt_UCP *)fl->get_ptr();
            float b, c, a;
            q.GetEuler(&a, &b, &c);
            b174 = 0;
            if (b == 0.0f)
                b174 = 1;
            *(V3_UCP *)v17c = V3_UCP(b174 ? -1 : 1, 0, 0);
            f178 = b174 ? 1.57079637f : 0.0f;
            return;
        }
    }
    if (b174) {
        m_d8.touch();
        ((HRec_UCP *)g_Recs[m_d8.v].id)->AddFlags(0x4000);
    } else {
        m_d8.touch();
        ((HRec_UCP *)g_Recs[m_d8.v].id)->MaskFlags(-16385);
    }
    if (b188)
        SetGumpOpen(b174 ? true : false);
    vf02C();
}

/* fun_006589f0 (promote_one) */
void zpad_6589F0(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
typedef int zd4;
typedef int zd5;
typedef int zd6;
typedef int zd7;
typedef int zd8;
typedef int zd9;
typedef int zd10;
typedef int zd11;
typedef int zd12;
typedef int zd13;
typedef int zd14;
typedef int zd15;
typedef int zd16;
typedef int zd17;
typedef int zd18;
typedef int zd19;
typedef int zd20;
typedef int zd21;
typedef int zd22;
typedef int zd23;
typedef int zd24;
typedef int zd25;
typedef int zd26;
typedef int zd27;
typedef int zd28;
typedef int zd29;
typedef int zd30;
typedef int zd31;
typedef int zd32;
typedef int zd33;
typedef int zd34;
typedef int zd35;
typedef int zd36;
typedef int zd37;
typedef int zd38;
typedef int zd39;
typedef int zd40;
typedef int zd41;
typedef int zd42;
typedef int zd43;
typedef int zd44;
typedef int zd45;
typedef int zd46;
typedef int zd47;
typedef int zd48;
typedef int zd49;
typedef int zd50;
typedef int zd51;
typedef int zd52;
typedef int zd53;
typedef int zd54;
typedef int zd55;
#include "usecode/UseContainerProcess.h"
// 6589F0 UseContainerProcess::Run: Slot 004: turns the lid by 90 degrees in 500 ms and then changes the open flag.
void UseContainerProcess::Run()
{
    int t = g_ad0f5c->FindId(g_strHinge);
    m_d8.touch();
    Inner_UCP *in = ((HRec_UCP *)g_Recs[m_d8.v].id)->GetAppearance();
    C_5A6440 *fl = in->FindElement(t, 0, 0);
    Qt_UCP q = *(Qt_UCP *)fl->get_ptr();
    float dt = (float)g_tick_UCP * 0.0031415927f;
    if (b174)
        f178 = f178 - dt;
    else {
        float s = dt;
        f178 = s + f178;
    }
    Qt_UCP x;
    x.fromAxis((V3_UCP *)v17c, dt);
    q.MultiplyBy(&x);
    q.Normalize();
    fl->SetRotation(&q);
    if (b174 && f178 < 0.0f) {
        q.fromAxis((V3_UCP *)v17c, 1.5707964f);
        fl->SetRotation(&q);
        m_d8.touch();
        ((HRec_UCP *)g_Recs[m_d8.v].id)->AddFlags(0x4000);
        if (b188)
            SetGumpOpen(1);
        vf02C();
    }
    if (!b174 && f178 > 1.5707964f) {
        q.fromAxis((V3_UCP *)v17c, 0.0f);
        fl->SetRotation(&q);
        m_d8.touch();
        ((HRec_UCP *)g_Recs[m_d8.v].id)->MaskFlags(-16385);
        if (b188)
            SetGumpOpen(0);
        vf02C();
    }
}
