// vc5flags: /Ob2
/* Pk_N1b: fun_005a8660, fun_005a8b00, fun_005a8d20, fun_005a8da0, fun_005a9300, fun_005a9340, fun_005a9400, fun_005a9450 (N1b_sonnet) */
/* Area_5A8660: fun_005a8660, fun_005a8b00, fun_005a8d20, fun_005a8da0, fun_005a9300, fun_005a9340, fun_005a9400, fun_005a9450 (A12f_sonnet) */
#include "actor/Appearance_5A8660.h"
// 5A8660 Appearance::DetachElement: Takes a node out of the tree, with or without its children, and returns it; when several roots are left, a node DUMMY_ROOT_NODE becomes their parent.
Node_5A8660 *Tree_5A8660::DetachElement(Node_5A8660 *n, char keep)
{
    if (!(g_dflag_5A8660 & 1)) {
        g_dflag_5A8660 |= 1;
        g_did_5A8660 = g_mgr_5A8660->FindId(s_dummy_5A8660);
    }
    if (n) {
        if (n->mb0) {
            Node_5A8660 *c = n->mb0->mb4;
            if (n == c)
                n->mb0->mb4 = n->mb8;
            else {
                while (c->mb8 != n)
                    c = c->mb8;
                c->mb8 = n->mb8;
            }
            if (!keep && n->mb4) {
                Node_5A8660 *k = n->mb4;
                k->mb0 = n->mb0;
                k->ma0 = n->ma0;
                while (k->mb8) {
                    k = k->mb8;
                    k->mb0 = n->mb0;
                    k->ma0 = n->ma0;
                }
                k->mb8 = n->mb0->mb4;
                n->mb0->mb4 = n->mb4;
                n->mb4 = 0;
            }
        } else {
            Node_5A8660 *c = m174;
            if (n == c)
                m174 = n->mb8;
            else {
                while (c->mb8 != n)
                    c = c->mb8;
                c->mb8 = n->mb8;
            }
            if (!keep && n->mb4) {
                Node_5A8660 *k = n->mb4;
                k->mb0 = n->mb0;
                k->ma0 = n->ma0;
                while (k->mb8) {
                    k = k->mb8;
                    k->mb0 = n->mb0;
                    k->ma0 = n->ma0;
                }
                k->mb8 = m174;
                m174 = n->mb4;
                n->mb4 = 0;
            }
        }
        if (m174 && m174->mb8) {
            Node_5A8660 *d = new Node_5A8660;
            d->m9c = g_did_5A8660;
            d->mb4 = m174;
            for (Node_5A8660 *c = m174; c; c = c->mb8) {
                c->mb0 = d;
                c->ma0 = g_did_5A8660;
            }
            m174 = d;
        }
        RebuildElementList();
        recalc();
    }
    n->mb8 = 0;
    n->mb0 = 0;
    n->ma0 = 0;
    return n;
}
// 5A8B00 Appearance::AttachElementTo: Attaches a foreign node under a given node and marks it with a free bit; returns that attachment mask, or -2 when a node is missing.
int Tree_5A8660::AttachElementTo(Node_5A8660 *n, Node_5A8660 *p)
{
    int res = -2;
    if (n && p) {
        unsigned r = 0;
        unsigned b = m19c;
        unsigned m = 0;
        if (b != 0x7fffffff) {
            m = 1;
            while (b & m)
                m <<= 1;
            r = m | b;
            m19c = r;
        } else {
            b = m1a0;
            if (b != 0x7fffffff) {
                m = 1;
                while (b & m)
                    m <<= 1;
                r = m | b;
                m1a0 = r;
                m |= 0x80000000;
            }
        }
        res = m;
        if (m) {
            MarkAttachment(n, m);
            Node_5A8660 *c = p->mb4;
            if (c) {
                while (c->mb8)
                    c = c->mb8;
                c->mb8 = n;
            } else
                p->mb4 = n;
            Node_5A8660 *q = n;
            do {
                q->mb0 = p;
                q->ma0 = p->m9c;
                q = q->mb8;
            } while (q);
            RebuildElementList();
            recalc();
        }
    }
    return res;
}
// 5A8D20 Appearance::MergeElements: Joins a second model part with the tree node by node, so that worn pieces follow the same bones; returns the attachment mask.
unsigned Tree_5A8660::MergeElements(Node_5A8660 *n)
{
    unsigned r = 0;
    if (n) {
        unsigned b = m19c;
        unsigned m = 0;
        if (b != 0x7fffffff) {
            m = 1;
            while (b & m)
                m <<= 1;
            r = m | b;
            m19c = r;
        } else {
            b = m1a0;
            if (b != 0x7fffffff) {
                m = 1;
                while (b & m)
                    m <<= 1;
                r = m | b;
                m |= 0x80000000;
                m1a0 = r;
            }
        }
        r = m;
        if (m)
            MergeElementTree(n, m);
    }
    return r;
}
// 5A8DA0 Appearance::MergeElementTree: Takes a foreign tree apart and hangs each node with zero offset under the node with the same number; nodes without a counterpart are deleted.
void Tree_5A8660::MergeElementTree(Node_5A8660 *n, unsigned mask)
{
    if (!(g_sflag_5A8660 & 1)) {
        g_sflag_5A8660 |= 1;
        g_s1_5A8660.V3_5A8660::V3_5A8660(0, 0, 0);
        atexit(DestroyGlobal_MergeZeroPosition_5A8FE0);
    }
    if (!(g_sflag_5A8660 & 2)) {
        g_sflag_5A8660 |= 2;
        g_s2_5A8660.X_5A8660::X_5A8660();
        atexit(DestroyGlobal_MergeIdentityRotation_5A8FF0);
    }
    if (n) {
        MergeElementTree(n->mb4, mask);
        n->mb4 = 0;
        MergeElementTree(n->mb8, mask);
        n->mb8 = 0;
        n->ma4 = mask;
        n->ma0 = n->m9c;
        n->mf0 = g_s2_5A8660.a;
        n->mf4 = g_s2_5A8660.v;
        if (!(n->mc4 & 1)) {
            n->m124 = 0;
            n->mc4 |= 1;
            g_cat_5A8660.Light_MarkElementDirty(n, 2);
        }
        n->mcc = g_s1_5A8660;
        if (!(n->mc4 & 1)) {
            n->m124 = 0;
            n->mc4 |= 1;
            g_cat_5A8660.Light_MarkElementDirty(n, 2);
        }
        if (!AddElement(n))
            delete n;
        RebuildElementList();
        recalc();
    }
}
// 5A9300 Appearance::MarkAttachment: Writes an attachment mask into a node, its children and siblings.
void Tree_5A8660::MarkAttachment(Node_5A8660 *n, int v)
{
    if (n) {
        n->ma4 = v;
        if (n->mb4)
            MarkAttachment(n->mb4, v);
        if (n->mb8)
            MarkAttachment(n->mb8, v);
    }
}
// 5A9340 Appearance::RebuildElementList: Builds the flat list of all nodes again after the tree has changed.
void Tree_5A8660::RebuildElementList()
{
    m178 = m174;
    if (m174) {
        m174->mc8 = 0;
        AppendToElementList(m174->mb4);
        AppendToElementList(m174->mb8);
    }
}
// 5A9400 Appearance::AppendToElementList: Recursive part of RebuildElementList: appends a node and the tree below to the list.
void Tree_5A8660::AppendToElementList(Node_5A8660 *n)
{
    if (n) {
        m178->mc8 = n;
        n->mc8 = 0;
        m178 = n;
        AppendToElementList(n->mb4);
        AppendToElementList(n->mb8);
    }
}
// 5A9450 Appearance::ComputeElementReach: Returns the largest distance of the meshes of the tree from the center; the node COLLISIONBOX is left out.
float Tree_5A8660::ComputeElementReach(Node_5A8660 *n)
{
    float r = 0;
    Geo_5A8660 *g = n->ma8;
    if (g && g->data()) {
        V3_5A8660 a = *(V3_5A8660 *)g->at(0x18);
        V3_5A8660 b = *(V3_5A8660 *)g->at(0x24);
        Geo_5A8660 *h = g->GetCoarserLevel();
        if (h) {
            do {
                if (h->fl(0x18) < a.x)
                    a.x = h->fl(0x18);
                if (h->fl(0x1c) < a.y)
                    a.y = h->fl(0x1c);
                if (h->fl(0x20) < a.z)
                    a.z = h->fl(0x20);
                if (h->fl(0x24) > b.x)
                    b.x = h->fl(0x24);
                if (h->fl(0x28) > b.y)
                    b.y = h->fl(0x28);
                if (h->fl(0x2c) > b.z)
                    b.z = h->fl(0x2c);
                h = h->GetCoarserLevel();
            } while (h);
            V3_5A8660 c;
            c = (a + b) / 2.0f;
            r = (b - c).GetLength();
            r = c.GetLength() + r;
        } else {
            char *s = g->data();
            r = ((V3_5A8660 *)g->at(8))->GetLength() + *(float *)(s + g->m34 + 0x14);
        }
    }
    if (n->mb4) {
        float t = ComputeElementReach(n->mb4);
        if (t > r)
            r = t;
    }
    r = n->md8.GetLength() + r;
    if (n->mb8) {
        float t = ComputeElementReach(n->mb8);
        if (t > r)
            r = t;
    }
    if (!g_cid_5A8660)
        g_cid_5A8660 = g_mgr_5A8660->FindId(s_colbox_5A8660);
    if (n->m9c == g_cid_5A8660)
        return 0.0f;
    return r;
}
