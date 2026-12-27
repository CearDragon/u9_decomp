// vc5flags: /Oa
/* Pk_O1j: fun_005c87e0 (O1j_sonnet) */
#include "ui/TextLayout_5C7840.h"
// 5C87E0 TextInput::GetCaretX: Returns the x place of a character in the field, 2 if it is out of view.
int TextInput::m87e0(int n) {
    int r;
    if (i80 < n && n <= i70) {
        char c = p9c[n];
        p9c[n] = 0;
        FE_5C7840 *f;
        if (m88.a < g_nfonts_5C7840) f = &g_fonts_5C7840[m88.a];
        else f = g_fonts_5C7840;
        r = f->GetTextWidth(p9c + i80);
        p9c[n] = c;
    } else r = 0;
    return r + 2;
}
