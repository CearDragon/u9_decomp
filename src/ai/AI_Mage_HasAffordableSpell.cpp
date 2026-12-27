#include "ai/AI_Mage_748F08.h"
struct SIt {
    LNode *c; LNode **hp;
    SIt(LNode **p) { c = 0; hp = p; }
    void adv() { if (c == 0) c = *hp; else c = c->next; }
    bool ok() { return c != 0; }
    LData *get() { return c->d; }
};
// 4DE120 AI_Mage::HasAffordableSpell: Returns 1 if any known spell costs no more than the present mana.
char AI_Mage::HasAffordableSpell() {
    int lvl = ((PInfo *)m_0c)->w3a;
    char r = 0;
    for (int i = 0; i < 6; i++) {
        SIt it(&m_23c[i].head);
        for (;;) {
            it.adv();
            if (!it.ok()) break;
            LData *d = it.get();
            if ((int)d->b18 <= lvl) r = 1;
        }
    }
    return r;
}
