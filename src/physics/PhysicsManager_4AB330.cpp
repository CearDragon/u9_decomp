/* Area_4AB330: fun_004ab330, fun_004ab730, fun_004ab810, fun_004ac5a0, fun_004ac8d0, fun_004ac8f0, fun_004ad430, fun_004ad550, fun_004ad820 (A19j_sonnet) */
#include "physics/PhysicsManager_4AB330.h"
// 4AB730 PhysicsManager::CollectTouchLists: Before saving: lists every collision body that touches others, with the number of partners.
void Cls_4AB330::CollectTouchLists()
{
    Node2_4AB330 **tail = &m0c;
    Rec_4AB330 *r = sub->head;
    if (r) {
        while (r->next)
            r = r->next;
    }
    for (; r; r = r->prev) {
        if ((r->flags & 1) && r->p->m80 && r->p->id) {
            Node2_4AB330 *n = new Node2_4AB330;
            n->next = 0;
            n->s4.set(r->p->id);
            n->m8 = r->p->m80;
            n->mc = 0;
            Lst_4AB330 *q = r->p->m80;
            while (q) {
                n->mc++;
                q = q->next;
            }
            *tail = n;
            tail = &n->next;
        }
    }
}
// 4AB810 PhysicsManager::Clear: Deletes all rigid bodies and all collision bodies.
void Cls_4AB330::Clear_4AB810()
{
    while (head) {
        Node_4AB330 *nx = head->next;
        Node_4AB330 *n = head;
        delete n;
        head = nx;
    }
    sub->Clear_56D750();
}
// 4AB330 PhysicsManager::Load: Loads the moving rigid bodies and touch lists, connecting them to the objects and maps of the save game; returns 0 on a bad version.
int Cls_4AB330::Load_4AB330(int s)
{
    int ver, id, more;
    g_saver_4AB330->Read(&ver, 4, 1, s);
    if (ver != 1 && ver != 0)
        return 0;
    g_saver_4AB330->Read(&id, 4, 1, s);
    if (m0 == 0 || id != m0->id) {
        M0_4AB330 *nm = Map_GetManager(id);
        sub->Clear_56D750();
        while (head) {
            Node_4AB330 *nx = head->next;
            Node_4AB330 *n = head;
            delete n;
            head = nx;
        }
        m0 = nm;
    }
    Node_4AB330 **tail = &head;
    g_saver_4AB330->Read(&more, 4, 1, s);
    if (more) {
        do {
            Node_4AB330 *n = new Node_4AB330;
            memset(n, 0, 0x10c);
            *tail = n;
            tail = &n->next;
            n->s4.Load(s);
            Obj2_4AB330 *o = g_Recs_4AB330[n->s4.v].id;
            if (o) {
                Ent_4AB330b *r = g_reg_4AB330->lookup(o);
                if (!r) {
                    int f = o->f14 & 0x10;
                    if (f) {
                        o->f14 = f;
                        g_reg_4AB330->InstantiateObject(o);
                        r = g_reg_4AB330->lookup(o);
                    }
                }
                if (r) {
                    if (r->p == 0) {
                        V3_4AB330 v;
                        v.Vector3(o->GetPosition());
                        g_sys_4AB330->ActivateCollisionInRect((int)v.x, (int)v.y, (int)v.x, (int)v.y, 0);
                    }
                    if (r->p)
                        r->p->f7c = n;
                }
            }
            g_saver_4AB330->Read(n->b8, 12, 1, s);
            g_saver_4AB330->Read(&n->m14, 16, 1, s);
            g_saver_4AB330->Read((char *)n + 0x24, 12, 1, s);
            g_saver_4AB330->Read((char *)n + 0x30, 12, 1, s);
            g_saver_4AB330->Read((char *)n + 0x3c, 12, 1, s);
            g_saver_4AB330->Read((char *)n + 0x48, 4, 1, s);
            g_saver_4AB330->Read((char *)n + 0x4c, 4, 1, s);
            g_saver_4AB330->Read((char *)n + 0x50, 4, 1, s);
            n->InitAfterLoad();
            g_saver_4AB330->Read(&more, 4, 1, s);
        } while (more);
    }
    *tail = 0;
    if (ver >= 1) {
        int A;
        g_saver_4AB330->Read(&A, 4, 1, s);
        if (A) {
            do {
                ElemSlot_4AB330 s2;
                s2.Load(s);
                Ent_4AB330b *e = g_reg_4AB330->lookup(g_Recs_4AB330[s2.v].id);
                for (int i = 0; i < A; i++) {
                    ElemSlot_4AB330 s3;
                    s3.Load(s);
                    int u, w;
                    g_saver_4AB330->Read(&u, 4, 1, s);
                    g_saver_4AB330->Read(&w, 4, 1, s);
                    if (e && e->p)
                        e->p->Add(g_Recs_4AB330[s3.v].id, u, w);
                }
                int t;
                g_saver_4AB330->Read(&t, 4, 1, s);
                g_saver_4AB330->Read(&A, 4, 1, s);
            } while (A);
        }
    }
    return 1;
}
// 4AC5A0 AI_GoblinGrunt::OnDeath: Sets state 9 (dead), then the humanoid death.
void Goblin_4AB330::OnDeath()
{
    m_244 = 9;
    OnDeath_4B7D80();
}
// 4AC8D0 Goblin_UseNormalIdle: Sets the idle animation of both goblin tables to 0xAC and reloads them into the controller.
void __fastcall Goblin_UseNormalIdle(Anim_4AB330 *a)
{
    g_788560 = (char *)0xac;
    g_788590 = (char *)0xac;
    a->v0fc();
}
// 4AC8F0 Goblin_UseCombatIdle: Sets the idle animation of both goblin tables to 0x1EB and reloads them into the controller.
void __fastcall Goblin_UseCombatIdle(Anim_4AB330 *a)
{
    g_788560 = (char *)0x1eb;
    g_788590 = (char *)0x1eb;
    a->v0fc();
}
// 4AD430 Gold_GetAvatarRoom: Returns how much more gold the Avatar can take (limit 9999).
int Gold_GetAvatarRoom(void) { return 9999 - Gold_GetAvatarAmount(); }
static inline unsigned short lookup(unsigned n)
{
    for (int i = 0; i < 6; i++)
        if (n <= g_tab_4AB330[i].th)
            return g_tab_4AB330[i].s;
    return 0x38c;
}
// 4AD550 Gold_SplitForAvatar: Splits a gold object so that the first part fits into the Avatar's limit; the rest is given back as a new object in the second argument.
void __fastcall Gold_SplitForAvatar(ElemSlot_4AB330 *a, ElemSlot_4AB330 *b)
{
    Npc_4AB330 *np = g_Npc_4AB330;
    ElemSlot_4AB330 e1;
    e1.set(np->Find());
    unsigned n = Gold_GetPileAmount(*a);
    unsigned t = 9999 - Gold_GetAvatarAmount_4AD2F0();
    if (t == 0) {
        b->Release(b->v);
        int x = a->v;
        b->v = x;
        b->AddReference(x);
        a->Release(a->v);
        a->v = 0;
    } else if (n > t) {
        a->snd(0x11, t);
        n -= t;
        unsigned short k = lookup(n);
        e1.AssertValid();
        *b = Object_CreateAt(k, g_Recs_4AB330[e1.v].id->GetPosition(), 0);
        b->AssertValid();
        g_Recs_4AB330[b->v].id->AddFlags(2);
        b->snd(0x11, n);
    } else {
        b->Release(b->v);
        b->v = 0;
    }
}
// 4AD820 Arrows_GetQuiverRoom: Returns how many more arrows fit into the Avatar's quiver (limit 999).
int Arrows_GetQuiverRoom(void) { return 999 - Arrows_GetQuiverCount(); }
