/* Pk_D3d: unused code 5A6430 5A6450 5A68A0 5A6E00 5A71B0 5A71C0 5A7250 (D3d) */
#include "effects/ElementInstance_5A6430.h"
// 5A6430 ElementInstance::GetPosition: Unused. Returns the position relative to the parent.
V3_5A6430_D3d *Node_5A6430_D3d::GetPosition() { return &vcc; }
// 5A6450 ElementInstance::GetScale: Unused. Returns the scale of the node.
V3_5A6430_D3d *Node_5A6430_D3d::GetScale() { return &v110; }
// 5A68A0 not named: Unused empty function without effect.
void Node_5A6430_D3d::f5a68a0_D3d(int, int) {}
// 5A6E00 ElementInstance::GetReach: Unused. Returns the largest distance of any point of the tree below from a given point.
float Node_5A6430_D3d::GetReach()
{
    float r;
    float b = 0;
    float a = 0;
    float mx = v110.x;
    if (v110.y > mx) mx = v110.y;
    if (v110.z > mx) mx = v110.z;
    if (mb4) a = mb4->GetReach();
    if (mb8) b = mb8->GetReach();
    if (mac) {
        Mesh_5A6430_D3d *h = mac->GetCoarserLevel();
        if (h) {
            Loc_5A6430_D3d *l = &mac->loc;
            V3_5A6430_D3d lo = *(V3_5A6430_D3d *)l->at(0x18);
            V3_5A6430_D3d hi = *(V3_5A6430_D3d *)l->at(0x24);
            do {
                l->SetResource(h->loc.r, h->loc.off);
                if (l->fl(0x18) < lo.x) lo.x = l->fl(0x18);
                if (l->fl(0x1c) < lo.y) lo.y = l->fl(0x1c);
                if (l->fl(0x20) < lo.z) lo.z = l->fl(0x20);
                if (l->fl(0x24) > hi.x) hi.x = l->fl(0x24);
                if (l->fl(0x28) > hi.y) hi.y = l->fl(0x28);
                if (l->fl(0x2c) > hi.z) hi.z = l->fl(0x2c);
                h = h->GetCoarserLevel();
            } while (h);
            V3_5A6430_D3d c;
            c = (lo + hi) / 2.0f;
            r = (hi - c).GetLength();
            r = (c + vcc).GetLength() + r;
            a = vcc.GetLength() + a;
            r = a > r ? a : r;
        } else {
            Loc_5A6430_D3d *l = &mac->loc;
            r = *(float *)(l->off + l->data() + 0x14);
            if (a > r) r = a;
            r = (*(V3_5A6430_D3d *)(l->off + l->data() + 8) + vcc).GetLength() + r;
        }
    } else
        r = vcc.GetLength() + a;
    r = r * mx;
    return r > b ? r : b;
}
// 5A71B0 ElementInstance::GetWorldCenter: Unused. Returns the center of the node in the world.
V3_5A6430_D3d *Node_5A6430_D3d::GetWorldCenter() { return &v134; }
// 5A71C0 ElementInstance::GetCenter: Unused. Returns the center of the node in its own coordinates.
V3_5A6430_D3d *Node_5A6430_D3d::GetCenter() { return &v128; }
// 5A7250 ElementInstance::SetNextInTreeOrder: Unused. Sets the next node of the chain in tree order.
void Node_5A6430_D3d::SetNextInTreeOrder(int v) { ((int *)this)[1] = v; }
