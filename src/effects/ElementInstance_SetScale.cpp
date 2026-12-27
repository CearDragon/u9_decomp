#include "effects/ElementInstance_5A60D0.h"
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
inline float max3_5A6300(const V3_5A60D0 &p);
// 5A6300 ElementInstance::SetScale: Sets the scale of the node, passes the product with the parent scale to the children and rescales the world radius.
void Node_5A60D0::SetScale(const V3_5A60D0 &p) {
    v110 = p;
    if (p.x >= p.y) {
        if (p.x >= p.z) m11c = p.x;
        else m11c = p.z;
    } else {
        if (p.y >= p.z) m11c = p.y;
        else m11c = p.z;
    }
    Node_5A60D0 *n = b4;
    if (n) {
        float s = m120 * m11c;
        if (n->c4 & 0x800) n->m120 = 1.0f;
        else n->m120 = s;
        if (n->b4) n->b4->SetParentScale(n->m11c * s);
        if (n->b8) n->b8->SetParentScale(s);
        n->c0 = n->m11c * n->m140 * n->m120;
    }
    c0 = m140 * m120 * m11c;
    if (!(c4 & 1)) {
        b124 = 0;
        c4 |= 1;
        g_cat_8515F0.Light_MarkElementDirty(this, 2);
    }
}
