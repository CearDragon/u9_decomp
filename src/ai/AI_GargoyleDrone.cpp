#include "ai/AI_GargoyleDrone.h"

// 4A14B0 AI_GargoyleDrone::Init: Base Init plus the settings of the drone.
void AI_GargoyleDrone::Init_4A14B0()
{
    float a, b;
    Init_4EF880();
    ((V14_00745D58 *)m_14)->vf0B0(&a, &b);
    m_240 = 0;
    *(float *)((char *)this + 0x3c) = a - -25.0f;
}

// 4A14F0 AI_GargoyleDrone::Save: Writes the base data and the blow counter.
int AI_GargoyleDrone::Save_4A14F0(int s)
{
    volatile int v = 1;
    if (Save_4EF7C0(s)) {
        g_saver->Write((void *)&v, 4, 1, s);
        g_saver->Write(&m_240, 4, 1, s);
        return v;
    }
    return 0;
}
