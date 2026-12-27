#include "actor/NpcRecord_4F37C0.h"
#if U9_VER < 107
struct P_4C49B0;
struct Slot_4C48B0 { int PlaceNearPoint(P_4C49B0 *); };
#endif
// 4F37C0 NpcRecord::CreateItem: Creates a new object of a type in the container of the NPC (the Avatar's pack), or at its feet if that fails; returns the object.
int NpcRecord::CreateItem(int x)
{
    ElemSlot A, B;
    char c1;
    char c2;
#if U9_VER >= 107
    V12 vec;
#endif
    int e = g_ents_NR->e[(unsigned short)(((unsigned)this - (unsigned)g_Npc_NR) / 0x13c)];
    if (e == 0) {
        if (m0) e = g_store_NR->m_d0->m34 + m0;
        else e = 0;
    }
    B.set(e);
    V12 *pm = &m5c;
    A = Object_CreateAt(x, *pm, 0);
    if (A.live()) {
        A.obj()->AddFlags(2);
        if (B.objb()->w0a != 0) {
            A.obj()->AddFlags(0x80);
            ObjA *oa = (ObjA *)g_Recs_NR[A.v].id;
            if (B.objb()->CanTakeItem(oa, &c1)) {
                ObjA *oa2 = (ObjA *)g_Recs_NR[A.v].id;
                B.touch();
                A.set(((ObjB *)g_Recs_NR[B.v].id)->AddItem(oa2, &c2, 1));
            } else {
#if U9_VER >= 107
                A.PlaceNear(Pt3i(B.Get_408BA0()->GetWorldCenter(&vec)));
#else    // 1.05 puts it at the position of the record, not at the centre of the object
                ((Slot_4C48B0 *)&A)->PlaceNearPoint((P_4C49B0 *)pm);
#endif
            }
            return g_Recs_NR[A.v].id;
        }
        {
            ElemSlot t3;
            t3 = A;
            Item_GiveToAvatar(&t3, *pm, 1, 1);
            return g_Recs_NR[t3.v].id;
        }
    }
    return 0;
}
