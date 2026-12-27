// vc5flags: /Od /Ox /Gy /Oa
/* Pk_O3b: fun_005cf4d0 (O3b_sonnet) */
#include "ui/KeyPromptWindow.h"
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
struct Id_5CF4D0 { void AddCode(unsigned short); };
// 5CF4D0 KeyPromptWindow::OnKey: Assigns the pressed key to the command and closes the window; shift, ctrl and alt alone are ignored.
int KeyPromptWindow::OnKey(Ev_007538F0 *e)
{
    if (!(e->flags & 0x20) || (e->flags & 0x10000) || e->type == 0x10 || e->type == 0x11 || e->type == 0x12) return 1;
    {
        int r = g_Reg_007538F0->GetKeyCode(*e);
        Item_007538F0 *it = m_a8->items[m_a0];
        ((Id_5CF4D0 *)((char *)it + 0x14))->AddCode(r);
        operator delete((void *)m_a8->data[m_a0]);
        char buf[0x24];
        strcpy(buf, it->name);
        strcat(buf, " = ");
        m_a8->items[m_a0] = it;
        m_a8->data[m_a0] = FUN_00714cd0(buf);
        m_a8->vf038(&m_2c);
        vf04C();
    }
    return 1;
}
