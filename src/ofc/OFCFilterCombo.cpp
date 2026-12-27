#include "ofc/OFC_5DBC10.h"
// 005DBC10: fills a combo box with string list idx; pat "text*" keeps only the strings that contain text (first letter in either case)
// 5DBC10 OFC_FilterCombo: Fills a combo box with the entries that fit a text with a star at its end.
void __fastcall OFC_FilterCombo(const char *pat, int idx, int hwnd) {
    int n = g_cnt_5DBC10[idx] & 0x7fffffff;
    int i;
    if (pat == 0) {
        SendMessageA(hwnd, 0xb, 0, 0);
        const char **l = g_list_5DBC10[idx];
        SendMessageA(hwnd, 0x14b, 0, 0);
        for (i = 0; i < n; i++) SendMessageA(hwnd, 0x143, 0, (int)l[i]);
        SendMessageA(hwnd, 0xb, 1, 0);
        return;
    }
    char buf[0x80];
    strcpy(buf, pat);
    char *e = (char *)memchr_5DBC10(buf, '*', strlen(buf));
    if (e == 0) return;
    *e = 0;
    char c = buf[0];
    char lo = c;
    char up = lo;
    if (c >= 'A' && c <= 'Z') lo = c + 0x20;
    if (c >= 'a' && c <= 'z') up = c - 0x20;
    int len = strlen(buf);
    SendMessageA(hwnd, 0xb, 0, 0);
    const char **l = g_list_5DBC10[idx];
    SendMessageA(hwnd, 0x14b, 0, 0);
    for (i = 0; i < n; i++) {
        int found = 0;
        const char *s = l[i];
        const char *p = s;
        while (1) {
            p = (const char *)memchr_5DBC10(p, lo, strlen(p));
            if (!p) break;
            if (strncmp_5DBC10(p, buf, len) == 0) {
                SendMessageA(hwnd, 0x143, 0, (int)s);
                found = 1;
                break;
            }
            p++;
        }
        if (lo != up && !found) {
            p = s;
            while (1) {
                p = (const char *)memchr_5DBC10(p, up, strlen(p));
                if (!p) break;
                if (strncmp_5DBC10(p, buf, len) == 0) {
                    SendMessageA(hwnd, 0x143, 0, (int)s);
                    break;
                }
                p++;
            }
        }
    }
    SendMessageA(hwnd, 0xb, 1, 0);
}
