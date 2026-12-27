// vc5flags: /Oa
/* Pk_V119a: fun_005c3a40, fun_005c3b20 (V119a_sonnet) */
/* 5C3A40 (Pk_O4d) must stand directly before 5C3B20: alone in its file the compiler merges two of its endings */
#include "ui/GumpDispatcher_753258_2.h"
// 5C3A40 GumpEvent::ReadModifierKeys: Adds the flags of the mouse buttons and shift, ctrl and alt keys that are down.
void L20::ReadModifierKeys()
{
    unsigned char k[256];
    if (GetKeyboardState(k) == 0) return;
    if ((k[0x10] & 0x80) && !(k[0xa0] & 0x80) && !(k[0xa1] & 0x80)) k[0xa0] = 0x80;
    if ((k[0x11] & 0x80) && !(k[0xa2] & 0x80) && !(k[0xa3] & 0x80)) k[0xa2] = 0x80;
    if ((k[0x12] & 0x80) && !(k[0xa4] & 0x80) && !(k[0xa5] & 0x80)) k[0xa4] = 0x80;
    for (int i = 0; g_KeyVk_3258[i]; i++)
        if (k[g_KeyVk_3258[i]] & 0x80) { int f = g_KeyFl_3258[i]; flags |= f; }
}
// 5C3B20 GumpDispatcher::OnWindowMessage: Turns Windows key, character and mouse messages into gump events, scaled to the screen; returns 1 if it used the message.
int GumpDispatcher::OnWindowMessage(int wnd, int msg, int wp, int lp)
{
    L20 l(1, 0, 0, 0, 0, 0, 0);
    Mgr_5C3B20 *g = g_Mgr_5C3B20;
    char pass = 0;
    l.x = lp & 0xffff;
    l.y = (unsigned)lp >> 16;
    if (msg != 0x102 && msg != 0x101 && msg != 0x100 && msg != 0x105 && msg != 0x104 && g && g->scn && g->scn->m108) {
        l.x = (int)((float)l.x / g->scn->sx - -0.5f);
        l.y = (int)((float)l.y / g->scn->sy - -0.5f);
    }
    switch ((unsigned)msg) {
    case 8:
        if (g && g->scn && g->scn->dev) g->scn->dev->vd0();
        return 1;
    case 7:
        if (g && g->scn && g->scn->dev) g->scn->dev->vd4();
        return 1;
    case 0x100:
        l.ReadKeyMessageFlags();
        l.k = 0x20000;
        l.key = wp;
        l.flags |= 0x20;
        l.x = g_MouseX_3258;
        l.y = g_MouseY_3258;
        break;
    case 0x102:
        l.ReadKeyMessageFlags();
        l.k = 0x800000;
        l.key = wp;
        l.x = g_MouseX_3258;
        l.y = g_MouseY_3258;
        break;
    case 0x101:
        l.ReadKeyMessageFlags();
        l.k = 0x20000;
        l.key = wp;
        l.x = g_MouseX_3258;
        l.y = g_MouseY_3258;
        break;
    case 0x105:
        l.ReadKeyMessageFlags();
        l.k = 0x20000;
        l.key = wp;
        pass = 1;
        l.x = g_MouseX_3258;
        l.y = g_MouseY_3258;
        break;
    case 0x104:
        l.ReadKeyMessageFlags();
        l.k = 0x20000;
        l.flags |= 0x20;
        l.key = wp;
        pass = 1;
        l.x = g_MouseX_3258;
        l.y = g_MouseY_3258;
        break;
    case 0x200:
        l.k = 0x10000;
        goto mouse;
    case 0x201:
    case 0x203:
        l.k = 4;
        l.flags |= 0x20;
        goto mouse;
    case 0x202:
        l.k = 2;
        goto mouse;
    case 0x207:
    case 0x209:
        l.k = 0x80;
        l.flags |= 0x20;
        goto mouse;
    case 0x208:
        l.k = 0x40;
        goto mouse;
    case 0x204:
    case 0x206:
        l.k = 0x1000;
        l.flags |= 0x20;
        goto mouse;
    case 0x205:
        l.k = 0x800;
    mouse:
        g_MouseX_3258 = l.x;
        g_MouseY_3258 = l.y;
        break;
    default:
        return 0;
    }
    l.ReadModifierKeys();
    AddEvent(&l);
    m18 = l;
    m38 = g_Now_3258;
    if (!pass) return 1;
    return DefWindowProcA(wnd, msg, wp, lp);
}
