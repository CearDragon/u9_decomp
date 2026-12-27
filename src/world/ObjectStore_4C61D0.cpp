// vc5flags: /Og-
#include "world/ObjectStore_4C61D0.h"
#include "world/ObjectStore_748998.h"
#include "world/ObjectStore_4C61D0_2.h"

/* Area_4C61D0: fun_004c61d0, fun_004c6260, fun_004c6300, fun_004c6ee0, fun_004c7250, fun_004c9b10, fun_004c9cc0, fun_004c9e30, fun_004ca680 (A14k_sonnet) */
// 4C61D0 ObjectStore::ContainsAddress: Returns 1 if a memory address lies in one of the two pools. No direct callers.
int Cls_4C61D0::ContainsAddress(int a) {
    int d = a - sb.base;
    if (d >= 0 && d < sb.size) return 1;
    d = a - sa.base;
    if (d >= 0 && d < sa.size) return 1;
    return 0;
}
inline int Rd() { return g_Recs_4C61D0 != 0 ? 1 : 0; }
// 4C6260 ObjectStore::ObjectStore: Constructor: two empty pools, no limbo object.
Cls_4C61D0::Cls_4C61D0(int a) {
    if (!Rd()) HandleTable_Init();
    m0c = (Own_4C61D0 *)a;
    InitPools();
    sa.owner = this;
    sb.owner = this;
}
// 4C6300 ObjectStore::InitPools: Reserves 12 MB of address space for each of the two pools and sets them up for a map.
void Cls_4C61D0::InitPools() {
    int b;
    for (b = 0; b < 0x200; b++) tab[b] = 0;
    m85c = 0;
    m58 = m0c->m20;
    m08 = 0;
    int c = m0c->m30 >> 5;
    int a = m0c->m2c >> 5;
    if (c == 0) c = 1;
    if (a == 0) a = 1;
    sa.Init_4D16E0(0, 0xc00000, c, a, 0);
    sb.Init_4D16E0(0, 0xc00000, c, a, 1);
    m04 = 0;
}
// 4C6EE0 DestroyGlobal_DeletingObjects: Exit handler for the list of objects that are being deleted.
void __stdcall DestroyGlobal_DeletingObjects() { g_Glob_4C6EE0.Glob_4C6EE0::~Glob_4C6EE0(); }
// 4C7250 ObjectStore::RelocateContents: Gives all contained objects the new address of their container.
void Cls_4C61D0::RelocateContents(Node_4C61D0 *n, int a, int b) {
    int *prev;
    int p = GetProperty(n, 5);
    if (p) {
        if (m58 > 0 && n->w0a <= 0x1ff && !(g_Npc_4C61D0[n->w0a].f48 & 0x800)) return;
        prev = 0;
        while (p) {
            Node_4C61D0 *cur = p ? (Node_4C61D0 *)(p + sb.base) : 0;
            int nx = cur->next;
            Node_4C61D0 *r = RelocateObject(cur, a, b);
            r->SetOwner(n, r->IsInNpcInventory());
            int nd = (int)r - sb.base;
            if (prev == 0) SetProperty(n, 5, nd);
            else *prev = nd;
            prev = (int *)r;
            p = nx;
        }
    }
}
// 4C9B10 ObjectStore::ShowChunk: Shows all objects of a chunk.
void Cls_4C61D0::ShowChunk(int a, int b) {
    int *p = sa.GetCellHead(a, b);
    if (p) {
        Node_4C61D0 *n = pa(p);
        while (n) {
            ShowObject(n);
            n = pa(&n->next);
        }
    }
    p = sb.GetCellHead(a, b);
    if (p) {
        Node_4C61D0 *m = pb(p);
        while (m) {
            ShowObject(m);
            m = pb(&m->next);
        }
    }
    if (g_Flag_4C61D0 == 1) {
        Q_4C61D0 *q = g_Sys_4C61D0->tab[b * g_Sys_4C61D0->w4c + a].head;
        while (q) {
            if (q->f14 & 1) {
                Node_4C61D0 *r = q->f0c;
                int *t = FindSlot(r);
                if (t == 0 || !(r->f14 & 0x20)) {
                    if (t == 0) {
                        InstantiateObject(r);
                        t = FindSlot(r);
                    }
                    ShowObject(r);
                }
            }
            q = q->next;
        }
    }
}
// 4C9CC0 ObjectStore::ShowChunkOfFlaggedTypes: Unused. Shows only those objects of a chunk whose type has flag 0x40.
void Cls_4C61D0::ShowChunkOfFlaggedTypes(int a, int b) {
    int *p; Node_4C61D0 *o; Node_4C61D0 *n;
    p = sa.GetCellHead(a, b);
    if (p) {
        n = pa(p);
        while (n) {
            unsigned short id = n->w0a;
            if ((g_R16_4C61D0[id].w8 & 0x40) == 0x40) ShowObject(n);
            n = pa(&n->next);
        }
    }
    p = sb.GetCellHead(a, b);
    if (p) {
        o = pb(p);
        while (o) {
            unsigned short jd = o->w0a;
            if ((g_R16_4C61D0[jd].w8 & 0x40) == 0x40) ShowObject(o);
            o = pb(&o->next);
        }
    }
}
// 4C9E30 ObjectStore::HideChunk: Hides all objects of a chunk.
void Cls_4C61D0::HideChunk(int a, int b) {
    int *p; Node_4C61D0 *o; Node_4C61D0 *n;
    p = sa.GetCellHead(a, b);
    if (p) {
        n = pa(p);
        while (n) {
            unsigned fl = n->f14;
            if (fl & 0x20) HideObject(n, 0);
            n = pa(&n->next);
        }
    }
    p = sb.GetCellHead(a, b);
    if (p) {
        o = pb(p);
        while (o) {
            unsigned gl = o->f14;
            if (gl & 0x20) HideObject(o, 0);
            o = pb(&o->next);
        }
    }
}
// 4CA680 ObjectStore::ActivateChunkCollision: Enters the collision bodies of all objects of a chunk in the collision space.
void Cls_4C61D0::ActivateChunkCollision(int a, int b) {
    int p;
    int *q; Node_4C61D0 *r; Node_4C61D0 *s;
    Q_4C61D0 *t; Node_4C61D0 *u; int *v;
    unsigned short w; unsigned x; unsigned y;
    q = sa.GetCellHead(a, b);
    if (q) {
        r = pa(q);
        while (r) {
            w = r->w0a;
            if (!(g_R16_4C61D0[w].w8 & 0x40) || ((x = r->f14), (x & 0x10))) CreateCollisionBody(r);
            r = pa(&r->next);
        }
    }
    q = sb.GetCellHead(a, b);
    if (q) {
        s = pb(q);
        while (s) {
            y = s->f14;
            if (y & 0x10) CreateCollisionBody(s);
            s = pb(&s->next);
        }
    }
    p = g_Sys_4C61D0->w54;
    g_Sys_4C61D0->w54 = 1;
    if (g_Flag_4C61D0 != 0) {
        t = g_Sys_4C61D0->tab[b * g_Sys_4C61D0->w4c + a].head;
        while (t) {
            if (t->f14 & 1) {
                u = t->f0c;
                v = FindSlot(u);
                if (v == 0 || *v == 0) {
                    if (v == 0) InstantiateObject(u);
                    CreateCollisionBody(u);
                }
            }
            t = t->next;
        }
    }
    g_Sys_4C61D0->w54 = p;
}

/* Pk_S5a: fun_004c62c0 (S5a_sonnet) */
// 4C62C0 ObjectStore::~ObjectStore: Destructor: gives the memory of both pools back.
vptr_00748998::~vptr_00748998() { sb.Destroy(); sa.Destroy(); if (Rd_748998()) HandleTable_Free(); }

/* Pk_O6g: fun_004c63e0, fun_004c6520, fun_004c6f50 (O6g_sonnet) */
/* Pk_N2i: fun_004c63e0, fun_004c6520 (N2i_sonnet) */
// 4C63E0 ObjectStore::CreateObject: Makes a new object record of a type in limbo and returns it.
Node_4C63E0 *Reg_4C63E0::CreateObject(unsigned short id, unsigned short w, Pos_4C63E0 pos, unsigned flags)
{
    Node_4C63E0 *node = sel(flags)->AllocRecord(pos.x >> 12, pos.y >> 12);
    if (node) {
        if (flags & 1) {
            memset(node, 0, 0x18);
        } else {
            memset(node, 0, 0x20);
            node->w18 = w;
        }
        node->w0a = id;
        flags &= 0xffffffcf;
        flags &= 0x1fffff;
        flags |= 0xffc00000;
        node->f14 = flags | 4;
        Quat_4C63E0 q = g_ident_4C63E0;
        node->SetRotation(&q.w);
        node->next = m04;
        m04 = (int)node - sel(flags)->base;
        if (flags & 1) m04 = -m04;
    }
    return node;
}

// 4C6520 ObjectStore::ReleaseInstance: Hides an object and destroys its model, body and slot.
void Reg_4C6520::ReleaseInstance(Node_4C6520 *n)
{
    if (n->f14 & 0x20) HideObject(n, 0);
    if (n->f14 & 0x100000) g_Sys_4C6520->RemoveObjectLinks(n);
    if (n->f14 & 0x10) DestroyInstance(n, 0);
    int p = GetProperty(n, 4);
    if (p) HandleTable_SetObject(p, 0, this);
}
// one-letter names: under /Og- the name decides the stack slot (rule 197)
// 4C6F50 ObjectStore::UnlinkObject: Takes an object out of its landscape cell into limbo and hides its gumps.
void Reg_4C6F50::UnlinkObject(Node_4C6F50 *node)
{
    int p;              // segment base
    int *a;             // cell
    int b;              // index
    int c;              // property number
    int d;              // property handle
    Row_4C6F50 *e;
    int f;              // row index
    Space_4C6F50 *g;
    Prop_4C6F50 *h;
    int i;              // space index
    int j;              // property index
    Node_4C6F50 *k;
    Node_4C6F50 *l;
    if (g_Type_4C6F50[node->gid()].w8 & 0x10) {
        for (b = 0; b < 2; b++) {
            c = (b != 0) + 8;
            d = GetProperty(node, c);
            if (d) {
                i = d >> 16;
                f = (d >> 8) & 0xff;
                j = (d & 0xff) - 1;
                g = g_Spaces_4C6F50->a8[i];
                e = g->a24;
                while (f > 0) {
                    e = e->next;
                    f--;
                }
                h = e->a20;
                while (j > 0) {
                    h = h->next;
                    j--;
                }
                h->f40 &= ~1u;
                SetProperty(node, c, 0);
            }
        }
    }
    if (node->f14 & 0x800) ObjectGump_ShowForObject(node, 0);
    if (node->f14 & 0x100000) g_Sys_4C6F50->RemoveObjectLinks(node);
    Seg_4C6F50 *m = (node->f14 & 1) ? &sa : &sb;
    a = m->GetCellHead(node->GetX() >> 10, node->GetY() >> 10);
    Seg_4C6F50 *n = (node->f14 & 1) ? &sa : &sb;
    p = n->base;
    if (node == (Node_4C6F50 *)(*a ? *a + p : 0)) {
        *a = node->next;
    } else {
        k = (Node_4C6F50 *)(*a ? *a + p : 0);
        while (k) {
            l = (Node_4C6F50 *)(k->next ? k->next + p : 0);
            if (node == l) {
                k->next = node->next;
                break;
            }
            k = l;
        }
    }
    node->next = m04;
    Seg_4C6F50 *o = (node->f14 & 1) ? &sa : &sb;
    m04 = (int)node - o->base;
    if (node->f14 & 1) m04 = -m04;
    if (m08 && (node->f14 & 0x20)) HideObject(node, 0);
    node->f14 |= 4;
}
