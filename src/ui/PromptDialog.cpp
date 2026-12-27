#include "ui/PromptDialog.h"
#include "ui/WaitDialog.h"

#define P4 ((B2_00744080 *)((char *)this + 4))
// 43FEF0 PromptDialog::PromptDialog: Constructor of an input box with title, prompt and one edit field (three kinds of value).
PromptDialog::PromptDialog(char *s1, char *s2, int a, int b, int c, int mode)
{
    m_48 = g_1326360;
    strcpy(m_name1, s1);
    strcpy(m_name2, s2);
    switch (mode) {
    case 2:
        P4->BindHexEdit(0x416, a, b, c);
        break;
    case 1:
        P4->BindIntEdit(0x416, a, b, c);
        break;
    case 0:
        P4->BindTextEdit(0x416, a, c);
        break;
    }
}

// 43FFF0 PromptDialog::OnMessage: Sets the title and the prompt text at start.
int PromptDialog::vf000(int h, int msg, int w, int l)
{
    if (msg != 0x110) return 0;
    g_SetWindowTextA(h, m_name1);
    hwnd = h;
    SetControlText(0x417, m_name2);
    return 0;
}

// 440040 PromptDialog::RunModal: Shows the input box and waits. Unused.
int Dlg_D1b::RunModal() { return Run_5D6380(0, (const char *)0x76, 0, 0, -1); }

// 440050 PromptDialog::OnCommand: Ends the dialog with result 1 for OK and 0 for Cancel.
int PromptDialog::vf004(int a, int msg, int w, int l)
{
    if (msg > 0 && msg <= 2) {
        OFC_CloseDialog(hwnd, msg == 1, 1);
        return 1;
    }
    return 0;
}
