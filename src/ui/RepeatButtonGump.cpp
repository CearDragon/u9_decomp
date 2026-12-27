// vc5flags: /Oa
#include "ui/ButtonGump.h"

/* Pk_N1a: fun_005d4f10, fun_005d5330 (N1a_sonnet) */
/* RepeatButtonGump: fun_005d5330 (Z22x_sonnet) */
// 5D5330 RepeatButtonGump::OnIdle: Sends the click event again as long as the button is held.
int RepeatButtonGump::OnIdle(Msg_Z54290 *) {
    if (g_flags_Z54290 & 2) {
        Ev_00753EE0 ev;
        PostEvent(ev.Init(0x100000, 0, 0, (g_flags_Z54290 & 4) != 0 ? 2 : 1, this, (int)f24, 0));
        return 1;
    }
    return 0;
}
// 5D4F10 ButtonGump::OnMouse: Follows press, move and release of both mouse buttons and sends a click to the parent.
int RepeatButtonGump::OnMouse(Msg_Z54290 *m) {
    int code = m->code;
    switch (code) {
    case 0x10000:
        if (IsPointInRect(m)) {
            if (~g_flags_Z54290 & 2) {
                v5C();
                v38(&r2c);
                g_flags_Z54290 |= 2;
                return 1;
            }
        } else {
            if (g_flags_Z54290 & 2) {
                v60();
                v38(&r2c);
                g_flags_Z54290 &= ~2;
                return 1;
            }
        }
        break;
    case 4: case 8: case 0x2000:
        if (g_flags_Z54290 == 0 && f6c) {
            if (g_7A1FE8) f24->SetCapture((int)this);
            g_flags_Z54290 = 3;
            f28 |= 0x10000;
            if (code == 0x2000) g_flags_Z54290 = 7;
            v5C();
            v38(&r2c);
            return 1;
        }
        break;
    case 2: case 0x800:
        if (g_flags_Z54290) {
            int n = (g_flags_Z54290 & 4) ? 2 : 1;
            g_flags_Z54290 = 0;
            if (g_7A1FE8) f24->SetCapture(-1);
            f28 &= ~0x10000;
            if (IsPointInRect(m)) {
                Ev_00753EE0 e;
                PostEvent(e.Init(0x100000, 0, 0, n, this, (int)f24, 0));
            }
        }
        break;
    default:
        return 0;
    }
    return 1;
}

/* RepeatButtonGump: fun_005d5200 (Z22x_sonnet) */
// 5D5200 RepeatButtonGump::OnMouse: Handles press and release and starts the repeating.
int RepeatButtonGump::OnMouse_5D5200(Msg_Z54290 *m) {
    int code = m->code;
    switch (code) {
    case 0x10000:
        OnMouse(m);
        OnIdle(m);
        return 1;
    case 8:
    case 4:
    case 0x2000:
        if (g_flags_Z54290 == 0 && f6c != 0) {
            if (g_7A1FE8) f24->SetCapture((int)this);
            f28 |= 0x10001;
            g_flags_Z54290 |= 3;
            if (code == 0x2000) g_flags_Z54290 |= 4;
            v5C();
            v38(&r2c);
            OnIdle(m);
        }
        return 1;
    case 2:
    case 0x800:
        if (g_flags_Z54290 != 0) {
            g_flags_Z54290 = 0;
            if (g_7A1FE8) f24->SetCapture(-1);
            f28 &= 0xfffefffe;
            v60();
            v38(&r2c);
        }
        return 1;
    }
    return 0;
}
