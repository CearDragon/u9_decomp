#include "ui/BookGump_425480.h"
#include "ui/BookGump_4266A0.h"

// Replaces the text of the page: 1.07 sets the pointer to 0 in any case, later versions only when there was a text.
#if U9_VER >= 118
#define SETTEXT_425480(s) if (fc8) { f7108e0_425480(fc8); fc8 = 0; } if (s) { fc8 = (char *)f7108f0_425480(strlen(s) + 1); strcpy(fc8, s); }
#define FREETEXT_4266A0 if (txt) { FUN_007108e0(txt); txt = 0; }
#else
inline void sdup_425480(char **dst, const char *s) {
    *dst = 0;
    if (s) { *dst = (char *)f7108f0_425480(strlen(s) + 1); strcpy(*dst, s); }
}
#define SETTEXT_425480(s) if (fc8) f7108e0_425480(fc8); sdup_425480(&fc8, s);
#define FREETEXT_4266A0 if (txt) FUN_007108e0(txt);
#endif

// 425E10 BookGump::BuildHistoryPages: Section with book text 1, the history.
void Cls_425480::BuildHistoryPages() {
    R_425480 r[3];
    r[0].x0 = 0x32; r[0].y0 = 0x8c; r[0].x1 = 0xeb; r[0].y1 = 0xf0;
    r[0].c0 = 0; r[0].c1 = 0; r[0].c2 = 1;
    r[1].x0 = 0x14; r[1].y0 = 0x8c; r[1].x1 = 0xcd; r[1].y1 = 0xf0;
    r[1].c0 = 1; r[1].c1 = 1; r[1].c2 = 1;
    r[2].x0 = 0x32; r[2].y0 = 0x30; r[2].x1 = 0xcd; r[2].y1 = 0xf0;
    r[2].c0 = 2; r[2].c1 = -1; r[2].c2 = 1;
    fcc.P_425480::P_425480(r, 3);
    fd4.f0 = 0xb;
    char *s = Books_GetText_42E560(1);
    SETTEXT_425480(s)
    f7108e0_425480(s);
    fd4.Paginate(&fcc, &fc8, 1, 0);
    int t = fd4.f1c + 1;
    fd4.f68 = t; fd4.f6c = t;
    fd4.Rewind();
    f7c = 1;
}
// 425F70 BookGump::BuildBestiaryPages: Section with book text 2 and the title Bestiary of Britannia.
void Cls_425480::BuildBestiaryPages() {
    R_425480 r[3];
    r[0].x0 = 0x30; r[0].y0 = 0x8c; r[0].x1 = 0xdc; r[0].y1 = 0xeb;
    r[0].c0 = 0; r[0].c1 = 0; r[0].c2 = 1;
    r[1].x0 = 0x1d; r[1].y0 = 0x7d; r[1].x1 = 0x69; r[1].y1 = 0xb9;
    r[1].c0 = 0; r[1].c1 = 0; r[1].c2 = 2;
    r[2].x0 = 0x30; r[2].y0 = 0x24; r[2].x1 = 0xdc; r[2].y1 = 0xff;
    r[2].c0 = 1; r[2].c1 = -1; r[2].c2 = 1;
    fcc.P_425480::P_425480(r, 3);
    fd4.f0 = 0xb;
    char *s = Books_GetText_42E560(2);
    SETTEXT_425480(s)
    f7108e0_425480(s);
    fd4.Paginate(&fcc, &fc8, 1, 0);
    int t = fd4.f1c + 1;
    fd4.f68 = t; fd4.f6c = t;
    fd4.Rewind();
    f7c = 1;
#if U9_VER >= 118
    Obj615c00 *o = MiscText_Get(0xff, s_best_425F70);
    char *x = o->GetText();
#else                          // 1.07 never freed the text entry
    char *x = MiscText_Get(0xff, s_best_425F70)->GetText();
#endif
    char buf[4];
#if U9_VER >= 118
    const char *fmt = s_fmtA_425F70;
    if (*x > 'M') fmt = s_fmtB_425F70;
    sprintf(buf, fmt, *x);
#else
    sprintf(buf, *x <= 'M' ? s_fmtA_425F70 : s_fmtB_425F70, *x);
#endif
    l168.PushFront(new D1_425F70((Own_425F70 *)this, 0, 0x28, 0xa8, buf, 0x11));
    l168.PushFront(new D2_425F70((Own_425F70 *)this, 0, 0x5a, 0x96, 0xe6, 0xb6, x + 1, 0xc));
#if U9_VER >= 118
    if (o) delete o;
#endif
}
// 426420 BookGump::BuildDiaryPages: Section with the text of diary.txt, or only its title if there is no file.
void Cls_425480::BuildDiaryPages() {
    R_425480 r;
    r.x0 = 0x2d; r.y0 = 0x2d; r.x1 = 0xdc; r.y1 = 0xf5;
    r.c0 = 0; r.c1 = -1; r.c2 = 1;
    fcc.P_425480::P_425480(&r, 1);
    fd4.f0 = 0xc;
    char path[0x100];
    strcpy(path, Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15(g_res_426420, g_savegame_426420, s_diary_426420, 0));
    Fh_426420 f(path, 0x80000000, 1, 3, 0x80);
    if (f.valid()) {
        char *s = (char *)f7108f0_425480(f.Fh_426420::GetSize() + 1);
        f.Fh_426420::Read(s, f.Fh_426420::GetSize(), -1);
        s[f.Fh_426420::GetSize()] = 0;
        SETTEXT_425480(s)
        delete s;
    } else {
        Obj615c00 *o = MiscText_Get(0x1b, s_journal_426420);
        char *s = o->GetText();
        SETTEXT_425480(s)
        if (o) delete o;
    }
    fd4.Paginate(&fcc, &fc8, 1, 0);
    int t = fd4.f1c + 1;
    fd4.f68 = t; fd4.f6c = t;
    fd4.Rewind();
    f7c = 1;
}

// 4266A0 BookGump::BuildTextPages: Pages of a book, scroll or sign with a numbered text; one or two lines on a sign are centered in height.
void Win_4266A0::BuildTextPages(int a) {
    if (!(g_guard_4266A0 & 1)) { g_guard_4266A0 |= 1; atexit(tcf_4266A0); }
    if (f19c == 1) {
        g_R_4266A0.l = 0; g_R_4266A0.t = 0xd; g_R_4266A0.r = 0xff; g_R_4266A0.b = 0xff; g_R_4266A0.c0 = 0; g_R_4266A0.c1 = 0xff;
    } else if (f19c == 4) {
        g_R_4266A0.l = 0x2a; g_R_4266A0.t = 0x3f; g_R_4266A0.r = 0xd9; g_R_4266A0.b = 0x7f; g_R_4266A0.c0 = 0; g_R_4266A0.c1 = 0xff;
    } else {
        g_R_4266A0.l = 0x2d; g_R_4266A0.t = 0x2a; g_R_4266A0.r = 0xdc; g_R_4266A0.b = 0xf8; g_R_4266A0.c0 = 0; g_R_4266A0.c1 = 0xff;
    }
    g_R_4266A0.c2 = 1;
    pp.Init(&g_R_4266A0, 1);
    s.f0 = (f19c == 1 || f19c == 4) ? 0xc : 0xb;
    char *t = Books_GetText_42E560_2(a);
    FREETEXT_4266A0
    sdup_4266A0(&txt, t);
    FUN_007108e0(t);
    if (!txt) sdup_4266A0(&txt, g_s781848);
    s.Paginate(&pp, &txt, 1, 0);
    int e = s.f1c + 1; f13c = e; f140 = e;
    s.Rewind();
    if (f19c == 4) {
        a = s.CountLines();
        if (txt[strlen(txt) - 1] == 10) a--;
        if (a != 2) {
            g_R_4266A0.t = (int)(76.0 - a * 6.5);
            s.Paginate(&pp, &txt, 1, 0);
            s.Rewind();
        }
    }
    f7c = 1;
}
// 426910 not named: Empty exit code of the static page table.
void tcf_4266A0(void) {}
// 427650 BookGump::BuildCreditsPages: Section with the credits built into the program.
void Win_4266A0::BuildCreditsPages() {
    R_4266A0 r;
    r.l = 0x32; r.t = 0x46; r.r = 200; r.b = 0xff; r.c0 = 0; r.c1 = 0xff; r.c2 = 1;
    pp.Init(&r, 1);
    s.f0 = 0xb;
    FREETEXT_4266A0
    sdup_4266A0(&txt, g_s781870);
    s.Paginate(&pp, &txt, 1, 0);
    int e = s.f1c + 1; f13c = e; f140 = e;
    s.Rewind();
    f7c = 1;
}
// 427750 BookGump::BuildQuotesPages: Section 8 with quotes of the team built into the program; no link leads there.
void Win_4266A0::BuildQuotesPages() {
    R_4266A0 r;
    r.l = 0x3c; r.t = 0x28; r.r = 200; r.b = 0xf0; r.c0 = 0; r.c1 = 0xff; r.c2 = 1;
    pp.Init(&r, 1);
    s.f0 = 0xb;
    FREETEXT_4266A0
    sdup_4266A0(&txt, g_s781df0);
    s.Paginate(&pp, &txt, 1, 0);
    int e = s.f1c + 1; f13c = e; f140 = e;
    s.Rewind();
    f7c = 1;
}
