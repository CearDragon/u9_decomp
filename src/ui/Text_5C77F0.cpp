// vc5flags: /Oa
#include "ui/TextPaginator_5C62C0.h"
#include "ui/TextLayout_5C7840.h"
#include "ui/TextLayout_5C7E50.h"

/* Area_5C62C0: fun_005c77f0 (A12i_sonnet) */
// 5C77F0 TextLine_ShrinkAroundObstacles: Makes a line rectangle narrower where it overlaps pictures.
void __fastcall TextLine_ShrinkAroundObstacles(Rt_5C62C0 *r, En_5C6970 *q, int n) {
    En_5C6970 *end = q + n;
    for (En_5C6970 *p = q; p < end; p++) {
        if (r->ov(&p->r)) {
            if (p->r.x0 - r->x0 < r->x1 - p->r.x1) r->x0 = p->r.x1;
            else r->x1 = p->r.x0;
        }
    }
}

/* Pk_O11a: fun_005c7840, fun_005c7e50, fun_005c8390, fun_005c8940, fun_005c8e70, fun_005c8f30, fun_005c9050, fun_005c9390, fun_005c9a10 (O11a_sonnet) */
/* Area_5C7840: fun_005c7840, fun_005c8390, fun_005c8940, fun_005c8e70, fun_005c8f30, fun_005c9050, fun_005c9390, fun_005c9a10 (A13g_sonnet) */
// 5C7840 TextLine::UseBreak: Ends the line at the stored best break and goes on behind it.
void TL_5C7840::UseBreak(St_5C7840 *s) {
    *s = stk[0];
    s4.x = s->r.x0;
    s4.y = s->y;
    f0 = s->p;
}
// 5C7E50 TextLayout::Wrap: Breaks several texts into lines for a row of rectangles around obstacles and avoids single lines at the edges; returns the number of texts done.
int Wrap_5C7E50::Wrap(unsigned char **texts, int ntexts, Rect_5C7E50 *rects, int nrects, Ent_5C7E50 *ents, int nents, int fill)
{
    Word_5C7E50 words[256];
    unsigned char flags[256];
    int ti = 0;
    State_5C7E50 st;
    Line_5C7E50 ln[4];
    int e = 0;
    int para = 0;
    int state = 1;
    int nl = 1;
    int w = 0;
    int k = 0;
    int pk = 0;
    st.font = font;
    st.p = texts[0];
    Rect_5C7E50 *rc;
    for (;;) {
        again:
        switch (state) {
        case 1:
            flags[w] = 2;
            for (; e < nents; e++)
                if (ents[e].id == para) break;
            para++;
            rc = rects;
        case 2:
            flags[w] |= 1;
            st.r.x0 = rc->x0;
            st.r.y0 = rc->y0;
            st.x = rc->x0;
            st.r.x1 = rc->x1;
            st.y = st.r.y1 = st.r.y0;
            k = 0;
            state = 13;
            goto again;
        case 16:
            st.r.x0 = rc->x0;
            st.r.y0 = st.r.y1;
            st.r.x1 = rc->x1;
        case 13:
            ln[0].scan(&st, rc, &ents[e], nents - e);
            if (ln[0].s.r.y1 == ln[0].brk[0].r.y1) {
                if (k > 2) {
                    if (ln[2].brk[3].p) {
                        w--;
                        k--;
                        st = ln[2].brk[3];
                        st.p++;
                        state = 15;
                        goto again;
                    }
                    if (fill && !ln[1].brk[3].p && ln[1].brk[2].p) {
                        ln[1].end = ln[1].brk[2].p;
                        words[w - 1] = *(Word_5C7E50 *)&ln[1];
                        ln[1].brk[0] = ln[1].brk[2];
                        ln[1].UseBreak(&st);
                        words[w - 1] = *(Word_5C7E50 *)&ln[1];
                        while (*st.p == ' ' || *st.p == '\t') st.p++;
                    }
                }
                state = 15;
                goto again;
            }
            if (ln[0].brk[3].p && k == 0 && pk > 2 && !ln[1].brk[3].p) {
                flags[w - 1] = flags[w];
                w--;
                pk--;
                st = ln[1].s;
                state = 2;
                goto again;
            }
            words[w] = *(Word_5C7E50 *)&ln[0];
            k++;
            w++;
            ln[3] = ln[2];
            ln[2] = ln[1];
            ln[1] = ln[0];
            flags[w] = 0;
            switch (*st.p) {
            case '\n':
                st.p++;
                state = 16;
                break;
            case 0:
                ti++;
                if (ti >= ntexts) goto done;
                st.p = texts[ti];
                nl++;
                state = 1;
                goto again;
            case '\r':
                st.p++;
                state = 15;
                break;
            case 11:
                st.p++;
            newline:
                nl++;
                state = 1;
                break;
            default:
                while (*st.p == ' ' || *st.p == '\t') st.p++;
                state = 16;
                break;
            }
            goto again;
        case 15:
            pk = k;
            nl++;
            rc++;
            state = rc < rects + nrects ? 2 : 1;
            goto again;
        }
    }
done:
    void *m = new char[(nl + w * 5 + para) * 4 + 8];
    mc = m;
    int *q = (int *)m;
    int *l = q + para + 1;
    Word_5C7E50 *o = (Word_5C7E50 *)(l + nl + 1);
    for (int i = 0; i < w; i++) {
        if (flags[i] & 2) *q++ = (int)l;
        if (flags[i] & 1) *l++ = (int)o;
        *o++ = words[i];
    }
    *q = (int)l;
    *l = (int)o;
    return para;
}
// 5C8390 Font_GetGlyph: Returns the picture of one character of a font.
int * __fastcall Font_GetGlyph(Fh_5C7840 *h, int i) {
    if (h == 0) return 0;
    return (int *)((char *)h + h->g[i].off);
}
// 5C8940 TextInput::ScrollToCaret: Moves the visible part of the text so that the caret is in it.
void TextInput::m8940() {
    if (i80 > i98) {
        i80 = i98;
        return;
    }
    int w = r2c.r - r2c.l;
    while (m87e0(i98) > w - 3) { i80++; w = r2c.r - r2c.l; }
}
// 5C8E70 TextInput::GiveFocusUp: Ends the input or passes the focus to the next field.
void TextInput::m8e70() {
    TextInput *p = this;
    f28 &= 0xff7dffff;
    if (i84) {
        do {
            f24->s18.FindNextOfKind(6, &p);
        } while (!p);
        if (f24->b3c & 1)
            f24->v38(&f24->r2c);
        p->m8e40();
        p->SetText(1, 0);
        p->Refresh();
    } else {
        g_Focus_007533E8 = 0;
        if (f24->b3c & 1)
            f24->v38(&f24->r2c);
    }
}
// 5C8F30 Toolbelt_OnEquipDone: Callback after the weapon was changed from the belt: puts the old items away and flashes the shield or weapon slot.
void __fastcall Toolbelt_OnEquipDone(int idx, int, ElemSlot a, ElemSlot b, ElemSlot c) {
    Pn_5C8F30 *w = g_ObjMgr_5C8F30->GetRoot()->fd8;
    Ob_5C8F30 *o = w->GetElement(9);
    o->voA4(a, b, c);
    if (idx != -1 && idx < 5) {
        w->EnableElement(idx, 1);
        if (idx == 3) w->FlashShieldSlot();
        else if (idx == 4) w->FlashWeaponSlot();
    }
}
// 5C9050 ContainerGump_FindLayout: Gives picture, place and grid of the window for an object type and window kind; returns 0 if there is none.
bool __fastcall ContainerGump_FindLayout(unsigned a, Tb_5C9050 *out, ElemSlot s) {
    s.touch();
    int v = s.v;
    unsigned short k = g_Recs[v].id->w0a;
    for (int i = 0; i < g_ntab_5C9050; i++) {
        if (k == g_tab_5C9050[i].k && a == g_tab_5C9050[i].w) {
            *out = g_tab_5C9050[i];
            return true;
        }
    }
    return false;
}
// 5C9390 ContainerGump::Show: Shows the window and builds its items again.
void ContainerGump::Show() {
    Base753::Show();
    Rebuild();
}
// 5C9A10 ContainerGump::CreateItems: Makes a picture for every item in the container; items without a free place are put on the ground.
void ContainerGump::CreateItems() {
    ElemSlot S;
    LT_5C9A10 L;
    S.set(m84.get()->FirstChild());
    while (S.live()) {
        bool t = S.getprop(0x74) != 0;
        if (!t) {
            int a, b;
            S.get()->GetInventoryPosition(&a, &b);
            Cell_5C98E0 *cell = FindCell(a, b, 1);
            if (cell) {
                new Cls_5CD090(this, S, cell->x0, cell->y0, cell->col, cell->row, 0);
                cell->flag = 1;
            } else {
                L.PushBack(new Cls_5CC3E0(S));
            }
        }
        S.set(S.get()->NextSibling());
    }
    Nd_5C9A10 *n = 0;
    while (L.Ok(n = L.NextSibling(n))) {
        Cell_5C98E0 *c2 = FindFreeCell();
#if U9_VER >= 105   // 1.03 does not ask for a free cell
        if (c2)
#endif
        {
            ElemSlot *e = &n->e8;
            e->get()->SetInventoryPosition(c2->col, c2->row);
            new Cls_5CD090(this, *e, c2->x0, c2->y0, c2->col, c2->row, 0);
            c2->flag = 1;
        }
#if U9_VER >= 105
        else {
            Vec3 pos = m84.get()->GetPosition();
            pos.zs = 30000;
            ElemSlot *e = &n->e8;
#if U9_VER >= 118   // 1.07 kept the old number of the item
            e->set(e->get()->RemoveFromContainerTo(1, pos, 1));
#else
            e->get()->RemoveFromContainerTo(1, pos, 1);
#endif
            e->snd(0x70, 0);
            e->snd(0x74, 0);
#if U9_VER >= 107
            int tmp[3];
            e->PlaceNear(Pt3_5C9A10(m84.getx()->GetWorldCenter(tmp)));
#else
            e->PlaceNearPoint(m84.get()->GetPosition());
#endif
        }
#endif
    }
    L.Clear();
}
