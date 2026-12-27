#include "game/GameTime.h"

struct Iter_42E780 {
    Node_42E780 *cur; Shop_42E780 *s;
    void adv() { if (cur == 0) cur = s->head; else cur = cur->next; }
    bool ok() { return cur != 0; }
};
// 42E780 BookGump::ConfirmTrade: Buys or sells the chosen amounts: checks gold and room, exchanges the things and closes the book.
void Shop_42E780::ConfirmTrade() {
    Cont_42E780 *found = 0;
    Iter_42E780 it; it.cur = 0; it.s = this;
    for (;;) {
        it.adv();
        if (!it.ok()) break;
        if (it.cur->v14() == 0xc) { found = (Cont_42E780 *)it.cur; break; }
    }
    if (!found) return;
    int n = found->count;
    int total = 0, qty = 0, i;
    for (i = 0; i < n; i++) {
        Item_42E780 *it2 = found->slot[i];
        qty += it2->qty;
        total += it2->price * it2->qty;
    }
    if (found->flag) {
        if (Gold_GetAvatarAmount_4AD2F0_3() < total) {
            Txt_42E780 *t = MiscText_Get(0x5e, s_gold_42E780);
            ShowMessage(t->Get());
            if (t) { t->dtor(); operator delete(t); }
            return;
        }
        if (Inventory_GetFreeSlots() < qty) {
            Txt_42E780 *t = MiscText_Get(0x5f, s_carry_42E780);
            ShowMessage(t->Get());
            if (t) { t->dtor(); operator delete(t); }
            return;
        }
    }
    void **arr = (void **)operator new(qty * 4);
    int k = 0;
    int j;
    for (i = 0; i < found->count; i++) {
        for (j = 0; j < found->slot[i]->qty; j++) arr[k++] = found->slot[i]->p24;
    }
    if (total > 0) {
        if (found->flag) Shop_BuyItems(arr, qty, total);
        else Shop_SellItems(arr, qty, total);
    }
    operator delete(arr);
    m80 = 1;
}

// 42E910 BookGump::ShowMessage: Shows a message box over the book if none is open.
void Shop_42E780::ShowMessage(const char *s) {
    if (m1b0 == 0) {
        m1a4 = s;
        Dlg_42E780 *p = new Dlg_42E780(g_ObjMgr_42E780->GetRoot(), m1a4, 0, 0, 1);
        m1b0 = p;
        p->flag = 1;
    }
}
