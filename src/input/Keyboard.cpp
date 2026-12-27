// vc5flags: /Og-
/* Pk_D1f: fun_0049e070, fun_0049e0a0, fun_004a1300 (D1f_sonnet) */
/* D1f: scalar deleting destructors 49E070 49E0A0 (the lists of 49E0D0 / 49E0F0) and the keyboard hook 4A1300 */
#include "input/Keyboard.h"
// 4A1300 Keyboard_FilterSystemKeys: Windows hook that swallows Ctrl+Esc, Alt+Tab, Alt+Esc and the Windows keys.
long __stdcall Keyboard_FilterSystemKeys(int code, unsigned w, long l)
{
    KbdHook_D1f *pkbhs = (KbdHook_D1f *)l;
    int bControlKeyDown = 0;
    switch (code) {
    case 0:
        bControlKeyDown = GetAsyncKeyState(0x11) >> 15;
        if (pkbhs->vk == 0x1b && bControlKeyDown) return 1;
        if (pkbhs->vk == 9 && (pkbhs->flags & 0x10)) return 1;
        if (pkbhs->vk == 0x1b && (pkbhs->flags & 0x10)) return 1;
        if (pkbhs->vk == 0x5b || pkbhs->vk == 0x5c) return 1;
    }
    return CallNextHookEx(g_hook_D1f, code, w, l);
}
#pragma inline_depth(0)
void del49e070_D1f(ListB_D1f *b, ListA_D1f *a) { delete b; delete a; }
