#include "math/Quaternion_4F9FD0.h"
inline bool isA_4FACF0(int t) { return t == 0x6a || t == 0x1c || t == 0x56 || t == 0x67 || t == 0x57 || t == 0x6c || t == 0x125 || t == 0x25 || t == 0xb7 || t == 0x147 || t == 0x148 || t == 0x149 || t == 0x129; }
inline bool isB_4FACF0(int t) { return t == 0x12a || t == 0x91 || t == 0x90 || t == 0x130; }
inline bool isC_4FACF0(int t) { return t == 0x2a || t == 0x3e || t == 0x23 || t == 0x39; }
// 4FACF0 NpcManager::CallForHelp: Makes friends of an attacked NPC within a radius join the fight.
void Tbl::CallForHelp(AI_Base *tgt, Rec *att) {
    tgt->h.touch();
    int cls = ((C_4BEE30 *)g_Recs[tgt->h.v].id)->get_cond();
    tgt->h.touch();
    int type = ((ItemRec_4FACF0 *)g_Recs[tgt->h.v].id)->wa;
    int flags = tgt->d->f44;
    bool b = (unsigned)(tgt->d->f48 & 0x8000000) > 0;
    if (!b) {
        if (isA_4FACF0(type)) return;
        if (isB_4FACF0(type) && Random_Range(0, 1)) return;
        if (!(tgt->d->fc4 & 0x800)) return;
    }
    float f = tgt->d->w54 * 4.0f;
    if (f == 0.0f) f = 4000.0f;
    tgt->v4f(0, f);
    if (tgt->f100) for (Node_4FACF0 *n = tgt->f100; n; n = n->next) {
        bool hit = false;
        int ncls = ((C_4BEE30 *)n->h.obj())->get_cond();
        int ntype = ((ItemRec_4FACF0 *)n->h.obj())->wa;
        int nflags = n->d->f44;
        if (!b && isC_4FACF0(nflags)) hit = true;
        else if (cls == 0 && ncls == 0 && type == ntype) hit = true;
        else if (cls == 0 && ncls == 0 && nflags == flags) hit = true;
        else if (cls > 0 && cls == ncls) hit = true;
        if (hit)
            ((Mgr_4F8FB0 *)this)->StartFight((Ent_4F8D10 *)g_Recs[n->h.v].id, (Ent_4F8D10 *)g_Recs[((AI_Base *)att)->h.v].id);
    }
}
