#include "actor/Appearance_5A8660.h"

struct TreeH_5A8A70 : Tree_5A8660 {
    inline Node_5A8660 *find(int id, Node_5A8660 *m, int k)
    {
        if (m->m9c == id && m->ma4 == k)
            return m;
        Node_5A8660 *r;
        if (m->mb4) { r = FindElement(id, m->mb4, k); if (r) return r; }
        if (m->mb8) { r = FindElement(id, m->mb8, k); return r; }
        return 0;
    }
};
// 5A8A70 Appearance::AttachElement: Attaches a foreign node under the node with a name number; returns the new attachment mask.
int Tree_5A8660::AttachElement(Node_5A8660 *x, int id, int k)
{
    return AttachElementTo(x, ((TreeH_5A8A70 *)this)->find(id, m174, k));
}

// 5A9180 Appearance::CollectAttachment: Recursive part of RemoveAttachment: detaches the nodes with the mask and returns them as one tree.
Node_5A8660 *Tree_5A8660::CollectAttachment(Node_5A8660 *n, int id)
{
    Node_5A8660 *r = 0;
    if (n) {
        Node_5A8660 *a = CollectAttachment(n->mb4, id);
        Node_5A8660 *b = CollectAttachment(n->mb8, id);
        if (n->ma4 != id && (n->ma4 == 0 || id != -1)) {
            if (a) {
                r = a;
                while (a->mb8)
                    a = a->mb8;
                a->mb8 = b;
            } else
                r = b;
        } else {
            DetachElement(n, 0);
            n->ma4 = 0;
            n->mb4 = a;
            n->mb8 = b;
            for (; a; a = a->mb8)
                a->mb0 = n;
            r = n;
        }
    }
    return r;
}

#define Z1_(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define Z2_(a) Z1_(a##0) Z1_(a##1) Z1_(a##2) Z1_(a##3) Z1_(a##4) Z1_(a##5) Z1_(a##6) Z1_(a##7) Z1_(a##8) Z1_(a##9)
#define Z3_(a) Z2_(a##0) Z2_(a##1) Z2_(a##2) Z2_(a##3) Z2_(a##4) Z2_(a##5) Z2_(a##6) Z2_(a##7) Z2_(a##8) Z2_(a##9)
#define Z4_(a) Z3_(a##0) Z3_(a##1) Z3_(a##2) Z3_(a##3) Z3_(a##4) Z3_(a##5) Z3_(a##6) Z3_(a##7) Z3_(a##8) Z3_(a##9)
Z4_(zt4_0_)
Z4_(zt4_1_)
Z4_(zt4_2_)
Z4_(zt4_3_)
Z4_(zt4_4_)
Z4_(zt4_5_)
Z3_(zt3_0_)
Z3_(zt3_1_)
Z3_(zt3_2_)
Z3_(zt3_3_)
Z2_(zt2_0_)
Z2_(zt2_1_)
Z2_(zt2_2_)
Z1_(zt1_0_)
Z1_(zt1_1_)
Z1_(zt1_2_)
Z1_(zt1_3_)
Z1_(zt1_4_)
#include "actor/Appearance_5A9000.h"
#define DAT(M) ((M)->loc.data() + (M)->loc.off)
#define FD(M, K) (*(float *)(DAT(M) + K))
static inline char *dat_5A97B0(Loc_5A6460 *l) { return l->off + l->data(); }
// 5A97B0 Appearance::ComputeBoundingSphere: Finds center and radius of the sphere around all nodes and stores them.
float O_5A83D0::ComputeBoundingSphere(N_5A6460 *n, void *o) {
    V3_5A97B0 *out = (V3_5A97B0 *)o;
    Q_5A97B0 q1, q2;
    volatile float best = 0; volatile float r = 0;
    V3_5A97B0 prev;
    prev.x = prev.y = prev.z = 0;
    V3_5A97B0 a;
    while (n) {
        a = *(V3_5A97B0 *)n->vd8;
        q2.a = *(float *)&n->x100.a;
        q2.v = *(V3_5A97B0 *)&n->x100.v;
        if (n->ma8) goto mesh;
        {
            N_5A6460 *c = n->mb4;
            if (c && c->mb8) goto bc5;
            if (!(a.x == prev.x && a.y == prev.y && a.z == prev.z)) goto c22;
            if (!(q2.v.x == q1.v.x && q2.v.y == q1.v.y && q2.v.z == q1.v.z && q2.a == q1.a)) goto bf6;
            n = n->mb4;
        }
    }
    return best;
mesh: {
            Mesh_5A6460 *m = n->ma8;
            Loc_5A6460 *l = &m->loc;
            if (l->data()) {
                V3_5A97B0 lo, hi;
                lo = *(V3_5A97B0 *)(dat_5A97B0(l) + 0x18);
                hi = *(V3_5A97B0 *)(dat_5A97B0(l) + 0x24);
                m = m->GetCoarserLevel();
                if (m) {
                    do {
                        if (FD(m, 0x18) < lo.x) lo.x = FD(m, 0x18);
                        if (FD(m, 0x1c) < lo.y) lo.y = FD(m, 0x1c);
                        if (FD(m, 0x20) < lo.z) lo.z = FD(m, 0x20);
                        if (FD(m, 0x24) > hi.x) hi.x = FD(m, 0x24);
                        if (FD(m, 0x28) > hi.y) hi.y = FD(m, 0x28);
                        if (FD(m, 0x2c) > hi.z) hi.z = FD(m, 0x2c);
                        m = m->GetCoarserLevel();
                    } while (m);
                    *out = (lo + hi) / 2.0f;
                    best = (hi - *out).GetLength();
                } else {
                    *out = *(V3_5A97B0 *)(l->off + l->data() + 8);
                    best = *(float *)(dat_5A97B0(l) + 0x14);
                }
            }
            float d;
            if (n->mb4) {
                r = ((T_5A97B0 *)this)->ComputeElementReach(n->mb4);
                d = out->GetLength() + r;
            } else {
                d = r;
            }
            if (d > *(float *)&best) best = d;
            goto done;
    }
bc5: *out = a; best = ((T_5A97B0 *)this)->ComputeElementReach(n->mb4); goto done;
bf6: *out = prev; Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26(g_str_79CD1C); return best;
c22: *out = a; if (n->mb4) { best = ((T_5A97B0 *)this)->ComputeElementReach(n->mb4); goto done; } goto done;
done: return best;
}
