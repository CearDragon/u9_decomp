// vc5flags: /Oa
/* Pk_O1j: fun_005c9240 (O1j_sonnet) */
#include "ui/TextLayout_5C7840.h"
// 5C9240 ContainerGump_CloseForObject: Closes the open windows of a container object.
void __fastcall ContainerGump_CloseForObject(ElemSlot s) {
    Pe_5C9240 *p = 0;
    Rr_5C8F30 *r = g_ObjMgr_5C8F30->GetRoot();
    Sub18_5C9240 *l = &r->s18;
    while (l->FindNextOfKind(14, &p)) {
        if (g_Recs[p->f84].id == g_Recs[s.v].id) { p->vf04C(); p = 0; }
    }
}
