/* D3c: skeleton tree: constructor, destructor, bounds of all bones */
#include "mesh/ModelTree_5A4660.h"
// 5A4660 ModelTree::ModelTree: Unused. Constructor: empty tree with default distances 500, 1500 and 2000 and an empty bounding box.
T_5A4660_D3c *T_5A4660_D3c::f5a4660_D3c(int)
{
    m8 = 0;
    mc = 0;
    m14 = 0;
    m18 = 0;
    m98 = 500;
    m9c = 1500;
    ma0 = 2000;
    ma4 = -1;
    v1c.Set(0, 0, 0);
    m28 = 0;
    v2c.Set(0, 0, 0);
    m38 = 0;
    m3c = 0;
    w44 = 0;
    v48.Set(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    v54.Set(1.175494351e-38f, 1.175494351e-38f, 1.175494351e-38f);
    it0.SetList(this);
    ita8.SetList(this);
    return this;
}
// 5A4710 ModelTree::~ModelTree: Unused. Destructor: deletes all nodes of the tree.
void T_5A4660_D3c::f5a4710_D3c()
{
    it0.First_4FB070();
    N_5A4660_D3c *n = it0.GetCurrent();
    while (n) {
        N_5A4660_D3c *nx = it0.Next_4FB0A0();
        if (n) n->v0(1);
        n = nx;
    }
    operator delete(m10);
}
// 5A4880 not named: Unused method with one argument that only returns 1; between the functions of the model tree.
char __stdcall f5a4880_D3c(int) { return 1; }
// box, sphere and weighted centre of a bone and everything below it
// 5A4890 ModelTree_AccumulateBounds: Unused. Goes through a node tree and collects bounding box, bounding sphere, volume and weighted center of all meshes.
void __fastcall ModelTree_AccumulateBounds(N_5A4660_D3c *n, V3_5A4660_D3c *mn, V3_5A4660_D3c *mx, V3_5A4660_D3c *cen, float *rad, V3_5A4660_D3c *sum, float *vol, const Hm_5A4660_D3c *m)
{
    Hm_5A4660_D3c ha, hb, hc, hd;
    if (n) {
        ha.SetScaleXYZ(n->v34.x, n->v34.y, n->v34.z);
        n->w7c.ToMatrixTransposed(&hb);
        Matrix34_Multiply(&ha, &hb, &hc);
        hc.SetPosition(&n->v40);
        Matrix34_Multiply(&hc, m, &hd);
        if (n->m20) {
            int cnt = n->m20->n40;
            V3_5A4660_D3c *src = n->m20->GetPoints();
            V3_5A4660_D3c *tv = new V3_5A4660_D3c[cnt];
            int i, k;
            for (i = 0; i < cnt; i++, src++) {
                hd.TransformPointTo(src, &tv[i]);
                if (tv[i].x > mx->x) mx->x = tv[i].x;
                if (tv[i].x < mn->x) mn->x = tv[i].x;
                if (tv[i].y > mx->y) mx->y = tv[i].y;
                if (tv[i].y < mn->y) mn->y = tv[i].y;
                if (tv[i].z > mx->z) mx->z = tv[i].z;
                if (tv[i].z < mn->z) mn->z = tv[i].z;
            }
            Face_5A4660_D3c *q = n->m20->GetFaces();
            V3_5A4660_D3c v[3];
            V3_5A4660_D3c c;
            float w;
            if (n->m20->flag7()) {
                for (k = 0; k < 3; k++) v[k] = tv[q->e[k].idx];
                c = (v[0] + v[1] + v[2]) / 3.0f;
                crossb_D3c(v[2] - v[0], v[1] - v[0]).GetLength();
            } else {
                int nf = n->m20->n38;
                for (i = 0; i < nf; q++, i++) {
                    for (k = 0; k < 3; k++) v[k] = tv[q->e[k].idx];
                    if (q->flag10()) {
                        V3_5A4660_D3c nn = crossb_D3c(v[2] - v[0], v[1] - v[0]);
                        w = nn.GetLength() * 3.0f;
                        c = (v[0] + v[1] + v[2]) * 1.33333337f;
                        *sum += c * w;
                        *vol += w;
                    } else {
                        V3_5A4660_D3c nn = crossb_D3c(v[2] - v[0], v[1] - v[0]);
                        w = (v[0].Dot(nn));
                        c = v[0] + v[1] + v[2];
                        *sum += c * w;
                        *vol += w;
                    }
                }
            }
            delete[] tv;
            V3_5A4660_D3c b;
            hd.TransformPointTo(&n->m20->c8, &b);
            if (*rad == 0.0f) {
                *rad = n->m20->r14;
                *cen = b;
            } else if (n->m20->r14 > 0.0f) {
                V3_5A4660_D3c d;
                d = b - *cen;
                float t = d.GetLength() + n->m20->r14;
                if (t > *rad) {
                    d.Normalize();
                    d *= (t - *rad) * 0.5f;
                    *cen += d;
                    *rad = (t + *rad) * 0.5f;
                }
            }
        }
        ModelTree_AccumulateBounds(n->m28, mn, mx, cen, rad, sum, vol, &hd);
        ModelTree_AccumulateBounds(n->m2c, mn, mx, cen, rad, sum, vol, m);
    }
}
// 5A4E40 ModelTree::ComputeBounds: Unused. Computes bounding box, sphere, center of mass, volume, inertia and height of the whole tree.
void T_5A4660_D3c::ComputeBounds(int)
{
    Hm_5A4660_D3c h;
    v48.Set(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f);
    v54.Set(1.175494351e-38f, 1.175494351e-38f, 1.175494351e-38f);
    v1c.Set(0, 0, 0);
    m28 = 0;
    v60 = V3_5A4660_D3c(0, 0, 0);
    m6c = 0;
    ModelTree_AccumulateBounds(m8, &v48, &v54, &v1c, &m28, &v60, &m6c, &h);
    if (m6c == 0.0f) {
        v60 = v48 + v54;
        m6c = 0.01f;
    } else {
        v60 *= 0.25f / m6c;
        if (m6c < 0.0f) m6c = -m6c;
        m6c *= 0.1666666716337204f;
    }
    m70.SetFromBox(&v48, &v54, m6c);
    float d = v54.z - v48.z;
    if (d < 0.0f) d = -d;
    m3c = d;
    v2c = v1c;
    m38 = m28;
    v2c.z = v48.z - m3c * -0.5f;
    v1c.Set(0, 0, 0);
    if (m8) m28 = ComputeRootSphere(m8, &v1c);
    else m28 = 0;
}
// position of a bone: sum over its parents
// 5A4FC0 ModelNode_SumParentOffsets: Unused. Returns the sum of the offsets of a node and all its parents.
V3_5A4660_D3c __stdcall ModelNode_SumParentOffsets(const N_5A4660_D3c *n)
{
    V3_5A4660_D3c s;
    s = n->v40;
    N_5A4660_D3c *const *p = &n->m24;
    while (*p) {
        s += (*p)->v40;
        p = &(*p)->m24;
    }
    return s;
}
