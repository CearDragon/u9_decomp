#include "ui/TextInput_7533E8.h"
// 5C8B00 TextInput::OnIdle: Handled like a mouse event; returns 0.
int TextInput::vf004(Msg_007533E8 *m) { return vf008(m); }
// 5C8560 TextInput::SetText: Uses the given buffer (or the old one) and selects all text or clears the selection.
void TextInput::SetText(int a, const char *s) {
    if (s) p9c = (char *)s;
    int len = strlen(p9c);
    i70 = len;
    if (a) {
        i98 = len;
        i78 = 0;
        i7c = len;
        i80 = 0;
    } else {
        if (i98 > len) i98 = len;
        i78 = 0;
        i7c = 0;
        i80 = 0;
    }
}
