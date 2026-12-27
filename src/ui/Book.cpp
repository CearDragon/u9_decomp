#include "ui/BookGump_41E6B0.h"
#include "ui/BookGump_420240.h"

// 41E6B0 WeaponTrail::GetSegmentCount: Returns the number of segments.
int Cls_41E6B0::vf00() { return m38; }
// 41E6C0 WeaponTrail::GetFadeInCount: Returns how many segments at the new end fade in.
int Cls_41E6C0::vf24() { return m3c; }
// 41E6D0 WeaponTrail::GetFadeOutCount: Returns how many segments at the old end fade out.
int Cls_41E6C0::vf2C() { return m40; }
// 41E6E0 WeaponTrail::IsStarted: Returns 1 while the trail is being drawn along.
char Cls_41E6C0::vf48() { return mda; }
// 41E6F0 WeaponTrail::IsFinished: Returns 1 when the trail was stopped and its last segment has gone.
char Cls_41E6C0::vf4C() { return mdc; }
// 41E7B0 not named: Returns 1; the Avatar and humanoid classes return 0. Nobody was found that asks.
char __stdcall f41e7b0_41E7B0() { return 1; }
// 41F640 BookElement::Draw: Draws the element on the page picture; the base is empty.
void __stdcall Draw_41F640() {}
// 41F650 BookElement::GetType: Returns the number of the element class, 0 in the base.
int __stdcall GetType() { return 0; }
// 41FC00 BookGump_OverwriteAnswered: Callback 0x20 of the question "Overwrite existing game?": saves when the answer is yes.
void __fastcall BookGump_OverwriteAnswered(int a) {
    if (g_Save_41FC00 && a) g_Save_41FC00->SaveGame(0);
    g_Save_41FC00 = 0;
}
// 41EE40 Bitmap_IsTransparentAt: Returns 1 if a point of a loaded picture is transparent or outside, else 0.
int Surf_41EE40::Bitmap_IsTransparentAt(int x, int y) {
    Hdr_41EE40 *h = hdr;
    if (h->flags & 0x40000000) return 0;
    char *d = data;
    if (!d) return 0;
    if (x < 0 || x >= h->w || y < 0 || y >= h->h) return 1;
    int i = y * h->w + x;
    if (fmt->mode == 2) {
        if (((short *)d)[i] == 0x7c1f) return 1;
    } else if (d[i] == (char)-2) return 1;
    return 0;
}
// 41F450 MessageGump_Show: Shows a message box with an OK button and no callback.
void __fastcall MessageGump_Show(const char *s) {
    new Dlg_41F450(g_Mgr_41F450->GetRoot(), s, 0, 0, 1);
}
// 41F4E0 BookGump_AnimEventCallback: Animation callback 22: passes an animation event to the open book.
void __fastcall BookGump_AnimEventCallback(int a, int b, Slot_41F4E0 s, int c, int d) {
    g_Svc_41F4E0->v5C(a, b);
}
// 41F540 BookGump_AnimEndCallback: Animation callback 23: tells the open book that its animation has ended.
void __fastcall BookGump_AnimEndCallback(int a, int b, Slot_41F4E0 s, int c) {
    g_Svc_41F4E0->v60(a);
}
// 420120 BookGump_DeleteAnswered: Callback 0x21: on yes deletes the savegame file, and start.dat if it names that game, and builds the pages again.
void __fastcall BookGump_DeleteAnswered(int a) {
    char name[20];
    char hdr[6];
    int x;
    if (g_Slot_420120 && a) {
        sprintf(name, s_Fmt_420120, g_Slot_420120);
        f711890(Path_Build(&g_Res_420120, g_SaveDir_420120, name, 0));
        x = 0;
        void *f = f711870(Path_Build(&g_Res_420120, g_SaveDir_420120, s_Start1_420120, 0), s_Rb_420120);
        if (f) {
            f7116b0(hdr, 6, 1, f);
            f7116b0(&x, 4, 1, f);
            f711600(f);
        }
        if (g_Slot_420120 == x)
            f711890(Path_Build(&g_Res_420120, g_SaveDir_420120, s_Start2_420120, 0));
        int s1 = g_Own_420120->m124, s2 = g_Own_420120->m128;
        g_Own_420120->GoToPage(0, 0);
        g_Own_420120->GoToPage(s1, s2);
        g_Own_420120->m6c = 0;
    }
    g_Slot_420120 = 0;
}

// 4230C0 OwnedString_Set: Replaces an owned string by a copy of another one.
void Str_4230C0::OwnedString_Set(const char *s)
{
    if (name) {
        operator delete(name);
#if U9_VER >= 118
        name = 0;
#endif
    }
#if U9_VER < 118
    name = 0;
#endif
    if (s) {
        name = (char *)operator new(strlen(s) + 1);
        strcpy(name, s);
    }
}
// 4231F0 BookGump::Close: Undoes everything the book changed and removes the window.
void BookGump_4231F0::Close_4231F0()
{
    FinishAndApply();
    Close_5C5080();
}
// 423130 BookGump::GetModelTextures: Returns a list of the texture numbers of all materials of the book model.
int * __stdcall GetModelTextures(Host_423130 *h)
{
    List_423130 *l = &h->list;
    int total = 0;
    if (l->Reset()) {
        Thing_423130 *t = l->GetCurrent();
        if (t) {
            do {
                Tab_423130 *tb = t->tab;
                if (tb) total += tb->n;
            } while ((t = l->Next()) != 0);
        }
    }
    int *buf = (int *)operator new(total * 4);
    int k = 0;
    if (l->Reset()) {
        Thing_423130 *t = l->GetCurrent();
        if (t) {
            do {
                Tab_423130 *tb = t->tab;
                if (tb) {
                    Row_423130 *r = tb->rows();
                    for (int i = 0; i < tb->n; i++, r++)
                        buf[k++] = r->id;
                }
            } while ((t = l->Next()) != 0);
        }
    }
    return buf;
}
// 421780 BookSpellEntry::UpdateDrag: Follows the mouse while a spell is dragged and changes the cursor over a free place of the toolbelt.
void Class_421780::UpdateDrag(int x, int y)
{
    f28 = x;
    f2c = y;
    ObjSub_421780 *o = g_ObjMgr_421780->GetRoot(); Widget_421780 *w = o->sub->GetElement(9);
    if (g_PtInRect_421780(&w->rc, x, y) && w->v70_() && !w->v44_(x - w->rc[0], y - w->rc[1], -1)) {
        if (f30 == 0) {
            g_Mgr_421780->cur->SetShape(2);
            f30 = 1;
        }
    } else if (f30 != 0) {
        g_Mgr_421780->cur->SetShape(0);
        f30 = 0;
    }
}
// 420240 BookGump_QuitAnswered: Callback 0x22: on yes ends the game (closing the book first), on no puts the paused state back.
void __fastcall BookGump_QuitAnswered(int p)
{
    int loc;
    if (g_Svc_420240 == 0) {
        g_Mgr_420240->c8->SetMode(g_a83d280_420240);
        g_Mgr_420240->c8->SetDisabled(g_a83d284_420240);
        g_flag_420240 = g_a83d284_420240 == 0;
        *g_Mgr_420240->d4 = g_a83d288_420240;
    }
    if (p) {
        if (g_Svc_420240) {
            if (g_Svc_420240->f184 != 0) {
                g_Svc_420240->f134 = 1;
                Svc_420240 *s = g_Svc_420240;
                g_a838fb0_420240 = 0x1f5;
                g_f838fc0_420240 = 1.0f;
                if (s->f184) {
                    if (s->f1c4 != 0xffff)
                        g_Snd_420240->PlayInterfaceTemplate(s->f1c4, s->f1c9, 0, &loc);
                    s->f184->PlayAnimation(&g_a838fb0_420240);
                }
            } else {
                g_Svc_420240->f80 = 1;
            }
        }
        g_aae7c94_420240 = 1;
        *g_Mgr_420240->d4 = 1;
    }
}
