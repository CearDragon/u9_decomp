// vc5flags: /Oa
#include "ui/CommandListWindow.h"
#include "ui/CommandListBox_5CED80.h"

/* Pk_S9e: fun_005ceca0, fun_005cecb0, fun_005cecf0 (S9e_sonnet) */
/* CommandListWindow: fun_005ceca0, fun_005cecb0 (Z21r_sonnet) */
// 5CECA0 CommandListWindow::Invalidate: Runs the base function.
void CommandListWindow::Invalidate_5CECA0(int a) { Invalidate(a); }
// 5CECB0 CommandListWindow::Draw: Draws the panel with the title "Defined Commands".
void CommandListWindow::Draw_5CECB0(int a, int b, int c) {
    Draw_5CF9F0(a, b, c);
    PanelGump_PrintTitle(this, b + 0x28, c, g_sDefined_00745C18);
}

// 5CECF0 CommandListWindow::~CommandListWindow: Destructor: frees the texts and closes buttons and list.
CommandListWindow::~CommandListWindow() {
    for (int i = 0; i < m_ac; i++) delete m_items[i];
    m_9c->s4c();
    m_a0->s4c();
    m_a4->s4c();
}

/* Pk_O1j: fun_005cef40 (O1j_sonnet) */
class Pane3_5CED80 : public Pane_5CED80 { public: Pane3_5CED80(int m, void *p, const Rc_5CED80 &q) : Pane_5CED80(m, p, q, 0, 1, -1, -1) { AddWantedKeys(this, 0x26, 0x28, 0x21, 0x22, 0xd, 0); f5cf2e0(); } virtual ~Pane3_5CED80(); void f5cf2e0(); };
// 5CEF40 CommandListWindow::CreateControls: Makes the OK and Cancel buttons and the list box and fills it.
void Dlg_5CED80::CreateControls() {
    m_b0 = 0;
    m_9c = new Btn_5CED80(S12_5CED80(1), this, 0x136, 0xa0, 0, 2, "OK", 0);
    m_a0 = new Btn_5CED80(S12_5CED80(2), this, 0xe6, 0xa0, 0, 2, "Cancel", 0);
    int w = m_34 - m_2c - 0x10; int h = m_38 - m_30 - 0x32; Rc_5CED80 r(0x10, 0x20, w, h);m_a4 = (Pane2_5CED80 *)new Pane3_5CED80(3, this, r);
    if (FillList()) {
        m_a4->SetItems(m_3d4, 0, m_ac, -1);
        m_a4->SetSelection(0, 1);
        return;
    }
    delete this;
}

/* Pk_O1j: fun_005cf120 (O1j_sonnet) */
extern "C" { char *strcpy(char *, const char *); char *strcat(char *, const char *); }
#pragma intrinsic(strcpy, strcat)
class Chi_5CF120;
void __cdecl AddWantedKeys_5C4ED0(Chi_5CF120 *, int);
struct RB_5CF120 { int l, t, r, b; RB_5CF120(int a, int b_, int c, int d) { l = a; t = b_; r = c; b = d; } };
class W2_5CF120 { public: W2_5CF120(S12_00745C18, int, RB_5CF120, char); virtual ~W2_5CF120(); char _04[0xa0 - 4]; };
class Chi_5CF120 : public W2_5CF120 {
public:
    Chi_5CF120(const RB_5CF120 &q, int m, CommandListWindow *o, char *s, int i) : W2_5CF120(S12_00745C18(0), m, q, g_Col_00745C18[5]) { m_a8 = o; AddWantedKeys_5C4ED0(this, -1); m_a4 = f714cd0_00745C18(s); m_a0 = i; f5cf4c0(); }
    virtual ~Chi_5CF120();
    int m_a0; int m_a4; CommandListWindow *m_a8; char _ac[4];
    void f5cf4c0();
};
// 5CF120 CommandListWindow::OnChildEvent: A chosen command opens the question for a key; OK and Cancel close the window.
int CommandListWindow::OnChildEvent(Msg_00745C18 *m) {
    if (m->code == 0x100000) {
        if (m->f1c == (int)m_a4) {
            int idx = m->a4;
            Item_00745C18 *it = ((Item_00745C18 **)_b4)[idx];
            if (it) {
                char buf[64];
                strcpy(buf, "Enter key for ");
                strcat(buf, it->name);
                int x, y, gg; _a8 = (int)new Chi_5CF120((y = f30, x = f2c, gg = g_Mgr_00745C18->GetRoot(), RB_5CF120(x, y, x + 200, y + 200)), gg, this, buf, idx);
            }
        } else {
            switch (m->f0c) {
            case 1:
                Close();
                break;
            case 2:
                if (m_b0) g_Reg_00745C18->LoadKeymap();
                Close();
                break;
            }
        }
    }
    return 0;
}
