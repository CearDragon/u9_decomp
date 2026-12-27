#include "ui/InterfacePanel_5AEA40_2.h"
// 5AEC30 InterfacePanel::SignalItemTaken: Flashes the backpack and plays a sound by size or amount of gold; the first item of a type can add a journal note and plays a fanfare.
void Obj_5AEBA0::SignalItemTaken(ElemSlot s, bool a2, bool a3) {
    Win_5AEC30 *w = p38;
    s.touch();
    if (g_Recs16[g_Recs[s.v].id->w0a].w4 == 0x38c) {
        if (a2 && b5f) w->Flash(0xf, 3);
        if (a3) {
            int k;
            switch (Gold_GetPileAmount(s)->Gold_GetPileType() & 0xffff) {
            case 0x4ff: k = 3; break;
            case 0x500: case 0x501: k = 4; break;
            case 0x502: case 0x5ef: case 0x38c: k = 5; break;
            }
            if (b60) { int o1; g_Snd_00742C10->PlayInterfaceTemplate(m4c, (&c50)[k], 0, &o1); }
        }
    } else {
        if (a2 && b5f) w->Flash(0xf, 2);
        if (a3) {
            int k;
            s.touch();
            unsigned char vol = g_Recs16[g_Recs[s.v].id->w0a].b0b;
            if (vol <= g_vol0_79E864) k = 6;
            else if (vol <= g_vol1_79E865) k = 7;
            else if (vol <= g_vol2_79E866) k = 8;
            else { Debug_Print("Bad item volume!!!!!"); k = 6; }
            if (b60) { int o2; g_Snd_00742C10->PlayInterfaceTemplate(m4c, (&c50)[k], 0, &o2); }
        }
        int pr = s.getprop(0x5a);
        if (pr) {
            if (b60) { int o3; g_Snd_00742C10->PlayInterfaceTemplate(m4c, c52, 0, &o3); }
            BookGump_OpenNote_42ECF0(pr);
            s.snd(0x5a, 0);
        } else {
            s.touch();
            if (!tab61[g_Recs[s.v].id->w0a]) {
                s.touch();
                int o4;
                g_Tab_AE7C84->GetVolume_553850(g_Recs[s.v].id->w0a, &o4);
                if (o4 > 0) {
                    int o5;
                    if (b60) g_Snd_00742C10->PlayInterfaceTemplate(m4c, c52, 0, &o5);
                    s.touch();
                    tab61[g_Recs[s.v].id->w0a] = 1;
                    BookGump_OpenNote_42ECF0(o4);
                }
            }
        }
    }
}
