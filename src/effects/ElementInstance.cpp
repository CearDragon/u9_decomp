#include "effects/ElementInstance_74FF90.h"
#include "effects/ElementInstance_5A60D0.h"
#include "render/directx7/DirectX7Rasterizer_5A6270.h"

// 5A5EC0 ElementInstance::ElementInstance: Constructor of one node of a model tree: unit matrices and rotations, scale 1, opaque, no links, marked for recalculation.
ElementInstance::ElementInstance() : vcc(0, 0, 0), vd8(0, 0, 0), ve4(0, 0, 0), v110(1.0f, 1.0f, 1.0f), v128(0, 0, 0), v134(0, 0, 0) {
    mc8 = 0;
    m9c = 0; ma0 = 0; ma4 = 0; ma8 = 0; mac = 0; mb0 = 0; mb4 = 0; mb8 = 0;
    m124 = 0;
    mbc = 0xff;
    mc4 = 3;
    mc0 = 0;
    m11c = 1.0f;
    m120 = 1.0f;
}

struct N_5A6030 { ~N_5A6030(); };
struct V_5A6030 { virtual ~V_5A6030(); };
// 5A6030 ElementInstance::~ElementInstance: Destructor: deletes the detail meshes of the node, then its first child and its next sibling, so the whole tree below goes with it.
ElementInstance::~ElementInstance() {
    mb0 = 0;
    if (mac) { delete (N_5A6030 *)mac; mac = 0; }
    if (mb4) { delete (V_5A6030 *)mb4; mb4 = 0; }
    if (mb8) { delete (V_5A6030 *)mb8; mb8 = 0; }
}

// 5A60D0 ElementInstance::SetMesh: Gives the node its first detail mesh and copies center, radius and the kind of turning to the camera from it.
void Node_5A60D0::SetMesh(Res_5A60D0 *r) {
    a8 = r;
    if (r) {
        v128 = ((Rec_5A60D0 *)(r->ref.h->val() + r->ref.off))->pos;
        Ref_5A60D0 *q = &r->ref;
        float v = ((Rec_5A60D0 *)(q->h->val() + q->off))->vol;
        m140 = v;
        c0 = v;
        q = &a8->ref;
        if (((Rec_5A60D0 *)(q->h->val() + q->off))->flags & 0x20) c4 |= 0x20;
        q = &a8->ref;
        if (((Rec_5A60D0 *)(q->h->val() + q->off))->flags & 0x80) c4 |= 0x80;
        q = &a8->ref;
        if (((Rec_5A60D0 *)(q->h->val() + q->off))->flags & 0x40) c4 |= 0x40;
    }
    SetScale(V3_5A60D0(1.0f, 1.0f, 1.0f));
    vcc = V3_5A60D0(0.0f, 0.0f, 0.0f);
    vd8 = V3_5A60D0(0.0f, 0.0f, 0.0f);
    bc = 0xff;
    c4 = 0;
    ac = a8;
}

struct V3s { float x, y, z; };
extern char g_strFlgS_gwp[];
void Debug_Print(char *);
struct FlgS {
    char _0[0xc4]; unsigned fl;
    char _c8[0x1c]; V3s p;
    V3s *GetWorldPosition();
};
// 5A6240 ElementInstance::GetWorldPosition: Returns the position of the node in the world; prints an error text when the matrices of the node are out of date.
V3s *FlgS::GetWorldPosition() {
    if ((fl & 1) == 1) Debug_Print(g_strFlgS_gwp);
    return &p;
}

// 5A6270 ElementInstance::SetPosition: Sets the position relative to the parent and marks the node and its children for recalculation.
void Node_5A6270::SetPosition(V3_5A6270 *p) {
    pos = *p;
    if (!(flags & 1)) {
        b124 = 0;
        flags |= 1;
        g_cat_5A6270.Light_MarkElementDirty(this, 2);
    }
}
