void operator delete(void *);
#include "ui/BookGump_423D90.h"
// 425200 BookGump::RenderPage: Draws background, elements, text and corner arrows of one page and makes a texture of it.
void K_423D90::RenderPage(int a, int b, unsigned id, Gfx_423D90 *g) {
    {
        Sv_423D90 sv(g);
        Tex_423D90 *t = g_bm_423D90->LoadFrame(id, 0);
        g_gfx_423D90->DrawSprite(t, 0, 0);
        operator delete(t);
        if (f70 == 0 && f124 == 5 && a == 1) f144 = 1;
        Elem_423D90 *p = 0;
        while (1) {
            if (p == 0) p = f16c; else p = p->next;
            int c = p != 0;
            if (!(c & 0xff)) break;
            if (p->s18(f128 + a)) p->s10();
        }
        if (f7c != 0 && f128 + a < f140) sd4.DrawPage(f128 + a);
        if (f12c == 0) {
            if (a == 0 && (f124 > 0 || f128 > 0)) {
                t = g_bm_423D90->LoadFrame(0x24b, 0);
                g_gfx_423D90->DrawSprite(t, 0, 0);
                operator delete(t);
            }
            if (a == 1 && (f124 + 1 < f138 || f128 + 2 < f13c)) {
                t = g_bm_423D90->LoadFrame(0x24c, 0);
                g_gfx_423D90->DrawSprite(t, 0xe0, 0);
                operator delete(t);
            }
        }
    }
    if (f88[a] != 0) {
        RestoreTexture(f84, (int *)fc4, f9c[a]);
        g_bm_423D90->FreeMemoryBitmap(PrC_423D90(f9c[a], 0));
        operator delete((void *)f88[a]);
        f88[a] = 0;
        f9c[a] = 0;
    }
    int *q = CreatePageBitmap((int)g);
    if (q != 0) {
        Pr_423D90 r = g_bm_423D90->AllocateMemoryBitmap();
        f9c[a] = r.a;
        f88[a] = (int)q;
        g_bm_423D90->SetMemoryBitmap(r.a, r.b, q);
        ReplaceTexture(f84, fc4, b, f9c[a]);
    }
}
#include "ui/BookGump_427850.h"
struct Pr_427F30 { char *a, *b; };
extern Pr_427F30 g_prs_427F30[2][13];
// 427F30 BookGump::BuildGlossaryPages: Two pages with the 26 words of power and their meaning.
void Win_427850::BuildGlossaryPages() {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 13; j++) {
            Obj615c00_427850 *o = MiscText_Get(i * 13 + j + 0xa8, g_prs_427F30[i][j].a);
            char *x = o->GetText();
            l168.PushFront(new D1_427850((Own_427850 *)this, i, 0x23, j * 15 + 0x2b, x, 0xa));
            if (o) delete o;
            o = MiscText_Get(i * 13 + j + 0xc2, g_prs_427F30[i][j].b);
            x = o->GetText();
            l168.PushFront(new D1_427850((Own_427850 *)this, i, 0x5f, j * 15 + 0x2b, x, 0xb));
            if (o) delete o;
        }
    }
    f13c = 2; f7c = 0;
}
#include "ui/BookGump_425200_2.h"
static inline void Num(char *&p, int &v) { v = 0; while (*p >= '0' && *p <= '9') v = v * 10 + *p++ - '0'; }
// 42D2A0 BookGump::BuildSellPage: As BuildBuyPage, but only for things the Avatar carries, with their number as the limit.
void Win_O1k::BuildSellPage(int page) {
    unsigned short frames[100];
    char *names[100];
    int ids[100];
    int prices[100];
    int avail[100];
#if U9_VER < 118
    char *title = 0;
#endif
    int n = 0;
    char *txt = Books_GetText_42E560_6(page);
    if (txt) {
        char *p = txt;
        while (*p) {
            if (*p == '#' && n < 100) {
                p++;
                Num(p, ids[n]);
                g_ae7c84_O1k->GetInventoryPicture(ids[n], &frames[n]);
                while (*p && *p != '"') p++;
                int len = 0;
                for (char *c = p + 1; *c && *c != '"'; c++) len++;
                names[n] = (char *)operator new(len + 1);
                strncpy(names[n], p + 1, len);
                names[n][len] = 0;
                p += len + 1;
                while (*p && *p != '$') p++;
                p++;
                Num(p, prices[n]);
                avail[n] = 0;
                ElemSlot who;
                ElemSlot tmp;
                who.set((int)g_NpcTable->Find());
                int cnt;
                int *list;
                Inventory_ListItemTypes(&list, &cnt);
                for (int j = 0; j < cnt; j++) if (list[j] == ids[n]) avail[n]++;
                if (list) operator delete(list);
#if U9_VER >= 118   // 1.07 copies the title of the shop (and frees neither it nor the text nor unused names)
                if (avail[n] > 0) n++; else operator delete(names[n]);
            } else if (*p != '!') {
                int k = 0;
                for (char *c = p; *c && *c != '\n' && *c != '\r'; c++) k++;
                if (k) p += k;
            }
#else
                if (avail[n] > 0) n++;
            } else if (*p != '!' && !title) {
                int k = 0;
                for (char *c = p; *c && *c != '\n' && *c != '\r'; c++) k++;
                if (k) {
                    title = (char *)operator new(k + 1);
                    strncpy(title, p, k);
                    title[k] = 0;
                    p += k;
                }
            }
#endif
            while (*p && *p != '\n' && *p != '\r') p++;
            while (*p == '\n' || *p == '\r') p++;
        }
    }
#if U9_VER >= 118
    operator delete(txt);
#endif
    S_O1k st(0xc, 0, 0);
    Txt_O1k *o = MiscText_Get_616120_2(0x5a, s_item2_O1k);
    char *x = o->GetText();
    l168.PushFront(new D18_O1k((Own_O1k *)this, 0, 0x22, 0xf, x, 0xc));
    delete o;
    o = MiscText_Get_616120_2(0x60, s_value_O1k);
    x = o->GetText();
    l168.PushFront(new D18_O1k((Own_O1k *)this, 0, 0xc8 - st.width(x), 0xf, x, 0xc));
    delete o;
    o = MiscText_Get_616120_2(0x5c, s_amt2_O1k);
    x = o->GetText();
    l168.PushFront(new D18_O1k((Own_O1k *)this, 0, 0x100 - st.width(x), 0xf, x, 0xc));
    delete o;
    int y = n * 0x21 + 0x11;
    if (n > 6) y = 0xdd;
    EA0_O1k *tot = new EA0_O1k((Own_O1k *)this, y, 0);
    E80_O1k *up = 0;
    E80_O1k *dn = 0;
    if (n > 6) {
        up = new E80_O1k((Own_O1k *)this, 0xc, 0xd6, 1);
        dn = new E80_O1k((Own_O1k *)this, 0xc, 0, 0);
    }
    for (int i = 0; i < n; i++) {
        E60_O1k *e = new E60_O1k((Own_O1k *)this, i * 0x21 + 0x10, names[i], frames[i], ids[i], prices[i], 9);
        e->f34 = avail[i];
        tot->add(e);
        if (n > 6) {
            up->add(e);
            dn->add(e);
        }
        l168.PushFront(e);
        operator delete(names[i]);
    }
    l168.PushFront(tot);
    if (n > 6) {
        l168.PushFront(up);
        l168.PushFront(dn);
    }
    f140 = 0;
    f13c = 1;
}
#include "ui/BookGump_425200.h"
#if U9_VER >= 107
#define BE8_MODE(n) , n
#else
#define BE8_MODE(n)
#endif
// 426A60 BookGump::BuildSavePages: Section Load / Save: searches u9game*.sav, sorts by number, newest first, and makes the pages with picture, name and buttons.
void Win_Ld::BuildSavePages() {
#if U9_VER >= 118
    int can;
    if (g_npc_Ld->hp != 0 && g_saver_Ld->f14 == 0) can = 1; else can = 0;
    if (can && !f1b8) {
#else                           // 1.07 makes the picture also when saving is not allowed
    if (!f1b8) {
#endif
        if (g_snd_Ld) g_snd_Ld->Update_5351B0();
        f1b8 = SaveGame_MakeThumbnail(g_av_Ld->fbc->ff4, 0x100, 0x80);
        if (g_snd_Ld) g_snd_Ld->Update_5351B0();
    }
    int cnt = 1;
    int top = 1;
#if U9_VER < 118
    int can;
    if (g_npc_Ld->hp != 0 && g_saver_Ld->f14 == 0) can = 1; else can = 0;
#endif
    List_Ld lst;
    Fd_Ld fd;
    int h = fnd_first_Ld(Path_Build(&g_res_Ld, g_savedir_Ld, "u9game*.sav", 0), &fd);
    while (h != -1) {
        int num;
        sscanf_Ld(fd.name + 6, "%i", &num);
        if (num && g_saver_Ld->ReadHeader(num)) {
#if U9_VER >= 107
            lst.PushFront(new Sav_Ld(num, 0, g_saver_Ld->f5c));
#else
            lst.PushFront(new Sav_Ld(num, g_saver_Ld->f54, g_saver_Ld->f5c));     // 1.05 keeps the pictures of all saved games in memory
#endif
            if (num + 1 > top) top = num + 1;
            cnt++;
        }
        if (g_snd_Ld) g_snd_Ld->Update_5351B0();
        if (fnd_next_Ld(h, &fd)) {
            fnd_close_Ld(h);
            h = -1;
        }
    }
    int ok;
    do {
        ok = 1;
        Sav_Ld *p = 0;
        while (lst.next(p)) {
            Sav_Ld *q = (Sav_Ld *)p->next;
            if (q && p->num < q->num) {
                lst.MoveBefore(p, q);
                p = q;
                ok = 0;
            }
        }
    } while (!ok);
    if (g_snd_Ld) g_snd_Ld->Update_5351B0();
    int n = cnt + can;
    f13c = n + 1;
    f140 = 1;
    if (!(g_guard_Ld & 1)) { g_guard_Ld |= 1; atexit(tcf_Ld); }
    g_R_Ld.l = 0x2d; g_R_Ld.t = 0x2d; g_R_Ld.r = 0xdc; g_R_Ld.b = 0xf5; g_R_Ld.c0 = 0; g_R_Ld.c1 = 0xff; g_R_Ld.c2 = 1;
    pp.Init(&g_R_Ld, 1);
    s.f0 = 0xc;
    char *t = Books_GetText_42E560_5(0x155);
    sset_Ld(&txt, t);
    operator delete(t);
    s.Paginate(&pp, &txt, 1, 0);
    s.Rewind();
    f7c = 1;
    Txt_Ld *o = MiscText_Get_616120(0xea, "Load this game to start a new game.");
    char *x = o->GetText();
    l168.PushFront(new BE8_Ld((Own_Ld *)this, n, 0, 0, 0, x BE8_MODE(0)));
    delete o;
    l168.PushFront(new C10_Ld((Own_Ld *)this, n, Rc_Ld(0xc2, 0x98, 0xe8, 0xbd), 1, 0, 0, 0));
    o = MiscText_Get_616120(0xe9, "New Game");
    x = o->GetText();
    l168.PushFront(new D18_Ld((Own_Ld *)this, n, 0x4e, 0xaa, x, 0xc));
    delete o;
    int i = can + 1;
    Sav_Ld *p = 0;
    while (lst.next(p)) {
        BE8_Ld *w = new BE8_Ld((Own_Ld *)this, i, 0, 0, p->blob, p->name BE8_MODE(p->num));
        l168.PushFront(w);
        o = MiscText_Get_616120(0xe7, "Saved Game");
        x = o->GetText();
        l168.PushFront(new D18_Ld((Own_Ld *)this, i, 0x4e, 0xaa, x, 0xc));
        delete o;
        l168.PushFront(new C10_Ld((Own_Ld *)this, i, Rc_Ld(0xc2, 0x98, 0xe8, 0xbd), 1, 0, 0, p->num));
        l168.PushFront(new D50_Ld((Own_Ld *)this, i, 0x4b, 0xec, p->num));
        if (can) {
            C10_Ld *g = new C10_Ld((Own_Ld *)this, i, Rc_Ld(0x12, 0x98, 0x40, 0xbd), 1, 1, w->f2c, p->num);
            l168.PushFront(new C30_Ld((Own_Ld *)this, i, 0x28, 0xc0, 3, w->f2c, 0x200, 0, 0, g));
            l168.PushFront(g);
        }
        if (g_snd_Ld) g_snd_Ld->Update_5351B0();
        i++;
    }
    if (can) {
        BE8_Ld *w = new BE8_Ld((Own_Ld *)this, 1, 0, 0, f1b8, g_empty_Ld BE8_MODE(-1));
        l168.PushFront(w);
        C10_Ld *g = new C10_Ld((Own_Ld *)this, 1, Rc_Ld(0x12, 0x98, 0x40, 0xbd), 0, 1, w->f2c, top);
        o = MiscText_Get_616120(0xe8, "Empty Slot");
        x = o->GetText();
        l168.PushFront(new D18_Ld((Own_Ld *)this, 1, 0x4e, 0xaa, x, 0xc));
        delete o;
        l168.PushFront(new C30_Ld((Own_Ld *)this, 1, 0x28, 0xc0, 3, w->f2c, 0x200, 0, 1, g));
        l168.PushFront(g);
    }
    lst.DeleteAll();
    if (g_snd_Ld) g_snd_Ld->Update_5351B0();
}
