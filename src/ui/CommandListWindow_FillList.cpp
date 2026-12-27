// vc5flags: /Od /Ox /Gy /Oa
/* Pk_O1j: fun_005ced80 (O1j_sonnet) */
#include "ui/CommandListBox_5CED80.h"
char g_datapad_5CED80[0x80] = { 1 };   /* only keeps the literals away from g_strDefault in try.py's link order */
// 5CED80 CommandListWindow::FillList: Makes the lines: a head line for each group of commands and "name = " for each command; returns 1.
char Dlg_5CED80::FillList() {
    int n = 0;
    Node_5CED80 *it = g_List_5CED80->First();
    int last = 10;
    if (it) {
        do {
            int c = it->cat;
            if (c != last) {
                last = c;
                if (n != 0) {
                    m_b4[n] = 0;
                    m_3d4[n] = f714cd0_5CED80(&g_Empty_5CED80);
                    n++;
                }
                m_b4[n] = 0;
                switch (c) {
                case 0: m_3d4[n++] = f714cd0_5CED80("Movement Commands"); break;
                case 1: m_3d4[n++] = f714cd0_5CED80("Interaction Commands"); break;
                case 2: m_3d4[n++] = f714cd0_5CED80("Combat Commands"); break;
                case 3: m_3d4[n++] = f714cd0_5CED80("Magic Commands"); break;
                case 4: m_3d4[n++] = f714cd0_5CED80("General Options Commands"); break;
                case 5: m_3d4[n++] = f714cd0_5CED80("Camera Control Commands"); break;
                case 6: m_3d4[n++] = f714cd0_5CED80("H3D Control Commands"); break;
                case 7: m_3d4[n++] = f714cd0_5CED80("Engine Tuning Commands"); break;
                case 8: m_3d4[n++] = f714cd0_5CED80("Cheat Commands"); break;
                case 9: m_3d4[n++] = f714cd0_5CED80("Development Control Commands"); break;
                case 10: m_3d4[n++] = f714cd0_5CED80("Code Test Commands"); break;
                default: m_3d4[n++] = f714cd0_5CED80("Unknown Command Category"); break;
                }
            }
            char buf[256];
            strcpy(buf, it->name);
            strcat(buf, " = ");
            m_b4[n] = it;
            m_3d4[n] = f714cd0_5CED80(buf);
            n++;
            it = g_List_5CED80->Next();
        } while (it);
    }
    m_ac = n;
    return 1;
}
