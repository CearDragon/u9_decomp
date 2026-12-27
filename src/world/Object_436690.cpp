#include "activity/ActivityBase_401230.h"
#include "world/ObjectIterator_4C2630.h"

/* ActivityBase: fun_004016d0, fun_00401a20, fun_00401da0, fun_00401e00, fun_00402180, fun_004021e0, fun_004021f0, fun_004025f0 (H01a_sonnet) */
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
// 436690 AvatarView_ScriptKeepsNpcsActive: Returns 1 while a camera script runs that lets far NPCs go on thinking and moving.
int Mc0_ActivityBase::AvatarView_ScriptKeepsNpcsActive() { return m110 && m1c; }

// 4BF800 GameObject::GetAnimCon: Returns the animation controller of the drawn model, or 0.
Fin_ActivityBase *Obj_ActivityBase::GetAnimCon() {
    Hold_AB *h = g_Sys_AB->m64->md0->GetSlot(this);
    return h->GetAppearance(this)->m28;
}

// 4F1D70 NpcRecord::GetNumber: Returns the number of the record.
int Tgt_ActivityBase::GetNumber() { return ((unsigned)this - (unsigned)g_NpcTable) / 0x13c; }

struct SL_S1c { int v; int Load(int); };
// 4C5530 ObjectHandle::Load: Reads the handle number.
int SL_S1c::Load(int h) {
 g_saver->Read(this, 4, 1, h);
if ((unsigned)v > 0 && g_Recs[v].b != -1) { int i = v; g_Recs[i].a++; } else v = 0;
 return 1;
}

// 4C2630 ObjectIterator::CollectOfTypeSetNear: As CollectOfTypeNear, for a table of wanted classes, on the current map.
int Iter_4C2630::CollectOfTypeSetNear(Node_4C2630 **out, int n, int *p, int r, char *tbl, unsigned mode)
{
    return CollectOfTypeSetNearInMap(out, n, g_Mgr_4C2630->map, p, r, tbl, mode);
}

// 4C3150 ObjectSphereIterator::First: Returns the first object that a sphere touches on the current map.
Node_4C2630 *IterB_4C2630::First_4C3150(V3G_4C2630 *p, float r, unsigned mode)
{
    return FirstInMap(g_Mgr_4C2630->map, p, r, mode);
}

// 4C2DE0 Map_FindByClassAndLinkNear: Returns an object of a class with a link number near a point; looks at 255 objects at most.
Node_4C2630 *__fastcall Map_FindByClassAndLinkNear(Map_4C2630 *m, unsigned cond, unsigned cls, int *pos, int r)
{
    Iter_4C2630 it;
    Node_4C2630 *arr[256];
    it.CollectByLinkNearInMap(arr, 0xff, m, pos, r, cond);
    Node_4C2630 **p = arr;
    Node_4C2630 *n = *p;
    while (n) {
        if (g_Recs16[n->w0a].cls == cls) return n;
        Node_4C2630 **q = p + 1;
        n = *q;
        p = q;
    }
    return 0;
}

// 4C3810 HandleTable_Init: Allocates the handle table with 0x800 entries and chains the free ones.
void __cdecl HandleTable_Init()
{
    g_Hc_4C2630 = 0x800;
    g_Recs12_4C2630 = (Rec12_4C2630 *)operator new(0x6000);
    unsigned i = 0;
    if (g_Hc_4C2630 > 0) {
        int k = 0;
        do {
            i++;
            g_Recs12_4C2630[k].a = i;
            g_Recs12_4C2630[k].b = -1;
            g_Recs12_4C2630[k].c = 0;
            k++;
        } while (i < g_Hc_4C2630);
    }
    g_Recs12_4C2630[i - 1].a = 0;
    g_H4_4C2630 = 1;
    g_H8_4C2630 = 0;
}

// 4C3890 HandleTable_Free: Frees the handle table.
void __cdecl HandleTable_Free()
{
    unsigned i;
    int k = 0;
    for (i = 0; i < g_Hc_4C2630; i++) {
        if (g_Recs12_4C2630[k].c != 0) {
            g_Tbl_4C2630[g_Recs12_4C2630[k].b]->sub->SetProperty(g_Recs12_4C2630[k].c, 4, 0);
        }
        k++;
    }
    operator delete(g_Recs12_4C2630);
    g_Recs12_4C2630 = 0;
    g_Hc_4C2630 = 0;
    g_H4_4C2630 = 0;
    g_H8_4C2630 = 0;
}

// 4C3440 ObjectSphereIterator::Next: Returns the next object that the sphere touches: first against its bounding sphere, then against its turned box.
Node_4C2630 *IterB_4C2630::Next_4C3440()
{
    Node_4C2630 *n = f38;
    while (n) {
        f38 = n->next ? (Node_4C2630 *)(fc + n->next) : 0;
        if (!f38) {
            NextFilledChunk();
            if (!f38) {
                int t = f10;
                if (!t) return 0;
                fc = t;
                f4 = f8;
                f28 = f18 - 1;
                f10 = 0;
                f2c = f1c;
                NextFilledChunk();
                if (!f38) return 0;
            }
        }
        if (f38->flags14 & 0x10) {
            Obj3_4C2630 *o = f38->GetAppearance();
            V3G_4C2630 pos(*o->GetWorldCenter());
            float rad = o->r;
            V3G_4C2630 d = pos - p3c;
            float L = d.GetLengthSquared();
            double s = rad + r48;
            if (s * s >= L) {
                V3G_4C2630 cp;
                V3G_4C2630 mn(o->mn);
                V3G_4C2630 mx(o->mx);
                bool bad = false;
                o->UpdateRootMatrix();
                o->b5c.TransformPointTo(&p3c, &cp);
                if ((cp.x < mn.x && r48 < mn.x - cp.x) || (cp.x > mx.x && r48 < cp.x - mx.x)) bad = true;
                if ((cp.y < mn.y && r48 < mn.y - cp.y) || (cp.y > mx.y && r48 < cp.y - mx.y)) bad = true;
                if ((cp.z < mn.z && r48 < mn.z - cp.z) || (cp.z > mx.z && r48 < cp.z - mx.z)) bad = true;
                if (!bad) return f38;
            }
        }
        n = f38;
    }
    return 0;
}
