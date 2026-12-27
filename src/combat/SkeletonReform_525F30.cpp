#include "combat/SkeletonReform_524B80.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 525F30 PlayerControl_ShouldKeepWalking: Callback of the path process: returns 0 when the Avatar is near enough to the object it wants to use.
int PlayerControl_ShouldKeepWalking()
{
    if (g_act_524B80->m60 != 0) {
        V3_524B80 a(g_Npc_524B80->pos);
        a.Subtract(&g_act_524B80->m54);
        a.z = 0;
        if (a.GetLength() <= g_act_524B80->m6c)
            return 0;
    }
    return 1;
}

// 525FA0 Skeleton_FindBoneNodes: Looks up the numbers of the eleven model parts of a skeleton.
void Skeleton_FindBoneNodes()
{
    int *p = &g_res_524B80[0].h;
    do {
        *p = g_ad0f5c_524B80->FindId((char *)(p - 8));
        p += 10;
    } while ((int)p < (int)&g_res_524B80[11].h);
}

// 527500 SkeletonReform::CollectBones: Looks for one free bone of each of the eleven kinds within 512 units; returns false if a kind is missing.
bool Cls_527500::CollectBones()
{
    Slot_524B80 *sl = &m_4d4;
    Res_524B80 *r = g_res_524B80;
    Cell_524B80 *cell = m_d8;
    for (; (int)r < (int)&g_res_524B80[11]; r++, cell++) {
        Obj_524B80 *found[32];
        memset(found, 0, sizeof(found));
        sl->AssertValid();
        Cell_524B80F c;
        c.CollectOfTypeNear(found, 0x20, g_Recs_524B80[sl->v].id->GetPosition(), 0x200, r->key, 1);
        int i;
        for (i = 0; i < 32; i++) {
            Obj_524B80 *o = found[i];
            if (o && (o->flags & 2) && !(o->flags & 1)) {
                ElemSlot_524B80 s;
                s.set(found[i]);
                if (!s.getprop(0x58)) {
                    cell->s.assign(s);
                    found[i]->MaskFlags(-3);
                }
                break;
            }
        }
        if (i == 32)
            return false;
    }
    return true;
}

// 527660 SkeletonReform::AreAllBonesThere: Unused copy. Returns true if all eleven bones still exist and are active.
bool Cls_527500::AreAllBonesThere()
{
    int i = 0;
    Cell_524B80 *c = m_d8;
    while (1) {
        if (!c->s.live())
            return false;
        c->s.AssertValid();
        if (!(g_Recs_524B80[c->s.v].id->flags & 0x10))
            return false;
        i++;
        c++;
        if (i >= 11)
            return true;
    }
}

