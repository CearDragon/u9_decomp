#include "ofc/OFCWindow_7542F8.h"
#include "ofc/OFCWindow_5D4540.h"

// 5D5500 OFCWindow::OFCWindow: Constructor: sets default title, style and place.
OFCWindow::OFCWindow() {
    m_3c = 0;
    m_44 = 0;
    m_78 = g_Untitled_007542F8;
    m_7c = 0xcf0000;
    m_80 = 0;
    m_84 = 0x80000000;
    m_88 = 0x80000000;
    m_8c = 0x80000000;
    m_90 = 0x80000000;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = -1;
    m_a4 = 0;
    m_a8 = 0;
    m_70 = 0;
    m_74 = 0;
    m_4c = new C_007542F8;
    m_50 = 0;
    m_54 = 0;
    m_58 = 0;
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_48 = 0;
}

#pragma intrinsic(strcpy)
extern "C" char *strcpy(char *, const char *);
#pragma optimize("a", on)
// 5D5630 OFCWindow::CreateHandle: Makes the Windows window with menu, bars and scroll bars.
int Win_5D55F0::CreateHandle(Par_5D55F0 *parent, int flags) {
    int menu = 0;
    char buf[0x80];
    if (m3c) return 0;
    m6c = (int)parent;
    m40 = flags;
    if (flags < 0) m40 = g_1326360 == 0;
    if (m98) menu = g_LoadMenuA_5D5630(g_hinst_5D6380, (unsigned short)m98);
    if (ma0 >= 0) {
        switch (ma0) {
        case 2: strcpy(buf, s2108); break;
        case 1: strcpy(buf, s20f4); break;
        case 0: strcpy(buf, s20e4); break;
        }
    } else {
        if (parent) strcpy(buf, parent->name);
        else strcpy(buf, s211c);
    }
    if (m70 == 0 && m74 == 0) m44 = 1;
    m3c = 1;
    g_132841c = (int)this;
    g_1329904 = 1;
    m4c->Push(g_LoadCursorA_5D5630(0, 0x7f00));
    int h = g_CreateWindowExA_5D5630(m80, buf, m78, m7c, m84, m88, m8c, m90, m94, menu, g_hinst_5D6380, m9c);
    hwnd = h;
    if (!h) { m3c = h; return 0; }
    if ((m40 & 0x80) && g_1326364) {
        int dc = q_GetDC(h);
        ma4 = q_CreatePalette(g_1326364);
        ma8 = q_SelectPalette(dc, ma4, 0);
        q_RealizePalette(dc);
        q_ReleaseDC(h, dc);
    }
    if (!g_1326360) g_1326360 = h;
    g_ShowWindow_5D5630(h, g_2c_5D7660);
    g_UpdateWindow_5D5630(h);
    return 1;
}
#pragma optimize("", on)

// 5D5D70 OFCWindow::~OFCWindow: Destructor: destroys the window and its parts.
OFCWindow::~OFCWindow() {
    Destroy_5D5C60();
    if (m_54) *m_54 = 0;
    if (m_50) *m_50 = 0;
    if (m_60) m_60->Destroy();
    if (m_64) m_64->Destroy();
    if (m_58) *m_58 = 0;
    if (m_5c) *m_5c = 0;
    if (m_4c) delete m_4c;
}

// 5D5E30 OFCWindow::SavePlacement: Writes the 0x2C-byte Windows placement (place, size, minimized or not) to an open file.
void OFCWindow::SavePlacement(int h) {
    struct { int length; char rest[0x28]; } wp;
    int n;
    wp.length = 0x2c;
    g_Imp740340(hwnd, &wp);
    g_Imp7401f8(h, &wp, 0x2c, &n, 0);
}

// 5D5E70 OFCWindow::LoadPlacement: Reads the 0x2C-byte Windows placement (place, size, minimized or not) from an open file and applies it.
void OFCWindow::vf004(int, int h) {
    char wp[0x2c];
    g_Imp7401fc(h, wp, 0x2c, &h, 0);
    g_Imp740344(hwnd, wp);
}
