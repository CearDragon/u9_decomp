#include "mesh/ModelTree_5A3980.h"
#include "mesh/ModelTree_5A51B0.h"

// 5A4760 ModelTree::FindNodeByName: Searches node, children and siblings for a name; returns the node or 0.
N_5A4760 *T_5A4760::FindNodeByName(char *name, N_5A4760 *n) {
    if (!n) n = m8;
    if (strcmp(n->m10, name) == 0) return n;
    if (n->m28) {
        N_5A4760 *r = FindNodeByName(name, n->m28);
        if (r) return r;
        if (n->m2c) return FindNodeByName(name, n->m2c);
    } else if (n->m2c) return FindNodeByName(name, n->m2c);
    return 0;
}

/* Pk_D3d: unused code 5A51B0 5A54E0 5A5810 5A5820 (D3d) */
static inline float max_5A51B0_D3d(const float &a, const float &b) { return a > b ? a : b; }
// 5A51B0 ModelTree::ComputeRootSphere: Unused. Finds the first node with a mesh, gives the center of its bounds and returns the radius that covers all children.
float Skel_5A51B0_D3d::ComputeRootSphere(Node_5A51B0_D3d *n, V3_5A51B0_D3d *out)
{
    Q_5A51B0_D3d id;
    Q_5A51B0_D3d q;
    double r0 = g_74ff74_D3d;
    float r = (float)r0;
    float t = 0;
    V3_5A51B0_D3d pos;
    V3_5A51B0_D3d zero;
    zero.x = zero.y = zero.z = 0;
    if (n) {
        for (;;) {
            if (!n) return r;
            pos = n->v40;
            *(int *)&q.a = n->m7c;
            q.v = n->v80;
            if (n->m20) {
           Mesh_5A51B0_D3d *m = n->m20;
            if (m) {
                V3_5A51B0_D3d a = m->v18;
                V3_5A51B0_D3d b = m->v24;
                Mesh_5A51B0_D3d *h = m->m34;
                if (h) {
                    do {
                        if (h->v18.x < a.x) a.x = h->v18.x;
                        if (h->v18.y < a.y) a.y = h->v18.y;
                        if (h->v18.z < a.z) a.z = h->v18.z;
                        if (h->v24.x > b.x) b.x = h->v24.x;
                        if (h->v24.y > b.y) b.y = h->v24.y;
                        if (h->v24.z > b.z) b.z = h->v24.z;
                        h = h->m34;
                    } while (h);
                    *out = (a + b) / 2.0f;
                    r = (b - *out).GetLength();
                } else {
                    *out = m->v8;
                    r = m->r14;
                }
            }
            out->Add(&pos);
            if (n->m28) {
                t = GetMaxReach(n->m28);
                t += out->GetLength();
            }
            r = max_5A51B0_D3d(t, r);
            return r;
            }
            if (n->m28 && n->m28->m2c) {
                *out = pos;
                return GetMaxReach(n->m28);
            }
            if (pos == zero) {
                if (!(q == id)) {
                    *out = zero;
                    Debug_Print_556480_10_556480_11_556480_12(s_79cca8_D3d);
                    return r;
                }
            } else {
                *out = pos;
                if (n->m28) return GetMaxReach(n->m28);
                return r;
            }
            n = n->m28;
        }
    }
    return (float)r0;
}
// 5A54E0 ModelTree::GetMaxReach: Unused. Returns the greatest possible distance of any mesh point of a node, its children and siblings from the start point.
float Skel_5A51B0_D3d::GetMaxReach(Node_5A51B0_D3d *n)
{
    float r = 0;
    Mesh_5A51B0_D3d *m = n->m20;
    if (m) {
        V3_5A51B0_D3d a = m->v18;
        V3_5A51B0_D3d b = m->v24;
        Mesh_5A51B0_D3d *h = m->m34;
        if (h) {
            do {
                if (h->v18.x < a.x) a.x = h->v18.x;
                if (h->v18.y < a.y) a.y = h->v18.y;
                if (h->v18.z < a.z) a.z = h->v18.z;
                if (h->v24.x > b.x) b.x = h->v24.x;
                if (h->v24.y > b.y) b.y = h->v24.y;
                if (h->v24.z > b.z) b.z = h->v24.z;
                h = h->m34;
            } while (h);
            V3_5A51B0_D3d c;
            c = (a + b) / 2.0f;
            r = (b - c).GetLength();
            r = c.GetLength() + r;
        } else {
            r = m->v8.GetLength() + m->r14;
        }
    }
    if (n->m28) {
        float t = GetMaxReach(n->m28);
        if (t > r) r = t;
    }
    r = n->v40.GetLength() + r;
    if (n->m2c) {
        float t = GetMaxReach(n->m2c);
        if (t > r) r = t;
    }
    return r;
}
// 5A5810 AppearanceLoader::AppearanceLoader: Constructor of an object without data; returns this.
L_5A5810_D3d *L_5A5810_D3d::f5a5810_D3d() { return this; }
// 5A5820 AppearanceLoader::~AppearanceLoader: Destructor of an object without data; does nothing.
void L_5A5810_D3d::f5a5820_D3d() {}
