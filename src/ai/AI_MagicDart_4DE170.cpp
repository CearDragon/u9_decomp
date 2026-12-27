#include "ai/AI_MagicDart_749128.h"
// 4DE170 AI_MagicDart::AI_MagicDart: Constructor of the flying magic dart (kind 55).
AI_MagicDart::AI_MagicDart(int a) : AIBase(a) {
    Init_43CB00();
    m40 = 1;
    m68 = 4;
    m3c = 15.0f;
    m214 = 0;
    m21c = m14;
    m230 = 99999.0f;
    m238 = (float)m0c->w54;
    m248 = 0.0f;
    m250 = 0.0f;
    m254 = 0.0f;
}
// 4DE710 AI_MagicDart::UpdateAim: Frame of the aim state: hovers, spins faster the nearer the target is, and charges when allowed.
void AI_MagicDart::vf178() {
double a = m21c->vcc() - -1.57079506f;
m21c->v90((float)a, -1, 0);
    float t = 0.52359879f - (1.0f - m230 / m238) * -12.0427723f;
    if (t < 0.52359879f) t = 0.52359879f;
    if (t > 12.5663710f) t = 12.5663710f;
    Ev14_00749128 *o = m21c;
    if (t == -1.0f) t = o->f1e4;
    o->f1c4 = t;
    Hover();
}
extern "C" double sin(double);
#pragma intrinsic(sin)
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4DEA30 AI_MagicDart::Hover: Moves the dart up and down by 10 units with a period of two seconds.
void AI_MagicDart::Hover() {
    unsigned long t = g_GetTickCount();
    if (m248 != m22c)
        m248 = m248 - (m22c - m248) * -0.5f;
    m24c = (float)((float)sin((float)t * 0.001f * 3.14159) * 10.0f) + m248;
    V3_00749128 v;
    v.Vector3(m0c->Find()->GetPosition());
    v.z = m24c;
    m21c->v70(&v, -1, 0, 0);
    m21c->f1d4 = 100.0f;
}
