#include "magic/InfernalArmor_641450.h"
// 641450 InfernalArmor_AttachModel: Attaches the armor model of the infernal armor to a creature, or finds the attached one.
void __fastcall InfernalArmor_AttachModel(ElemSlot_641450 s, int *a, int *b, int d)
{
    s.AssertValid();
    Hnd_641450 *h = g_Recs_641450[s.v].id->GetAppearance();
    Obj_641450 *o = g_fac_641450->Appearance_Load(0xa07, 1);
    if (o) {
        *a = (int)o->m_174;
        ((Node_641450 *)*a)->LinkInTreeOrder();
        o->DetachElement((Node_641450 *)*a, 1);
        o->d0(1);
        int fl = d ? 0xaf : 0;
        int p = (int)g_bones_641450;
        do {
            Node_641450 *n = (Node_641450 *)*a;
            int id = g_reg_641450->FindId((const char *)p);
            Node_641450 *m = n;
            while (n->id9c != id && (m = m->next) != 0) n = m;
            m->SetAlpha(fl, -1);
            p += 0x20;
        } while (p < (int)&g_bones_end_641450);
        *b = h->MergeElements((Node_641450 *)*a);
        h->SetAlpha(h->GetAlpha());
    }
}
