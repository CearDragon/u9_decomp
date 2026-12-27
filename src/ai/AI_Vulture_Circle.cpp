#include "ai/AI_Wyrmguard_5B52B0.h"
inline int gt(double a, double b) { return a > b; }
// 5B52B0 AI_Vulture::Circle: One step of the flight in wide circles between a lower and an upper height.
void AI_Vulture_5B52B0::Circle()
{
    float ang = m_238->vc8() * 57.295776f;
    if (ang > 90.0f) ang -= 360.0f;
    unsigned now = GetTickCount();
    unsigned old = m_2b0;
    m_2b0 = now;
    float dt = (float)(now - old) * 0.001f;
    if (dt > 1.0f) dt = 0.0f;
    if (now > m_230) {
        float t;
        if (Random_Range(0, 3) == 1 || m_230 == 0) {
            v178(0);
            m_2a8 = (short)Random_Range(0, 1);
            t = (float)Random_Range(20, 40);
        } else {
            t = (float)Random_Range(20, 40);
        }
        m_2ac = t;
        m_230 = Random_Range(m_28c, m_290) + now;
    }
    Tgt_5B52B0 *m = m_238;
    float x = (float)(gt(m->f_e0, m->f_f4) ? (double)m->f_e0 : (double)m->f_f4);
    float y = m->vd4()[2];
    if (x > 0.0f) {
        if (y <= x - m_238->f_668 * -0.5f && ang <= 0.0f) {
            int r = Random_Range(15, 30);
            m_238->v88((float)r * 0.017453292f);
            m_238->vf8(g_79ea28, 4);
            m_2ac = (float)Random_Range(20, 40);
            PlaySound_43FD30_2(8);
        }
        if (y >= m_238->f_668 + x && ang >= 0.0f) {
            int r = Random_Range(-10, -5);
            m_238->v88((float)r * 0.017453292f);
            m_238->vf8(g_79ea58, 4);
            m_2ac = (float)Random_Range(20, 40);
            PlaySound_43FD30_2(8);
        }
    }
    float t = m_2ac * dt;
    float v = m_238->vcc();
    if (m_2a8)
        v += (float)(t * 0.017453292f);
    else
        v -= (float)(t * 0.017453292f);
    m_238->v90(v, -1, 0);
    m_238->v60(-1, 0);
}
