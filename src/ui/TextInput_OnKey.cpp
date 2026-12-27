// vc5flags: /Oa
/* Pk_O1j: fun_005c8b10 (O1j_sonnet) */
#include "ui/TextInput_7533E8.h"
// 5C8B10 TextInput::OnKey: Edits the text: delete, backspace, arrows, home, end and characters; reports Enter, Tab and changes to the parent.
int TextInput::OnKey(Msg_007533E8 *e) {
    if (g_Focus_007533E8 == this && (e->f14 & 0x20) && !(e->f14 & 0x10000)) {
        Ev_00753EE0 ev;
        ev.Init(0x100000, (char)e->ch, 0, 3, this, (int)f24, 0);
        unsigned k = e->ch;
        switch (k) {
        case 9:
        case 0xd:
            m8e70();
            ev.fc = 1;
            break;
        case 0x2e:
            if (i78 < i7c) {
                i70 += i78 - i7c;
                    memmove(p9c + i78, p9c + i7c, strlen(p9c + i7c) + 1);
                    i98 = i78;
            } else if (i98 < i70) {
                memmove(p9c + i98, p9c + i98 + 1, strlen(p9c + i98) + 1);
                i70--;
            }
            break;
        case 8:
            if (i98 > 0) {
                memmove(p9c + i98 - 1, p9c + i98, strlen(p9c + i98) + 1);
                i98--;
                i70--;
            }
            break;
        case 0x27:
            if (i98 < i70) {
                i98++;
                if (m87e0(i98) == 0) i80++;
            }
            break;
        case 0x25:
            if (i98 > 0) {
                i98--;
                if (i98 < i80) i80 = i98;
            }
            break;
        case 0x23:
            i98 = i70;
            break;
        case 0x24:
            i98 = 0;
            break;
        default:
            if (k <= 0x100 && k >= 0x20) {
                b6c = i78 == 0 ? ' ' : p9c[i78 - 1];
                if (ia4 && (i98 == 0 || b6c == 0x20)) e->ch = toupper_5c(k);
                if (i78 < i7c) {
                    i70 += i78 - i7c;
                    memmove(p9c + i78, p9c + i7c, strlen(p9c + i7c) + 1);
                    i98 = i78;
                }
                if (strlen(p9c) < (unsigned)i74) {
                    memmove(p9c + i98 + 1, p9c + i98, strlen(p9c + i98) + 1);
                    p9c[i98] = (char)e->ch;
                    b6c = p9c[i98];
                    i98++;
                    i70++;
                    ev.fc = 2;
                }
            }
            break;
        }
        PostEvent(&ev);
        i78 = i98;
        i7c = i98;
        Refresh();
        return 1;
    }
    return 0;
}
