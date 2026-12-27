#include "ai/AI_Liche.h"
#define MIN(a,b) ((a)<(b)?(a):(b))
// 4D5450 AI_Liche::UpdateFade: Sets the opacity for the present moment of the fade; returns 1 at the end.
char AI_Liche::UpdateFade()
{
    float f = (float)(unsigned)(m_23c - m_234) / (unsigned)(m_238 - m_234);
    if (0.0f > MIN(1.0f, f)) f = 0.0f; else if (1.0f < f) f = 1.0f;
    m_23c = g_GetTickCount();
    int v = m_22c + (int)((m_230 - m_22c) * f);
    m_1c->SetAlpha(v);
    return v == m_230 ? true : false;
}
