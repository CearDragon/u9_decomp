#include "process/Wait.h"

// 4BD680 Wait::Run: Counts the time down by the frame time and calls the time-is-up function at 0.
void Wait::Run()
{
    m_dc -= *m_d8;
    if (m_dc <= 0)
        vf054();
}

// 4BD6B0 Wait::Restart: Starts the time again from its full length.
void Wait::vf058()
{
    m_dc = m_e0;
}
