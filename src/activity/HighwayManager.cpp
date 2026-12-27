#include "activity/HighwayManager_4B2F40.h"
#include "activity/HighwayManager_4B4BA0.h"

// 4B4CD0 Pathfinder_MoveNpcTo: Starts a walk of an NPC to a point with the default settings.
void __fastcall Pathfinder_MoveNpcTo(int self, int b, V3_4B4CD0 pos, int c) {
    Pathfinder_Create(pos, self, 0, 0, 0, 0, b, c, -1, 0, 0, 0, 3, 0x14);
}
// 4B59E0 HighwayManager::~HighwayManager: Destructor: frees the points and highways and clears the global pointer.
void C_4B59E0::f4b59e0() {
    operator delete(p8);
    p8 = 0;
    Ent_4B59E0 *a = arr;
    for (int i = 0; i < n; i++) {
        operator delete(a[i].p);
        a[i].p = 0;
    }
    operator delete(arr);
    arr = 0;
    g_851340_4B59E0 = 0;
}
// 4B5A80 HighwayManager::RemoveMover: Takes an NPC off its highway; a walk that is running is cancelled by raising the NPC's cancel counter (E8).
void C_4B5A80::RemoveMover(int id) {
    int i = find(id);
    if (i >= 0) {
        if (rec[i].flags & 1) { Npc_4B5A80 *r = &g_npc_4B5A80[id]; r->fe8++; }
        count--;
        rec[i] = rec[count];
    }
}
static inline void dele_4B6E80(Node_4B6E80 *q) { if (q) delete q; }
// 4B6E80 SightFlashList::~SightFlashList: Destructor: clears the global pointer and deletes all entries.
void C_4B6E80::f4b6e80() {
    g_851344_4B6E80 = 0;
    while (head) {
        Node_4B6E80 *nx = head->next;
        dele_4B6E80(head);
        head = nx;
    }
}
// 4B6EF0 SightFlashList::Add: Adds an object with property 0x53 to the list, unless it is marked as deleted.
void C_4B6EF0::Add_4B6EF0(Obj_4B6EF0 *o) {
    if ((o->flags & 0x40100) != 0x40100) {
        Node_4B6EF0 *n = new Node_4B6EF0;
        n->s.set((int)o);
        n->f8 = 1;
        n->fc = 0x5dc;
        n->f10 = 20.0f;
        n->f14 = 0;
        n->f18 = 0;
        n->f1c = 0;
        n->next = head;
        head = n;
    }
}

struct Hw_O17a_4B5D00 : Highway_4B5730 {
    void drop(int npc)
    {
        int k = find(npc);
        if (k >= 0) {
            if (ents[k].flags & 1) { NpcRec_4B4BA0 *q = &g_NpcTable_4B4BA0[npc]; q->fE8++; }
            nEnts--;
            ents[k] = ents[nEnts];
        }
    }
};
// 4B5D00 HighwayManager::Update: Every second call moves all NPCs that are not walking on their own; dead ones are taken off.
void Highway_4B5730::Update_4B5D00()
{
    if (++mv >= 2) {
        mv = 0;
        HwEnt_4B5730 *p = ents;
        for (int i = 0; i < nEnts; i++, p++) {
            NpcRec_4B4BA0 *r = &g_NpcTable_4B4BA0[p->npc];
            if (!(p->flags & 1) && !r->get_bit28() && !(r->bC4 & 2)) {
                if (r->w34 == 0) {
                    ((Hw_O17a_4B5D00 *)this)->drop(p->npc);
                    i--;
                    p--;
                } else
                    MoveAlongHighway(p);
            }
        }
    }
}

struct Q_4B5E50 { float a, b, c, d; };
struct P_4B5E50;
struct V_4B5E50 : V3_4B4BA0 { V_4B5E50(const P_4B5E50 &); V_4B5E50(int a, int b, int c) : V3_4B4BA0(a, b, c) {} };
struct P_4B5E50 { int x, y; short z; P_4B5E50() {} P_4B5E50(int a, int b, short c) { x = a; y = b; z = c; } P_4B5E50(const V3_4B4BA0 &); };
struct Ob_4B5E50 { char _p[0x14]; unsigned char b14; Npc_4B63D0 *GetActorControl(); void Npc_PlayLoiterSound(); P_4B5E50 GetPosition(); Q_4B5E50 GetRotation(); };
struct Mn_4B5E50 { P_4B5E50 GetPosition(); };
struct Mp_4B5E50;
Mn_4B5E50 *__fastcall Map_FindByClassAndLinkNear(Mp_4B5E50 *, unsigned, unsigned, const P_4B5E50 *, int);
struct Hd0_4B5E50 { virtual void v00(); virtual void v04(const P_4B5E50 *, const Q_4B5E50 &); void UnlinkObject(Ob_4B5E50 *); };
struct Hd_4B5E50 { char _p[0xd0]; Hd0_4B5E50 *d0; };
static inline int fnode(const HwNode_4B5730 *nd, int n, unsigned key) { const HwNode_4B5730 *p = nd; for (int i = 0; i < n; i++, p++) if (p->key == key) return i; return -1; }
struct Hw_4B5E50 : Highway_4B5730 {
    void drop(int npc)
    {
        int k = find(npc);
        if (k >= 0) {
            if (ents[k].flags & 1) { NpcRec_4B4BA0 *q = &g_NpcTable_4B4BA0[npc]; q->fE8++; }
            nEnts--;
            ents[k] = ents[nEnts];
        }
        g_837ba0_4B5730->OnHighwayArrived(npc);
    }
};
#define REC(n) (&g_NpcTable_4B4BA0[n])
#define OBJ(n) ((Ob_4B5E50 *)g_OwnTbl_4B63D0->p[n])
// 4B5E50 HighwayManager::MoveAlongHighway: Moves one NPC on: a loaded NPC gets a walk to the next point, a far one jumps up to 512 units per step and is moved in the map data.
void Highway_4B5730::MoveAlongHighway(HwEnt_4B5730 *e)
{
    unsigned node = roads[e->road].pts[e->step];
    Ob_4B5E50 *obj = OBJ(e->npc);
    if (obj && (obj->b14 & 0x10)) {
        NpcRec_4B4BA0 *r = REC(e->npc);
        if (r->flags48 & 0x2000000) {
            if (!(e->flags & 4)) *(P3_4B5E50 *)&e->f18 = *(P3_4B5E50 *)&r->f5c;
            e->flags |= 4;
        }
        HwNode_4B5730 *nd = nodes;
        int i = fnode(nd, nNodes, node);
        int x = nodes[i].x;
        int y = nodes[i].y;
        if (e->flags & 4) { StartDetour(e, x, y); return; }
        V_4B5E50 tb(obj->GetPosition());
        V3_4B4BA0 tc(x, y, ftoi(tb.z));
        V3_4B4BA0 far_ = g_Av_4B63D0->p->GetShortestVector(tc, tb);
        char is4 = obj->GetActorControl()->brain->v3B() == 4;
        int var = 0;
        if (e->flags & 2) var = 4;
        obj->Npc_PlayLoiterSound();
        int *pf0 = &r->fF0;
        *pf0 = 1;
        V3_4B4BA0 t3(x, y, 0);
        if (is4) {
            t3.z = tb.z;
            var |= 8;
            P_4B5E50 p(t3);
            Mn_4B5E50 *n = Map_FindByClassAndLinkNear((Mp_4B5E50 *)g_Av_4B63D0->p, nodes[i].key, 0x46e, &p, 0x10);
            if (n) t3.z = (float)n->GetPosition().z;
        }
        Pathfinder_Create(e->npc, 0, t3, (int)pf0, (int)&r->fE8, r->fE8, var, 0x43800000, -1, 0, 5, 0, 1, 0x32);
        e->flags |= 1;
        return;
    }
    e->flags &= ~4u;
    if ((e->f14 -= g_tick_4B5E50) > 0) return;
    HwNode_4B5730 *nd = nodes;
        int i = fnode(nd, nNodes, node);
    NpcRec_4B4BA0 *r2 = REC(e->npc);
    int dx = nd[i].x - r2->f5c;
    int dy = nd[i].y - r2->f60;
    if (dx * dx + dy * dy < 0x1000) {
        if (roads[e->road].b == node) {
            ((Hw_4B5E50 *)this)->drop(e->npc);
            return;
        }
        e->step++;
        return;
    }
    float scale = 1.0f;
    int ax = abs(dx);
    int ay = abs(dy);
    if (ax > ay) {
        if (ax > 0x200) {
            dx = dx > 0 ? 0x200 : -0x200;
            dy = ftoi((float)dy / dx * 512.0f);
        } else scale = (float)ax * 0.001953125f;
    } else if (ay > 0x200) {
        int odx = dx;
        dy = dy > 0 ? 0x200 : -0x200;
        dx = ftoi((float)dx / dy * 512.0f);
    } else scale = (float)ay * 0.001953125f;
    int ox = r2->f5c;
    int oy = r2->f60;
    r2->f5c += dx;
    r2->f60 += dy;
    e->f14 = ftoi(14000.0f / e->speed * scale);
    if (r2->f58 == 0) return;
    Hd_4B5E50 *hold = (Hd_4B5E50 *)g_Holds_4B5E50[r2->f58];
    if (!hold) return;
    P_4B5E50 saved(r2->f5c, r2->f60, r2->f64);
    if (!obj) {
        if (Map_HasSavedObjects_4DF810(r2->f58)) {
            Map_GetManager_4DF250_2(r2->f58);
            int ox2 = r2->f5c;
            int oy2 = r2->f60;
            r2->f5c = ox;
            r2->f60 = oy;
            g_OwnTbl_4B63D0->CollectMapNpcs(g_Holds_4B5E50[r2->f58]);
            obj = OBJ(e->npc);
            r2->f5c = ox2;
            r2->f60 = oy2;
        }
    }
    if (!obj) return;
    hold->d0->UnlinkObject(obj);
    hold->d0->v04(&saved, obj->GetRotation());
}

// 4B63D0 HighwayManager::StartDetour: After an obstacle sends the NPC to a random point beside its way, or lets it try the direct way again.
void __stdcall StartDetour(HwEnt_4B5730 *e, int tx, int ty) {
    NpcRec_4B4BA0 *r = &g_NpcTable_4B4BA0[e->npc];
    if (r->flags48 & 0x2000000) { r->flags48 &= 0xfdffffff; return; }
    Own_4B63D0 *obj = g_OwnTbl_4B63D0->p[e->npc];
    Brain_4B63D0 *b = obj->GetActorControl()->brain;
    if (b->w640 < b->w63e || Random_Below_5DDDC0_8(100) >= 0x3c) {
        if (Random_Below_5DDDC0_8(100) < 10) { e->flags &= ~4u; return; }
        int ax = tx - e->f18;
        int ay = ty - e->f1c;
        int hx = ax / 2 + e->f18;
        int hy = ay / 2 + e->f1c;
        if (ax < 0) ax = -ax;
        if (ay < 0) ay = -ay;
        int m = ax;
        if (ay > ax) m = ay;
        float lim; lim = (float)m * 1.3f;
        int flip = 0;
        int cnt = 0x1e;
        int px, py;
        do {
            float ang;
            if (Random_Below_5DDDC0_8(2) == 0) ang = (float)Random_Below_5DDDC0_8(0x23) - -20.0f;
            else ang = -((float)Random_Below_5DDDC0_8(0x23) - -20.0f);
            if (flip) ang -= -180.0f;
            Own_4B63D0 *o2 = g_OwnTbl_4B63D0->p[e->npc];
            float hd;
            Npc_4B63D0 *n2;
            if (o2 && (n2 = o2->GetActorControl()) != 0 && n2->brain) hd = n2->brain->v33();
            else hd = g_zero_4B63D0;
            float tv = ang * 0.0174532924f;
            float v = tv + hd;
            while (v >= 3.14159274f) v -= 6.28318548f;
            while (v < -3.14159274f) v -= -6.28318548f;
            double rr = (double)Random_Below_5DDDC0_8(0x100) - -128.0;
            double sx = -(sin(v) * rr);
            px = (int)sx + r->f5c;
            py = (int)(cos(v) * rr) + r->f60;
            V3_4B4BA0 t1(hx, hy, 0);
            V3_4B4BA0 t2(px, py, 0);
            t2 = g_Av_4B63D0->p->GetShortestVector(t2, t1);
            double d = t2.GetLength(); if (d < lim) break;
            flip ^= 1;
        } while (--cnt > 0);
        if (cnt == 0) return;
        int t = obj->GetActorControl()->brain->v3B();
        char is4 = t == 4;
        int var = 0x20;
        if (e->flags & 2) var = 0x24;
        obj->Npc_PlayLoiterSound();
        r->fF0 = 1;
        V3_4B4BA0 t3(px, py, 0);
        if (is4) { t3.z = (float)e->f20; var |= 8; }
        Pathfinder_Create(e->npc, 0, t3, (int)&r->fF0, (int)&r->fE8, r->fE8, var, 0x43800000, -1, 0, 5, 0, 1, 1);
        e->flags |= 1;
    }
}

struct Vec3_io { float x, y, z; };
struct Raw36_io { char b[36]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4B6C10 {
    char _0[0x10];
    Raw36_io m_10;
    char _34[0x8dc];
    int m_910;
    int m_914;
    int Save(int f);
};

// 4B6C10 HighwayManager::Save: Saves the moving NPCs (version 2); returns 1.
int Io_4B6C10::Save(int f)
{
    int v0 = 2;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&m_910, 4, 1, f);
    g_AD126C->Write(&m_10, 36, m_910, f);
    g_AD126C->Write(&m_914, 4, 1, f);
    int v1 = 0;
    g_AD126C->Write(&v1, 4, 1, f);
    g_AD126C->Write(&v1, 4, 1, f);
    g_AD126C->Write(&v1, 4, 1, f);
    g_AD126C->Write(&v1, 4, 1, f);
    return 1;
}
