// vc5flags: /Oa
/* Pk_O1j: fun_005c9da0 (O1j_sonnet) */
#include "ui/ContainerGump_753448.h"
// 5C9DA0 ContainerGump::ClosesOnUse: Returns 1 for items whose use closes the window: some books and scrolls.
char ContainerGump::ClosesOnUse(ElemSlot s) {
    unsigned short w = s.get()->w0a;
    unsigned short k = g_Recs16[s.get()->w0a].k;
    if (k == 0x33a) {
        int n;
        g_hObj->GetVolume_553850(w, &n);
        if (n > 0) return 1; return 0;
    }
    if (k == 0x1643) return 1;
#if U9_VER >= 105
    if (k == 0x1592) return 1;
#endif
    int i = w; if (i >= 0x341) if (i <= 0x348) return 1; return 0;
}
