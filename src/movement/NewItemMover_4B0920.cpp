#include "movement/NewItemMover_4B0920.h"
// 4B1560 NewItemMover::Terminate: Calls the done callback with result 0, then ends the process.
void NewItemMover::vf014()
{
    if (m_154) {
        m_154(this, 0, m_158, m_15c);
        m_154 = 0;
    }
    Process::vf014();
}
// 4B0920 NewItemMover::NewItemMover: Default constructor, used when a saved game is loaded.
NewItemMover::NewItemMover() : m_e4(0)
{
    SetName(str_NIM_a);
    m18 = 0xc;
    SetRunMask(0x3f);
}
// 4B1140 NewItemMover::Save: Saves the movement, the rotation and the two callbacks as table numbers.
int NewItemMover::vf008(int s)
{
    int ver;
    int h = s;
    Process::vf008(h);
    ver = 1;
    g_saver->Write(&ver, 4, 1, h);
    m_d8.Save(h);
    g_saver->Write(&m_dc, 4, 1, h);
    g_saver->Write(&m_e0, 0x30, 1, h);
    g_saver->Write(&m_110, 12, 1, h);
    g_saver->Write(&m_11c, 4, 1, h);
    g_saver->Write(&m_120, 4, 1, h);
    g_saver->Write(&m_124, 4, 1, h);
    g_saver->Write(&m_128, 12, 1, h);
    g_saver->Write(&m_134, 12, 1, h);
    g_saver->Write(&m_140, 16, 1, h);
    g_saver->Write(&m_150, 4, 1, h);
    g_saver->Write(&m_158, 4, 1, h);
    g_saver->Write(&m_15c, 4, 1, h);
    g_saver->Write(&m_160, 4, 1, h);
    g_saver->Write(&m_168, 4, 1, h);
    g_saver->Write(&m_16c, 4, 1, h);
    s = 0;
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    return 1;
}
