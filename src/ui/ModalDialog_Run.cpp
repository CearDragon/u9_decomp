// vc5flags: /Oa
#include "ofc/OFCApp.h"
// 5D6380 ModalDialog::Run: Shows the dialog and waits until it is closed.
int Dlg_5D6380::Run(Parent_5D6380 *p, const char *name, int a, int b, int flags) {
    if (m3c) return 0;
    m50 = p;
    if (p) m48 = p->f4;
    m40 = flags;
    if (flags < 0) m40 = 1;
    m54 = a; m58 = b;
    if (a == 0 && b == 0) m44 = 1;
    g_dlg_5D6380 = this;
    m3c = 1;
    g_dlgflag_5D6380 = 1;
    if (m40 & 2) return CreateDialogParamA(g_hinst_5D6380, name, m48, DlgProc_5D9F90, 0);
    return DialogBoxParamA(g_hinst_5D6380, name, m48, DlgProc_5D9F90, 0);
}
