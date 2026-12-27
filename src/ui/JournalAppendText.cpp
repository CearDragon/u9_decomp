// vc5flags: /Od /Ox /Gy
/* Pk_O9k: fun_0042e0c0 (O9k_sonnet) */
#include "input/KeyCommand_42DD00.h"
// 42E0C0 Journal_AppendText: Appends a text to diary.txt in the savegame folder, with a heading for each new game day (or the real date).
void __fastcall Journal_AppendText(char *text, int flag) {
    int d = g_83d3b0_42DD00->m_ac;
    if (flag) d = 0;
    char path[256];
    char buf[256];
    strcpy(path, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16(g_res_42DD00, g_savegame_42DD00, s_diary_42DD00, 0));
    Fh_42DD00 f(path, 0xC0000000, 3, 4, 0x80);
    if (f.valid()) {
        g_cvflag_42DD00 = 1;
        f.Seek(0, 2);
        if (f.Tell() > 0) f.Write(s_sep7_42DD00, 7, -1);
        if (d != g_781764_42DD00) {
            g_781764_42DD00 = d;
            if (flag) {
                SysTm_42DD00 st;
                GetSystemTime(&st);
                GetDateFormatA(0x400, 2, &st, 0, buf, 0xff);
                strcat(buf, ": ");
            } else {
                int n = g_83d3b0_42DD00->m_ac;
                if (n >= 0x1c) {
                    Txt_42DD00 *t = MiscText_Get(0x62, s_month_42DD00);
                    char *g = t->Get(); sprintf(buf, s_fmt1_42DD00, g, n / 28 + 1);
                    if (t) { t->dtor(); delete t; }
                    t = MiscText_Get(99, s_day1_42DD00);
                    char *h = t->Get(); sprintf(buf + strlen(buf), s_fmt2_42DD00, h, n % 28 + 1);
                    if (t) { t->dtor(); delete t; }
                } else {
                    Txt_42DD00 *t = MiscText_Get(99, s_day2_42DD00);
                    char *g = t->Get(); sprintf(buf, s_fmt3_42DD00, g, n + 1);
#if U9_VER >= 118
                    if (t) { t->dtor(); delete t; }
#endif
                }
            }
            f.Write(buf, strlen(buf), -1);
        }
        f.Write(text, strlen(text), -1);
        if (text[strlen(text) - 1] != '\n') {
            char c = 10;
            Fh_42DD00 *p = &f; p->Write(&c, 1, -1);
        }
    }
}
