#include "ui/ListChoiceDialog.h"

// 43FD80 ListChoiceDialog::ListChoiceDialog: Stores the title and binds the list control 0x401 to the choice.
ListChoiceDialog::ListChoiceDialog(char *s, int a, int b, int c)
{
    int h = g_1326360; m_48 = h;
    m_64 = c;
    strcpy(m_name, s);
    ((B2_00744078 *)((char *)this + 4))->BindListBoxIndex(0x401, &m_64, a, b);
}

// 43FE20 ListChoiceDialog::OnMessage: Sets the title and a Courier font for the list at start and deletes the font at close.
int ListChoiceDialog::vf000(int h, int msg, int w, int l)
{
    if (msg != 0x10) {
        if (msg == 0x110) {
            g_SetWindowTextA(h, m_name);
            int d = g_GetDlgItem(h, 0x401);
            m_font = g_CreateFontA(8, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, g_Courier_00744078);
            g_SendMessageA(d, 0x30, m_font, 0);
            return 0;
        }
    } else {
        g_DeleteObject(m_font);
    }
    return 0;
}

// 43FEB0 ListChoiceDialog::OnCommand: OK or a double click ends the dialog, Cancel sets the choice to -1; returns 1 if the dialog was ended.
int ListChoiceDialog::vf004(int a, int msg, int w, int l)
{
    switch (msg) {
    case 1:
        break;
    case 2:
        m_64 = -1;
        break;
    case 0x401:
        if (w == 2) break;
    default:
        return 0;
    }
    OFC_CloseDialog(hwnd, m_64, 1);
    return 1;
}
