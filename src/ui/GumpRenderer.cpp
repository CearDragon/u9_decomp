#include "ui/GumpRenderer_5088B0.h"
#include "sound/SoundManager_741B4C.h"
#include "ui/GumpBitmap_74B6B8_2.h"

/* Area_5088B0: fun_00508d30, fun_00508e70, fun_00509310, fun_005093f0, fun_00509460, fun_005094e0, fun_0050be90, fun_0050bec0, fun_0050c280, fun_0050c550 (A13a_sonnet) */
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// ---- 508D30
// 508D30 GumpRenderer::Clear: Deletes all bitmaps of both lists.
void Mgr_508D30::Clear_508D30() { b.Clear(); a.Clear(); }
// ---- 50BE90
// 50BE90 EffectForce::CreateState: Creates the running state of a force.
Slot_50BE90 *__fastcall CreateState(Q_50BE90 *q) {
    Slot_50BE90 *s = EffectForceState_Create();
    q->cnt68++;
    s->owner = q;
    s->m4 = 0;
    s->v8.Assign(&q->v10);
    return s;
}
// ---- 50BEC0
// 50BEC0 EffectForceState::SetPosition: Copies a position into the force state.
void __fastcall SetPosition(R_50BEC0 *q, Slot_50BE90 *s) {
    s->v8.Assign(&q->v);
}
// ---- 50C280
// 50C280 EffectForceState::DeletingDtor: Runs the destructor and frees the state if asked.
void *H_50C280::Del(unsigned char f) {
    if (q) q->cnt68--;
    if (f & 1) del_50C280(this);
    return this;
}
// ---- 50C550
// 50C550 Effect_ApplyForce: Lets a force act on the pieces of an effect.
void __fastcall Effect_ApplyForce(int *a, int *b) { Effect_ApplyForceFrom(a, 0, b); }
// ---- 508E70
// 508E70 GumpRenderer::RemoveBitmap: Deletes the entry of a bitmap.
void Mgr_508D30::RemoveKey(int key) {
    Node_508D30 *c = 0;
    while (List_508D30::Ok(c = b.Nx(c)))
        if (c->key == key) { b.RemoveAndDelete(c, 0); return; }
    while (List_508D30::Ok(c = a.Nx(c)))
        if (c->key == key) { a.RemoveAndDelete(c, 0); return; }
}
// ---- 509310
// 509310 GumpRenderer::SetVisible: Shows or hides a bitmap.
void Mgr_508D30::SetVisible(int key, int on) {
    Node_508D30 *n = Find(key);
    if (n) { if (on) n->flags &= ~1u; else n->flags |= 1; }
}
// ---- 509460
// 509460 GumpRenderer::SetShadow: Switches the shadow of a bitmap on or off.
void Mgr_508D30::SetShadow(int key, int on) {
    Node_508D30 *n = Find(key);
    if (n) { if (on) n->flags |= 2; else n->flags &= ~2u; }
}
// ---- 5093F0
// 5093F0 GumpRenderer::MoveToBottom: Moves a bitmap to the start of its list, so that it is drawn first.
void Mgr_508D30::MoveToBottom(int key, int x) {
    Node_508D30 *n = 0;
    List_508D30 *l = 0;
    Node_508D30 *c = 0;
    while (List_508D30::Ok(c = b.Nx(c)))
        if (c->key == key) { l = &b; n = c; goto found; }
    while (List_508D30::Ok(c = a.Nx(c)))
        if (c->key == key) { l = &a; n = c; goto found; }
    l = 0; n = 0;
found:
    if (n) { l->Remove(n, 0); l->PushFront(n); }
}
// ---- 5094E0
// 5094E0 GumpRenderer::DrawDropShadow: Draws the dark copy of a tile, moved to the side.
void Mgr_508D30::F(P_5094E0 *p, A_5094E0 *a, In_5094E0 *v) {
    float lim1 = a->f18 - (-1.0f);
    float lim2 = (float)(a->s->h - 1) - 1.0f;
    St_5094E0 st;
    memset(&st, 0, sizeof st);
    st.w0 = 0xffff;
    st.b0d = 0x70;
    st.m4 |= 1;
    p->dev->v30(&st);
    Out_5094E0 d[4];
    for (int i = 0; i < 4; i++) {
        float x = v[i].x;
        d[i].x = x;
        if (x < lim1) d[i].x = x - 8.0f;
        else if (x > lim2) d[i].x = x - (-8.0f);
        d[i].x = d[i].x * f18;
        d[i].m4 = v[i].m4;
        d[i].y = (v[i].y - (-4.0f)) * f1c;
        d[i].m0c = 0; d[i].m10 = 0; d[i].m14 = 0;
        d[i].m18 = 255.0f;
        d[i].m1c = 0; d[i].m20 = 0; d[i].m24 = 0; d[i].m28 = 0;
        d[i].m2c = v[i].m2c;
        d[i].m30 = v[i].m30;
    }
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
}

struct SN_5E0C80;
struct SL_5E0E70 { void MoveToBack(SN_5E0C80 *); };
// 509390 GumpRenderer::MoveToTop: Moves a bitmap to the end of its list, so that it is drawn last.
void Mgr_508D30::MoveToTop(int key, int x) {
    Node_508D30 *n = 0;
    List_508D30 *l = 0;
    Node_508D30 *c = 0;
    while (List_508D30::Ok(c = b.Nx(c)))
        if (c->key == key) { l = &b; n = c; goto found; }
    while (List_508D30::Ok(c = a.Nx(c)))
        if (c->key == key) { l = &a; n = c; goto found; }
    l = 0; n = 0;
found:
    if (n) ((SL_5E0E70 *)l)->MoveToBack((SN_5E0C80 *)n);
}

extern char g_strRastGump[];
void Debug_Print(char *);
// 508D50 GumpRenderer::AddBitmap: Adds a bitmap to one of the two lists, or cuts it again if it is already there.
void M_508CB0::AddBitmap(int id, float x, float y, char sel, char fl) {
    Node_52F100 *pos = 0;
    if (sel) {
        while (List_52F100::Ok(pos = b.NextSibling(pos))) {
            if ((int)pos->data == id) {
                ((GumpBitmap *)pos)->vf008(x, y);
                return;
            }
        }
    } else {
        while (List_52F100::Ok(pos = a.NextSibling(pos))) {
            if ((int)pos->data == id) {
                ((GumpBitmap *)pos)->vf008(x, y);
                return;
            }
        }
    }
    GumpBitmap *n = new GumpBitmap;
    if (!n) {
        Debug_Print(g_strRastGump);
        return;
    }
    n->f8 = id;
    if (sel) b.Append((Node_52F100 *)n);
    else a.Append((Node_52F100 *)n);
    if (fl) n->m510 |= 8;
    n->vf008(x, y);
}

extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct BfT_508ED0 { unsigned char a:2, m:2, c:1, d:1, e:2; };
struct BfU_508ED0 { int a:2, m:2, c:1, d:1, e:26; };
struct BfR_508ED0 { unsigned char b0; unsigned char lo:2, hi:6; };
struct BfS_508ED0 { unsigned a:2, m:2, c:1, d:1, e:26; };
// 508ED0 GumpRenderer::Draw: Draws the tiles and shadows of all visible bitmaps of a list.
void Mgr_508D30::Draw(Px_508ED0 *p, char useB) {
    Node_508D30 *n = 0;
    int tex;
    char cc = p->c108;
    c20 = cc;
    if (cc) { tex = 0x300; f18 = p->f10c; f1c = p->f110; }
    else { tex = 0x380; f18 = 1.0f; f1c = 1.0f; }
    List_508D30 *l;
    if (useB) l = &b; else l = &a;
    St_5094E0 st;
    memset(&st, 0, sizeof st);
    st.b0d = 0xff;
    while (List_508D30::Ok(n = l->Nx(n))) {
        if (n->flags & 1) continue;
        if (n->flags & 2) {
            if (n->m514 == 0) n->m518 = 0;
            else { unsigned dt = GetTickCount() - n->m514; n->m518 = (int)(dt * 15 / 1000 + n->m518) % 10; }
            n->m514 = GetTickCount();
            G(p, n);
        }
        In_5094E0 *vp = (In_5094E0 *)n->v18;
        for (int j = 0; j < n->m10; j++, vp += 4) {
            if (n->flags & 2) F(p, (A_5094E0 *)n, vp);
            int id = n->ids[j];
            Br_508ED0 *r = g_Bm_508ED0->GetHeader(id);
            if (r) {
                st.w0 = (unsigned short)id;
                st.w4 = (unsigned short)tex;
                if (n->flags & 4) st.m4 |= 0x20;
                ((BfU_508ED0 *)&st.m4)->m = r->b1;
                p->dev->v30(&st);
                if (c20) {
                    Q4_508ED0 q = *(Q4_508ED0 *)vp;
                    q.v[0].x *= f18; q.v[0].y *= f1c;
                    q.v[1].x *= f18; q.v[1].y *= f1c;
                    q.v[2].x *= f18; q.v[2].y *= f1c;
                    q.v[3].x *= f18; q.v[3].y *= f1c;
                    p->dev->v60((Out_5094E0 *)&q.v[0], (Out_5094E0 *)&q.v[1], (Out_5094E0 *)&q.v[2], 0);
                    p->dev->v60((Out_5094E0 *)&q.v[0], (Out_5094E0 *)&q.v[2], (Out_5094E0 *)&q.v[3], 0);
                } else {
                    p->dev->v60((Out_5094E0 *)&vp[0], (Out_5094E0 *)&vp[1], (Out_5094E0 *)&vp[2], 0);
                    p->dev->v60((Out_5094E0 *)&vp[0], (Out_5094E0 *)&vp[2], (Out_5094E0 *)&vp[3], 0);
                }
            }
        }
        if (n->flags & 4) n->flags &= ~4u;
    }
}

struct Pt509270 { float x, y, z; char _c[0x34 - 0xc]; };
struct It_509270 { Node_508D30 *cur; List_508D30 *l;
  Node_508D30 *next() { cur = cur ? cur->next : l->head; return cur; } };
static inline Node_508D30 *find_509270(Mgr_508D30 *m, int key) {
    Node_508D30 *c = 0;
    while (List_508D30::Ok(c = m->b.Nx(c))) if (c->key == key) return c;
    Node_508D30 *d = c;
    while (List_508D30::Ok(d = m->a.Nx(d))) if (d->key == key) return d;
    return 0;
}
// 509270 GumpRenderer::MoveBitmap: Moves all tiles of a bitmap to a new place on the screen.
void Mgr_508D30::MoveBitmap(int key, float x, float y) {
    Node_508D30 *n = find_509270(this, key);
    if (n) {
        Pt509270 *v = (Pt509270 *)n->v18;
        x -= v->x;
        y -= v->z;
        for (int i = 0; i < n->m10 * 4; i++) {
            v[i].x += x;
            v[i].z += y;
        }
    }
}

// 8,000 unused declarations (2,000 to 64,940 work, 300 do not): operand order of the float products follows the symbol numbers
#define T1(a) typedef int a;
#define T10(a) T1(a##0) T1(a##1) T1(a##2) T1(a##3) T1(a##4) T1(a##5) T1(a##6) T1(a##7) T1(a##8) T1(a##9)
#define T100(a) T10(a##0) T10(a##1) T10(a##2) T10(a##3) T10(a##4) T10(a##5) T10(a##6) T10(a##7) T10(a##8) T10(a##9)
#define T1K(a) T100(a##0) T100(a##1) T100(a##2) T100(a##3) T100(a##4) T100(a##5) T100(a##6) T100(a##7) T100(a##8) T100(a##9)
T1K(z1) T1K(z2) T1K(z3) T1K(z4) T1K(z5) T1K(z6) T1K(z7) T1K(z8)
#include "ui/GumpRenderer_508ED0.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

// 509700 GumpRenderer::DrawShadowFrame: Draws the soft shadow frame around a bitmap from the pieces of an animated texture.
void Mgr_508D30::G(P_5094E0 *p, Node_508D30 *n)
{
    Item_509700 *it = (Item_509700 *)n;
    float x = it->x - 8.0f;
    float y = it->y + 4.0f;
    float edge = 8.0f;
    float w = (float)it->bmp->w + 15.0f;
    float h = (float)it->bmp->h;
    St_5094E0 st;
    memset(&st, 0, sizeof st);
    st.w0 = 0xffff;
    st.b0d = 0x70;
    ((Fl_509700 *)&st.m4)->b5 = 1;
    ((Fl_509700 *)&st.m4)->b10 = 1;
    ((Fl_509700 *)&st.m4)->b0 = 1;
    p->dev->v30(&st);
    Out_5094E0 d[4];
    memset(d, 0, sizeof d);
    *(float *)&d[0].m4 = *(float *)&d[1].m4 = *(float *)&d[2].m4 = *(float *)&d[3].m4 = it->z;
    d[0].x = d[3].x = x * f18;
    d[1].x = d[2].x = (w + x) * f18;
    d[0].y = d[1].y = (y - 8.0f) * f1c;
    d[2].y = d[3].y = y * f1c;
    d[0].m18 = d[1].m18 = 0.0f;
    d[2].m18 = d[3].m18 = 112.0f;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
    d[0].x = d[3].x = x * f18;
    d[0].m18 = d[1].m18 = 112.0f;
    d[1].x = d[2].x = (w + x) * f18;
    d[0].y = d[1].y = (h + y - 1.0f) * f1c;
    d[2].m18 = d[3].m18 = 0.0f;
    d[2].y = d[3].y = (h + y + edge) * f1c;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
    d[0].x = d[3].x = (x - 8.0f) * f18;
    d[1].x = d[2].x = x * f18;
    d[0].y = d[1].y = y * f1c;
    d[0].m18 = d[3].m18 = 0.0f;
    d[2].y = d[3].y = (h + y) * f1c;
    d[1].m18 = d[2].m18 = 112.0f;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
    d[0].x = d[3].x = (w + x) * f18;
    d[1].x = d[2].x = (w + x + edge) * f18;
    d[0].y = d[1].y = y * f1c;
    d[0].m18 = d[3].m18 = 112.0f;
    d[1].m18 = d[2].m18 = 0.0f;
    d[2].y = d[3].y = (h + y) * f1c;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
    d[0].x = d[3].x = (x - 8.0f) * f18;
    d[1].x = d[2].x = x * f18;
    d[0].y = d[1].y = (y - 8.0f) * f1c;
    d[2].y = d[3].y = y * f1c;
    d[0].m18 = d[1].m18 = d[3].m18 = 0.0f;
    d[2].m18 = 112.0f;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
    d[0].x = d[3].x = (x - 8.0f) * f18;
    d[1].x = d[2].x = x * f18;
    d[0].y = d[1].y = (h + y) * f1c;
    d[0].m18 = d[2].m18 = d[3].m18 = 0.0f;
    d[2].y = d[3].y = (h + y + edge) * f1c;
    d[1].m18 = 112.0f;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
    d[0].x = d[3].x = (w + x) * f18;
    d[1].x = d[2].x = (w + x + edge) * f18;
    d[0].y = d[1].y = (y - 8.0f) * f1c;
    d[2].y = d[3].y = y * f1c;
    d[0].m18 = d[1].m18 = d[2].m18 = 0.0f;
    d[3].m18 = 112.0f;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
    d[0].x = d[3].x = (w + x) * f18;
    d[1].x = d[2].x = (w + x + edge) * f18;
    d[0].y = d[1].y = (h + y) * f1c;
    d[2].y = d[3].y = (h + y + edge) * f1c;
    d[0].m18 = 112.0f;
    d[1].m18 = d[2].m18 = d[3].m18 = 0.0f;
    p->dev->v60(&d[0], &d[1], &d[2], 0);
    p->dev->v60(&d[0], &d[2], &d[3], 0);
}
