#include "usecode/BlowItems_643890.h"

// 643890 BlowItems::BlowItems: Constructor: starts the wind that pushes loose items.
BlowItems::BlowItems(ElemSlot s, V3_BlowItems p)
{
    m_d8 = s;
    m_ec = p;
    m_ec.nz();
    m_f8 = 0x80;
    m_fc = 64.0f;
    m_100 = -2;
    m_104 = 1000.0f;
    m18 = 0x98;
    SetName(str_BI);
    SetRunMask(0x3f);
}

// 643980 BlowItems::BlowItems: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
BlowItems::BlowItems()
{
    m18 = 0x98;
    SetName(str_BI);
    SetRunMask(0x3f);
}

// 643A20 BlowItems::Save: Slot 008: writes the state of the process to the save game; returns 1.
int BlowItems::vf008(int s)
{
    int ver, z;
    Process::vf008(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, s);
    g_saver->Write(&m_ec, 12, 1, s);
    g_saver->Write(&m_104, 4, 1, s);
    g_saver->Write(&m_100, 1, 1, s);
    g_saver->Write(&m_fc, 4, 1, s);
    g_saver->Write(&m_dc, 16, 1, s);
    m_d8.Save(s);
    g_saver->Write(&m_f8, 4, 1, s);
    z = 0;
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    g_saver->Write(&z, 4, 1, s);
    return 1;
}

// 643B50 BlowItems::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int BlowItems::Load(int s)
{
    int ver, z;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    if (ver != 1)
        return 0;
    g_saver->Read(&m_ec, 12, 1, s);
    g_saver->Read(&m_104, 4, 1, s);
    g_saver->Read(&m_100, 1, 1, s);
    g_saver->Read(&m_fc, 4, 1, s);
    g_saver->Read(&m_dc, 16, 1, s);
    m_d8.Load(s);
    g_saver->Read(&m_f8, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
