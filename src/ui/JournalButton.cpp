// vc5flags: /Oa
#include "ui/JournalButton_753328.h"

/* fun_005c5330 (promote_one) */
// 5C5330 JournalButton::Draw: Draws the button or the present picture of one of its two flash animations.
void JournalButton::Draw(int *a, int b, int c) {
    Rect4 r;
    r.x1 = f34 - f2c + b;
    r.y0 = c;
    r.y1 = f38 - f30 + c;
    r.x0 = b;
    r.ClipTo((int)a);
    int p, n;
    if (f78) {
        unsigned t = (g_GetTickCount() - f80) * f7c;
        int i = (int)(t * 0.001f);
        if (!f79) {
            Obj5E *o = f6c;
            n = o->n;
            if (i >= n - 1) i = n - 1;
            if (!o)
                p = 0;
            else
                p = (int)o + o->e[i].off;
        } else {
            Obj5E *o = f74;
            n = o->n;
            if (i >= n - 1) i = n - 1;
            if (!o)
                p = 0;
            else
                p = (int)o + o->e[i].off;
        }
        if (i == n - 1) { f78 = 0; f79 = 0; }
        f64 = 1;
    } else {
        Obj5E *o = f6c;
        int i = o->n - 1;
        if (!o)
            p = 0;
        else
            p = (int)o + o->e[i].off;
    }
    g_objG->DrawSprite(p, b, c);
    vf034(&r.x0, b, c);
}

/* Pk_N1h: fun_005c54b0 (N1h_sonnet) */
struct Ent_5C54B0 { char _p[0x70]; int m70; };
struct Sub18_5C54B0 { int FindNextOfKind(int, Ent_5C54B0 **); };
struct Obj_5C54B0 { char _p[0x18]; Sub18_5C54B0 s18; };
struct ObjMgr_5C54B0 { Obj_5C54B0 *GetRoot(); };
extern ObjMgr_5C54B0 *g_ObjMgr_5C54B0;

// 5C54B0 JournalButton::FindOpenJournal: Returns the open book window that shows the journal, or null.
void *JournalButton::FindOpenJournal() {
    Ent_5C54B0 *e = 0;
    Obj_5C54B0 *o = g_ObjMgr_5C54B0->GetRoot();
    while (o->s18.FindNextOfKind(0x12, &e)) {
        if (e->m70 == 0)
            return e;
    }
    return 0;
}
/* 5C5500 needs 5C54B0 in front of it to match */
struct Rr_5C5500;
struct ObjMgr_5C5500 { Rr_5C5500 *GetRoot(); };
extern ObjMgr_5C5500 *g_ObjMgr_5C5500;
struct Win_5C5500 {
    Win_5C5500(Rr_5C5500 *, int, int);
    char _p[0x1cc];
};
extern Win_5C5500 *g_Win_5C5500;

// 5C5500 JournalButton::OpenJournal: Closes an open journal and opens a new one.
void JournalButton::OpenJournal() {
    CloseJournal();
    Rr_5C5500 *r = g_ObjMgr_5C5500->GetRoot();
    g_Win_5C5500 = new Win_5C5500(r, 0, 0);
}
