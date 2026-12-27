#include "ver.h"
#include "render/directx6/DirectX6Rasterizer_58C410.h"
#include "actor/Appearance_5805A0.h"
// 5A7280 ElementCursor::GetCurrent: Returns the present node of the list.
Thing_5A7290 *Cursor_5A7260::GetCurrent() { return cur; }
// 5A7290 ElementCursor::Next: Goes to the next node of the list and returns it.
Thing_5A7290 *Cursor_5A7260::Next() { return cur = cur->next; }
// 5A7260 ElementCursor::Reset: Goes back to the first node of the list of an appearance.
bool Cursor_5A7260::Reset() {
    cur = owner->head;
    return cur != 0;
}
// 5A76B0 Appearance::FindElementById: Finds the node with a name number in the list of all nodes; returns 0 if there is none.
Tgt_5A76B0 *HObj_5A76B0::FindElementById(int from, int id) {
    for (;;) {
        if (!from) from = (int)root;
        if (((Tgt_5A76B0 *)from)->id == id) break;
        if (((Tgt_5A76B0 *)from)->child) {
            Tgt_5A76B0 *r = FindElementById((int)((Tgt_5A76B0 *)from)->child, id);
            if (r) return r;
        }
        from = (int)((Tgt_5A76B0 *)from)->sibling;
        if (!from) return 0;
    }
    return (Tgt_5A76B0 *)from;
}
inline void draw_58ECC0(Cls_58C410 *t, Batch_58C410 *b) {
    if (!t->m661) {
        int hr = ((D_58ECC0 *)t->m404)->s74(4, 0x1c4, b->v, b->nv, b->idx, b->n, 0x1c);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    }
}
#if U9_VER < 118
struct V107_58ECC0 {                                                  // one virtual function less before these
    V4_58ECC0(q0) V4_58ECC0(q1) V4_58ECC0(q2) V4_58ECC0(q3) V4_58ECC0(q4) V4_58ECC0(q5)
    V4_58ECC0(q6) V4_58ECC0(q7) V4_58ECC0(q8) V4_58ECC0(q9) V4_58ECC0(qa)
    virtual void q44();
    virtual void sb4(int);          // +0xb4 SetDepthFunction
    virtual void qb8();
    virtual void sbc(int);          // +0xbc ApplyMaterialState
};
#endif
#define CUR (*(List_58ECC0 **)&m49cd4)
// 58ECC0 DirectX6Rasterizer::FlushBatches: Draws all solid, overbright and 2D batches at once and gives them back to the pool; used when no free batch is left.
// Fault of 1.07: the current material is not set in the loops, so all batches get the states of the material that was current before.
void Cls_58C410::FlushBatches() {
    int i;
#if U9_VER < 118
    int saved = *(int *)((char *)this + 0x3fc668 - DX6_BASE);
    Batch_58C410 *b;
    List_58ECC0 *l = (List_58ECC0 *)((char *)this + 0x6c);
    for (i = 0; i < *(int *)((char *)this + 0x49cac + OVERBRIGHT_BASE); i++, l++) {
        b = l->head;
        if (b) {
            ((V107_58ECC0 *)this)->sbc(0);
            do {
                draw_58ECC0(this, b);
                l->head = b->next;
                b->next = m264;
                m264 = b;
                b = l->head;
            } while (b);
        }
    }
    b = m268;
    if (b) {
        ((V107_58ECC0 *)this)->sbc(1);
        do {
            draw_58ECC0(this, b);
            m268 = b->next;
            b->next = m264;
            m264 = b;
            b = m268;
        } while (b);
    }
    ((V107_58ECC0 *)this)->sb4(7);
    l = (List_58ECC0 *)((char *)this + 0xdc6c);
    for (i = 0; i < *(int *)((char *)this + 0x49cb4 + OVERBRIGHT_BASE); i++, l++) {
        b = l->head;
        if (b) {
            ((V107_58ECC0 *)this)->sbc(0);
            do {
                draw_58ECC0(this, b);
                l->head = b->next;
                b->next = m264;
                m264 = b;
                b = l->head;
            } while (b);
        }
    }
    ((V107_58ECC0 *)this)->sb4(saved);
#else
    int saved = *(int *)((char *)this + 0x3fc668 - DX6_BASE);
    List_58ECC0 *old = CUR;
    Batch_58C410 *b;
    CUR = (List_58ECC0 *)((char *)this + 0x6c);
    for (i = 0; i < *(int *)((char *)this + 0x49cac + OVERBRIGHT_BASE); i++, CUR++) {
        b = CUR->head;
        if (b) {
            ((V_58ECC0 *)this)->sc0(0);
            do {
                draw_58ECC0(this, b);
                CUR->head = b->next;
                b->next = m264;
                m264 = b;
                b = CUR->head;
            } while (b);
        }
    }
    b = m268;
    if (b) {
        ((V_58ECC0 *)this)->sc0(1);
        do {
            draw_58ECC0(this, b);
            m268 = b->next;
            b->next = m264;
            m264 = b;
            b = m268;
        } while (b);
    }
    ((V_58ECC0 *)this)->sb8(7);
    CUR = (List_58ECC0 *)((char *)this + 0xdc6c);
    for (i = 0; i < *(int *)((char *)this + 0x49cb4 + OVERBRIGHT_BASE); i++, CUR++) {
        b = CUR->head;
        if (b) {
            ((V_58ECC0 *)this)->sc0(0);
            do {
                draw_58ECC0(this, b);
                CUR->head = b->next;
                b->next = m264;
                m264 = b;
                b = CUR->head;
            } while (b);
        }
    }
    ((V_58ECC0 *)this)->sb8(saved);
    CUR = old;
#endif
}
