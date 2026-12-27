// vc5flags: /Oa
/* Pk_O1j: fun_005ccc90 (O1j_sonnet) */
#include "ui/TextLayout_5C7840.h"
struct Ob_5CCC90 { int AddItem(Obj_C43 *, char *, char); };
struct Sa_5CCC90 { int v; void fixup(int); void release(int); Sa_5CCC90(const ElemSlot &o) { v = o.v; fixup(v); } ~Sa_5CCC90() { release(v); v = 0; } };
struct Sb_5CCC90 { int v; void fixup(int); void release(int); Sb_5CCC90(const ElemSlot &o) { int t = o.v; v = t; fixup(t); } ~Sb_5CCC90() { release(v); v = 0; } };
struct Sub_5CCC90 { int GetElementForItem(Sa_5CCC90); int GetElementForItem(Sb_5CCC90); int GetElementForItem(ElemSlot); int GetElementForItem(Ref_5C8F30); void EnableElement(int, char); void SignalItemTaken(ElemSlot, int, int); };
struct Rr_5CCC90 { char pad[0xd8]; Sub_5CCC90 *fd8; void RefreshContainerGumps(); };
struct Hd_5CCC90 { int Find(); void GetEquippedItem(int, ElemSlot *); void Equip(int, ElemSlot *, ElemSlot *); };
extern Hd_5CCC90 *g_Hd_5CCC90;
struct Sl_5CCC90 { void Destroy_4C4210(); };
void __stdcall Container_TakeGoldAndArrows(ElemSlot);
void __fastcall Arrows_SplitForAvatar_4AD970(ElemSlot *, ElemSlot *);
void __fastcall Gold_SplitForAvatar_4AD550(ElemSlot *, ElemSlot *);
inline int fi_5CCC90(Sub_5CCC90 *q, ElemSlot *s) { return q->GetElementForItem(ElemSlot(s->v)); }
inline int fj_5CCC90(Sub_5CCC90 *q, ElemSlot &s) { return q->GetElementForItem(ElemSlot(s.v)); }
inline int fk_5CCC90(Sub_5CCC90 *q, ElemSlot *s) { return q->GetElementForItem((Ref_5C8F30)*s); }
inline int fl_5CCC90(Rr_5CCC90 *D, ElemSlot *s) { return D->fd8->GetElementForItem(ElemSlot(s->v)); }
struct Rp_5CCC90 { int v; void AddReference(int); Rp_5CCC90(const ElemSlot &o) { v = o.v; AddReference(o.v); } };
struct Sub2_5CCC90 { int GetElementForItem(Rp_5CCC90); };
struct Own_5CCC90 { void StoreItem(ElemSlot *); };
// 5CCC90 BackpackButton::StoreItem: Puts an item into the backpack: books go to their buttons, gold and arrows to the stacks, the rest into the container.
void Own_5CCC90::StoreItem(ElemSlot *s) {
    char ch; ElemSlot A, B, C;
    Hd_5CCC90 *h = g_Hd_5CCC90;
    A.set(h->Find());
    Rr_5CCC90 *D = (Rr_5CCC90 *)g_ObjMgr->GetRoot();
    Sub_5CCC90 *sub = D->fd8;
    int idx = ((Sub2_5CCC90 *)sub)->GetElementForItem(*s);
    if (idx != -1 && idx >= 5) {
        sub->EnableElement(idx, 1);
        ((Sl_5CCC90 *)s)->Destroy_4C4210();
    } else {
        if (g_Recs16[s->get()->w0a].k == 0x926)
            Container_TakeGoldAndArrows(ElemSlot(s->v));
        if (idx != -1 && idx < 5)
            sub->EnableElement(idx, 1);
        s->snd(0x70, 0);
        unsigned short type = g_Recs16[s->get()->w0a].k;
        if (type == 0x512 || type == 0x38c) {
            if (type == 0x512)
                Arrows_SplitForAvatar_4AD970(s, &B);
            else
                Gold_SplitForAvatar_4AD550(s, &B);
        }
        sub->SignalItemTaken(*s, 1, 1);
        
        Obj_C43 *o = g_Recs[s->v].id;
        s->set(((Ob_5CCC90 *)A.get())->AddItem(o, &ch, 1));
        if (type == 0x512) {
            h->GetEquippedItem(5, &C);
            if (!C.live())
                h->Equip(5, s, &C);
        }
        if (B.live()) {
#if U9_VER >= 107
            int tmp[3];
            B.PlaceNear(Pt3_5C9A10(A.getx()->GetWorldCenter(tmp)));
#else
            B.PlaceNearPoint(A.get()->GetPosition());
#endif
        }
        D->RefreshContainerGumps();
    }
}
