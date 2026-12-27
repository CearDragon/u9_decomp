#include "world/AreaManager_411B10.h"
#include "world/AreaManager_410E10.h"
#include "physics/AreaBox_412070.h"

// 411B10 AreaManager::~AreaManager: Destructor; frees the areas and closes the file.
Flx_O12a::~Flx_O12a() {
    for (int i = 0; i <= last; i++) operator delete(e[i]);
    g_AreasFlx_O12a = 0;
    if (s) { delete s; s = 0; }
}

// 411E40 AreaManager::LoadArea: Reads one area record; returns 0, -1 for kind 0 or -2 for an unknown kind.
int Flx_410E10::Load(int idx)
{
    delete e[idx];
    e[idx] = 0;
    Ent_410E10 r = s->rec8(idx);
    if (!r.nul() && !r.neg()) {
        int size = s->vf054(idx);
        int *buf = (int *)operator new(size);
        s->vf010(idx, buf, -1, 0);
        switch (*buf) {
        case 0:
            return -1;
        case 1: {
            Obj_411E40 *o = new Obj_411E40;
            o->vf018((Buf_410E10 *)buf, size);
            e[idx] = o;
            if (idx > last) last = idx;
            break;
        }
        default:
            return -2;
        }
        operator delete(buf);
    }
    return 0;
}

extern double g_zero_412070; /* 0.0 at 741BB0 */
static inline Node_412070 *findNode(List_412070 &l, Obj_412070 *o) {
    Node_412070 *c = 0;
    while (l.nextI(c)) if (c->obj == o) return c;
    return 0;
}
/* insert n so that the list stays sorted by distance to p; c: where to start, 0 = head */
static inline void insertSorted(List_412070 &l, Node_412070 *n, const Pos_412070 &p, double d, Node_412070 *c) {
    Node_412070 *prev = 0;
    while (l.nextI(c)) {
        if (fabs(c->obj->vf10((Pos_412070 *)&p)) <= d) break;
        prev = c;
    }
    if (prev) l.InsertAfter(prev, n); else l.PushFront(n);
}
static inline MapNode_412070 *findShown(Obj_412070 *o) {
    IterC_412070 ic;
    Map_412070 *mp = g_maps_412070[o->id5c];
    if (!mp) return 0;
    MapNode_412070 *n = ic.begin(mp, o->vf08(), o->vf0C(), 0x5fc, 1);
    while (1) { if (n == 0 || (n->cond() & 0xffff) == o->f4) return n; n = ic.NextOfTypeNear(); }
}
/* the avatar moved: areas near enough to have been crossed enter or leave the active list; then sort the area list again */
// 412070 AreaManager::UpdateAvatarAreas: Finds out which areas the Avatar entered or left and runs the scripts of the trigger objects.
void W_412070::Step() {
    Pos_412070 np = g_Npc_412070->Find()->GetPosition();
    Pos_412070 old = pos;
    int dx = np.x - old.x;
    int dy = np.y - old.y;
    double fx = dx, fy = dy;
    double dist = sqrt(fx * fx + fy * fy);
    if (dist == g_zero_412070) return;
    {
        Node_412070 *it = 0;
        while (la.nextI(it)) {
            Obj_412070 *o = it->obj;
            if (!o) continue;
            double d = fabs(o->vf10(&pos));
            if (d > dist) break;
            Node_412070 *f = findNode(lb, o);
            if (o->vf04(&np)) {
                if (f) continue;
                insertSorted(lb, new Node_412070(o), np, d, f);
                if (o->flags60 & 1) {
                    MapNode_412070 *m = o->FindTriggerObject();
                    if (m) g_Tpl_412070->Trigger_RunScript(m, 0, 0);
                }
            } else {
                if (!f) continue;
                lb.Remove(f, 0);
                if (o->flags60 & 1) {
                    MapNode_412070 *m = findShown(o);
                    if (m) g_Tpl_412070->Trigger_RunScript(m, 1, 0);
                }
            }
        }
    }
    pos = np;
    {
        Node_412070 *it = 0;
        Node_412070 *prev = 0;
        double best = 0.0;
        while (la.next3(it)) {
            double d = it->obj->vf10(&pos);
            if (fabs(d) < fabs(best)) la.Move(it, prev, 0);
            best = d;
            prev = it;
        }
    }
}
