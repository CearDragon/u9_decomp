/* Pk_S10e: fun_00420680, fun_004206f0 (S10e_sonnet) */
#include "ui/BookTextEdit.h"
Strm_00742C30::Strm_00742C30() {}
Strm_00742C30::~Strm_00742C30() {}
void Strm_00742C30::Paginate(void *, int *, int, int) {}
void Strm_00742C30::DrawPage(int) {}
void Strm_00742C30::GetCharPosition(unsigned, int *, int *, int *) {}
int Strm_00742C30::GetCharAtPoint(int, int, int, int *) { return 0; }
unsigned char (__stdcall *g_PtInRect)(const void *, int, int);
int BookElement::vf004(Ev_00742C30 *, int, int) { return 0; }
void BookElement::vf008() {}
void BookElement::vf00C() {}
void BookElement::vf010() {}
void BookElement::GetType() {}
int BookElement::vf018(int) { return 0; }
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
void __fastcall Journal_AppendText_42E0C0_2(char *, int);
// 420680 BookTextEdit::~BookTextEdit: Destructor: in diary mode appends the text to the diary.
BookTextEdit::~BookTextEdit() {
    if (f5c && strlen((char *)f3c)) Journal_AppendText_42E0C0_2((char *)f3c, 0);
}
struct R_S10e { int l, t, r, b; char c0, c1, c2; };
struct Tbl_S10e { R_S10e r[2]; };
struct Sink_S10e { void SetPosition(R_S10e *, int); };
extern unsigned char g_guard_S10e;
extern Tbl_S10e g_tbl_S10e;
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl tcf_S10e(void);
// 4206F0 BookTextEdit::SetupPageAreas: Fills the two page rectangles (first page and following pages) for the text layout.
void BookTextEdit::SetupPageAreas(void *p) {
    if (!(g_guard_S10e & 1)) {
        g_guard_S10e |= 1;
        atexit(tcf_S10e);
    }
    g_tbl_S10e.r[0].l = rc.l;
    g_tbl_S10e.r[0].t = rc.t + 0xd;
    g_tbl_S10e.r[0].r = rc.r;
    g_tbl_S10e.r[0].b = rc.b + 0xd;
    g_tbl_S10e.r[0].c2 = 1;
    g_tbl_S10e.r[0].c0 = 0;
    g_tbl_S10e.r[0].c1 = 0;
    g_tbl_S10e.r[1].l = rc2.l;
    g_tbl_S10e.r[1].t = rc2.t + 0xd;
    g_tbl_S10e.r[1].r = rc2.r;
    g_tbl_S10e.r[1].b = rc2.b + 0xd;
    g_tbl_S10e.r[1].c0 = 1;
    g_tbl_S10e.r[1].c1 = -1;
    g_tbl_S10e.r[1].c2 = 1;
    ((Sink_S10e *)p)->SetPosition(g_tbl_S10e.r, 2);
}
// 420590 BookTextEdit::BookTextEdit: Constructor of an editable text: buffer, limits of characters and lines, optional diary use and the Save button that Enter presses.
BookTextEdit::BookTextEdit(Own_00742C30 *o, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
    : BookElement(o)
{
    f20 = a2;
    f3c = a6;
    f40 = a7;
    f5c = a8;
    f34 = a9;
    f60 = a10;
    rc.l = a3;
    f54 = 1;
    f50 = a5;
    rc.r = 0xff - a3;
    rc.t = a4;
    rc.b = a4 + a5 * 14;
    if (rc.b > 0xec)
        rc.b = 0xec;
    rc2.b = 0xec;
    rc2.l = a3;
    rc2.t = 0x20;
    rc2.r = 0xff - a3;
}
extern "C" __declspec(dllimport) unsigned char __stdcall PtInRect(const void *, int, int);
// 420900 BookTextEdit::OnMouse: A click in the text sets the cursor; a click elsewhere ends editing.
int BookTextEdit::vf004(Ev_00742C30 *ev, int x, int y)
{
    if (ev->type == 2) {
        if ((f58 == 0 && PtInRect(&rc, x, y)) || (f58 > 0 && PtInRect(&rc2, x, y))) {
            char buf[8];
            f34 = 1;
            SetupPageAreas(buf);
            Strm_00742C30 s;
            int v = f3c;
            s.f0 = 0xc;
            s.Paginate(buf, &v, 1, 0);
            int r;
            if (s.GetCharAtPoint(f58, x, y, &r))
                f44 = r;
            return 1;
        }
    }
    f34 = 0;
    return 0;
}
