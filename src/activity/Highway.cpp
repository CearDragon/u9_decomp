#include "activity/HighwayManager_4B3BA0.h"
#include "activity/HighwayManager_4B4BA0.h"

// 4B3BA0 Angle_IsWithinOneRadian: Returns 1 if two angles differ by less than 1 radian. Unused.
int __stdcall Angle_IsWithinOneRadian(float a, float b)
{
    if (Angle_Difference_4E8EF0(a, b) < 1.0f) return 1;
    return 0;
}
// 4B3C10 Npc_StopMoving: Clears the move queue of an NPC. Unused.
void __fastcall Npc_StopMoving(int i)
{
    Ent_4B3C10_D1g *e = g_98f320b_D1g->e[i];
    if (e && (e->fl14 & 0x10)) {
        Mid_4B3C10_D1g *m = e->GetActorControl();
        if (m) m->body->v138(0);
    }
}
// 4B3D30 Npc_GetPointAround: Returns the point in a direction at the NPC's body radius plus a distance from a point. Unused.
P3_4B3D30_D1g __fastcall Npc_GetPointAround(int i, const P3_4B3D30_D1g &p, float a, float dist)
{
    Mid_4B3C10_D1g *m = g_98f320b_D1g->e[i]->GetActorControl();
    P3_4B3D30_D1g q(p);
    float r = m->geo->radius + dist;
    V3_4B3D30_D1g v((float)(sin(a) * r), (float)(cos(a) * r), 0.0f);
    P3_4B3D30_D1g d(v);
    q.x += d.x; q.y += d.y; q.z += d.z;
    return q;
}
// 4B3DD0 Angle_IsNear: Returns 1 if two angles differ by less than 0.09 radian. Unused.
int __stdcall Angle_IsNear(float a, float b)
{
    float d = a - b;
    while (d >= 3.14159274f) d -= 6.28318548f;
    while (d < -3.14159274f) d -= -6.28318548f;
    if (d <= 0.09f && d >= -0.09f) return 1;
    return 0;
}
// 4B5980 HighwayManager::FreeNetwork: Frees the points and highways. Unused, the destructor has it inline.
void Roads_4B5980_D1g::FreeNetwork()
{
    operator delete(p8);
    p8 = 0;
    Road_4B5980_D1g *a = arr;
    for (int i = 0; i < n; i++) {
        operator delete(a[i].p);
        a[i].p = 0;
    }
    operator delete(arr);
    arr = 0;
}
// 4B5A50 HighwayManager::FindMover: Returns the slot number of a moving NPC or -1. Unused copy.
int Movers_4B5A50_D1g::FindMover(int id)
{
    for (int i = 0; i < n; i++) if (m[i].id == id) return i;
    return -1;
}
// 4B5AF0 HighwayManager::FindRoad: Returns the number of the highway from one point to another or -1. Unused copy.
int Roads_4B5980_D1g::FindRoad(int a, int b)
{
    for (int i = 0; i < n; i++) if (arr[i].a == a && arr[i].b == b) return i;
    return -1;
}
// 4B5CD0 HighwayManager::FindNode: Returns the index of a point with an id or -1. Unused copy.
int Keys_4B5CD0_D1g::FindNode(int id)
{
    Key_4B5CD0_D1g *a = arr;
    for (int i = 0; i < n; i++, a++) if (a->id == id) return i;
    return -1;
}
// 4B7830 SightFlashList::RearmForObject: Lets the flash of an object appear again and blocks a further call for 10 s. Unused.
void Lst_4B7830_D1g::RearmForObject(int id)
{
    for (Nd_4B7830_D1g *n = head; n; n = n->next) {
        if (g_Recsb_D1g[n->slot].id == id && !n->f14) {
            n->f8 = 1; n->fc = 1500; n->f14 = 10000;
            return;
        }
    }
}
// 4BC3E0 not named: Empty function, called by LeaveFootprint.
void Empty_4BC3E0_D1g::f4bc3e0_D1g() {}
// 4BC3F0 not named: Empty function, called by LeaveFootprint.
void Empty_4BC3E0_D1g::f4bc3f0_D1g() {}
// 4BC400 not named: Empty function, called by LeaveFootprint.
void Empty_4BC3E0_D1g::f4bc400_D1g() {}
// 4BCDA0 AfterImageManager::FindTrail: Returns the trail with an id or 0. Unused copy.
Nd_4BCDA0_D1g *Lst_4BCDA0_D1g::FindTrail(int i)
{
    Nd_4BCDA0_D1g *n = head;
    while (n) { if (n->id == i) return n; n = n->next; }
    return 0;
}
// 4BD270 AfterImageTrail::AfterImageTrail: Constructor: fade speed, end transparency and id, no images. Unused copy.
Nd_4BCDA0_D1g::Nd_4BCDA0_D1g(int a, int b, int i) { p4 = b; subs = 0; p14 = 0; p8 = a; id = i; }
// 4BD2A0 AfterImageTrail::~AfterImageTrail: Destructor: deletes all image entries. Unused copy.
void Nd_4BCDA0_D1g::f4bd2a0_D1g()
{
    Sub_4BD2A0_D1g *s = subs;
    while (s) { Sub_4BD2A0_D1g *nx = s->next; delete s; s = nx; }
}
// 4BDBF0 ObjectGump_RemoveClosed: Removes object gumps in the states 2 and 3 from the list. Unused.
void ObjectGump_RemoveClosed()
{
    Ob_4BDBF0_D1g *e = 0;
    Rr_4BDBF0_D1g *r = g_13259c4_D1g->GetRoot();
    while (r->l18.ok(e = r->l18.nx(e))) {
        if ((e->type & 0xffff0000) != 0xc0000) continue;
        if (e->state == 2 || e->state == 3) {
            Ob_4BDBF0_D1g *nx = e->next;
            r->l18.MoveToTop(e);
            if (!nx) break;
            e = nx->prev;
        }
    }
}
// 4BDD50 not named: Empty function without callers; the purpose cannot be seen.
void Empty_4BC3E0_D1g::f4bdd50_D1g() {}
// 4BDD60 not named: Empty function without callers; the purpose cannot be seen.
void Empty_4BC3E0_D1g::f4bdd60_D1g() {}
// 4BDD70 ObjectGump::OverlapsPlacedGump: Unused. Returns 1 if a rectangle overlaps one of the object gumps already placed in this frame.
int Item_4BDD70_D1g::OverlapsPlacedGump()
{
    Rect_4BDD70_D1g *p = g_rects_D1g;
    for (int i = 0; i < g_nrects_D1g; i++, p++) if (r.ov(p)) return 1;
    return 0;
}

// 4B5E20 not named: Returns true if the NPC's field F0, set to 1 while it walks to a highway point, is not 0. No callers.
int NpcOwner_4B5E20::f() { return g_NpcTable_4B4BA0[npc].fF0 != 0; }
// 4B5540 Npc_OnPaceBlocked: Blocked callback for Npc_PaceForward: notes the obstacle in the NPC flag 0x2000000 and returns 0.
int __fastcall Npc_OnPaceBlocked(int npc, ElemSlot_4B4BA0 s) { NpcRec_4B4BA0 *r = &g_NpcTable_4B4BA0[npc]; r->flags48 |= 0x2000000; return 0; }
// 4B6770 HighwayManager::OnWalkEnded: Called when a path process ends: goes on to the next point, or at the last one takes the NPC off and tells the ActivityManager.
void Highway_4B5730::OnWalkEnded(int npc, int moved) {
    int i = find(npc);
    if (i >= 0) {
        HwEnt_4B5730 *e = &ents[i];
        unsigned f = e->flags;
        if (f & 4) { e->flags = f & ~1u; return; }
        if (f & 1) {
            e->flags = f & ~1u;
            if (moved) {
                if (roads[e->road].b == roads[e->road].pts[e->step]) {
                    i = find(npc);
                    if (i >= 0) {
                        if (ents[i].flags & 1) { NpcRec_4B4BA0 *r = &g_NpcTable_4B4BA0[npc]; r->fE8++; }
                        nEnts--;
                        ents[i] = ents[nEnts];
                    }
                    g_837ba0_4B5730->OnHighwayArrived(npc);
                    return;
                }
                e->step++;
            }
        }
    }
}
// 4B4BA0 Pathfinder_Create: Creates the process that walks an NPC to a point: BeeLinePathFind if the global switch is on, else NewPathfinder; returns it.
void * __fastcall Pathfinder_Create(int a, int b, V3_4B4BA0 pos, int k3, int k4, int k5, int k6, int k7, int k8, int k9, int k10, int k11, int k12, int k13) {
    if (g_ae7c9c_4B4BA0 == 1)
        return new Obj118_4B4BA0(a, (int)pos.x, (int)pos.y, b, k3, k4, k5, k6, k7);
    return new Obj1C0_4B4BA0(a, pos, b, k3, k4, k5, k6, k7, k8, k9, k10, k11, k12, k13);
}
// 4B5B30 HighwayManager::AddMover: Sends an NPC along the highway between two points, walking or running, with a speed from length and wanted time; at most 64 NPCs.
void Highway_4B5730::AddMover(int npc, unsigned a, unsigned b, int div, int flag) {
    int i = find(npc);
    if (i < 0 && g_NpcTable_4B4BA0[npc].f53 == 0) {
        if (nEnts + 1 > 0x40) { Debug_Print_556480_5(g_sMoveSlots_4B4BA0); return; }
        int r = findRoad(a, b);
        if (r == -1) { Debug_Print_556480_5(g_sUnknownHw_4B4BA0, a, b); return; }
        ents[nEnts].npc = npc;
        ents[nEnts].step = 0;
        ents[nEnts].flags = 0;
        ents[nEnts].road = r;
        ents[nEnts].f14 = 0;
        if (flag) ents[nEnts].flags |= 2;
        float v;
        if (div == 0) v = 7.5f;
        else {
            v = (float)roads[r].len / div;
            if (v > 30.0f) v = 30.0f;
            else if (v < 1.0f) v = 1.0f;
        }
        ents[nEnts].speed = v;
        nEnts++;
        MoveAlongHighway(&ents[nEnts - 1]);
    }
}
