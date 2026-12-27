#include "actor/Avatar_5B73F0.h"
// 5B73F0 Avatar_PutOnArmor: Puts a piece of armor on: takes off what is in the way and gives it back as a list of new objects, then changes the look.
char __fastcall Avatar_PutOnArmor(ElemSlot *a, Lst_5B73F0 *lst, ElemSlot c)
{
    ElemSlot tmp;
    Grp_5B7020 g;
    Pose_5B73F0 pose;
    int counter = 20000;
    int lv[6];
    Armor_GetLevels_413A30_4(lv);
    a->touch();
    unsigned flags = g_Recs_5B73F0[a->v].id->m_14;
    a->touch();
    short sh = *(short *)((char *)g_Recs_5B73F0[a->v].id + 0xa);
    a->touch();
    g_Recs_5B73F0[a->v].id->GetAppearanceNumber();
    P3_5B73F0 pos;
    a->touch();
    pos = g_Recs_5B73F0[a->v].id->GetPosition();
    a->touch();
    pose = g_Recs_5B73F0[a->v].id->GetRotation();
    Object_DeleteFromMap(g_Recs_5B73F0[a->v].id, 0);
    c.touch();
    Inner_5B7070 *self = g_Recs_5B73F0[c.v].id->GetAppearance();
    Appr_5B7070 *ap = g_fac_5B7070->Appearance_Load(0xc99, 1);
    ArmRec_5B73F0 cur;
    ArmRec_5B73F0 cur2;
    int idx = 0;
    char ok = Armor_FindNextByType(sh, &cur, &idx);
    while (ok) {
        c.touch();
        g_Recs_5B73F0[c.v].id->GetNpcRecord_4BF6A0();
        if (lv[cur.slot] != 0) {
            unsigned short found = Armor_FindType(cur.slot, lv[cur.slot]);
            int idx2 = 0;
            char ok2 = Armor_FindNextByType(found, &cur2, &idx2);
            while (ok2) {
                lv[cur2.slot] = 0;
                g = g_grp_7a0f48[cur2.slot];
                for (int i = 0; i < g.n; i++) {
                    Flg_5B7070 *x = self->FindElement(g.e[i].id, 0, 0);
                    Flg_5B7070 *y = ap->FindElement(g.e[i].id, 0, 0);
                    int t = x->a8; x->a8 = y->a8; y->a8 = t;
                    x->ac = x->a8;
                    y->ac = y->a8;
                }
                ok2 = Armor_FindNextByType(found, &cur2, &idx2);
            }
            short sh6 = g_recs16_ae7c7c[found].sh6;
            pos.z = (short)counter;
            counter += 1000;
            *a = Item_CreateAt(found, sh6, &pos, &pose, flags);
            Proc_5B73F0 *p = new Proc_5B73F0(*a);
            lst->PushBack_5E0E90_2(p);
        }
        g = g_grp_7a0f48[cur.slot];
        Appr_5B7070 *ap2 = g_fac_5B7070->Appearance_Load(g_map_7a12c0[cur.level], 1);
        for (int i = 0; i < g.n; i++) {
            Flg_5B7070 *x = self->FindElement(g.e[i].id, 0, 0);
            Flg_5B7070 *y = ap2->FindElement(g.e[i].id, 0, 0);
            int t = x->a8; x->a8 = y->a8; y->a8 = t;
            x->ac = x->a8;
            y->ac = y->a8;
        }
        lv[cur.slot] = cur.level;
        if (ap2) delete ap2;
        ok = Armor_FindNextByType(sh, &cur, &idx);
    }
    if (ap) delete ap;
    c.RebuildCollisionBody(1);
    self->MarkDirty();
    Avatar_EquipArmor_413A50_4(lv);
    return 1;
}
