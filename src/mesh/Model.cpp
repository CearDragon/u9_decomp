#include "mesh/ModelTree_5A3980.h"

// 5A45F0 SoftPolygon::StepShade: Moves the packed depth and brightness by n lines and 16 pixels.
void E_5A3980::StepShade(int n) {
    m4 += m28 * n + m24 * 16;
}
// 5A4610 SoftEdge_Set: Packs start, slope and line range of an edge into two words.
void Rec_5A4610::SoftEdge_Set(int x, u32 y, u32 z) {
    a = _rotl(g_afc5d4_5A3980 + x, 16) | (z & 0x1ff) << 7;
    b = _rotl(y, 16) & 0xffff007f | (z >> 9 & 0xff80);
}
// 5A47F0 ModelTree::AddNode: Adds a node: the first as root, later ones as last child of the node with the parent name; returns 0 if there is no such parent.
char T_5A4760::AddNode(N_5A4760 *n) {
    if (!m8) {
        m8 = n;
        mc = n;
        m14++;
        return 1;
    }
    N_5A4760 *f;
    if (n->m14 && (f = FindNodeByName(n->m14, 0)) != 0) {
        n->m24 = f;
        n->m1c = f->m18;
        m14++;
        N_5A4760 *c = f->m28;
        if (!c) {
            f->m28 = n;
            mc->mc = n;
            mc = n;
            return 1;
        }
        while (c->m2c) c = c->m2c;
        c->m2c = n;
        mc->mc = n;
        mc = n;
        return 1;
    }
    return 0;
}
// 5A5010 ModelTree_BakeOrientations: Unused. Turns the orientations of all nodes into changed mesh points, starting at the root.
void __fastcall ModelTree_BakeOrientations(T_5A4760 *t) {
    Fw_5A3980 w;
    if (t && t->m8) ModelNode_BakeOrientation(t->m8, &w);
}

// 5A5040 ModelNode_BakeOrientation: Rotates the mesh points and the offset of a node by the remaining rotation, updates the mesh and goes on with children and siblings.
void __fastcall ModelNode_BakeOrientation_5A5040(N_5A4760 *n, Fw_5A3980 *p) {
    Fw_5A3980 a;
    Hm_5A3980 h1, h2;
    Fw_5A3980 b, c;
    c.SetFromMatrix(&n->h4c);
    b = Quaternion_Multiply(n->w7c, c.conj());
    n->w7c.set(b);
    a = Quaternion_Multiply(*p, n->w7c);
    if (n->m20) {
        a.ToMatrix(&h1);
        int cnt = n->m20->n40;
        float *q = (float *)n->m20->p58();
        V3_5A3980 o;
        while (cnt--) {
            h1.TransformPointTo(q, &o);
            q[0] = o.x; q[1] = o.y; q[2] = o.z;
            q += 3;
        }
        n->m20->BuildSortedFaceLists();
        n->m20->ComputeBounds(1);
    }
    p->ToMatrix(&h2);
    V3_5A3980 w;
    h2.TransformPointTo(&n->v40.x, &w);
    n->v40 = w;
    if (n->m28) ModelNode_BakeOrientation_5A5040(n->m28, &a);
    if (n->m2c) ModelNode_BakeOrientation_5A5040(n->m2c, p);
}
