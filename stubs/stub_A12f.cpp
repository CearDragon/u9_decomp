#include "actor/Appearance_5A8660.h"
Ob51_5A8660 *g_mgr_5A8660;
unsigned char g_dflag_5A8660;
int g_did_5A8660;
char s_dummy_5A8660[16] = "";
Node_5A8660::~Node_5A8660() {}
Node_5A8660::Node_5A8660() {}
X_5A8660::X_5A8660() {}
Cat_5A8660 g_cat_5A8660;
unsigned char g_sflag_5A8660;
V3_5A8660 g_s1_5A8660;
X_5A8660 g_s2_5A8660;
char s_colbox_5A8660[16] = "COLLISIONBOX";
int g_cid_5A8660;
V3_5A8660::V3_5A8660(const V3_5A8660 &o) { x = o.x; y = o.y; z = o.z; }
V3_5A8660 V3_5A8660::operator+(const V3_5A8660 &o) { return *this; }
V3_5A8660 V3_5A8660::operator-(const V3_5A8660 &o) { return *this; }
V3_5A8660 V3_5A8660::operator/(float f) { return *this; }
Geo_5A8660 *Geo_5A8660::GetCoarserLevel() { return 0; }
char *Res_5A8660::Load() { return 0; }
float Tree_5A8660::ComputeBoundingSphere(struct Node_5A8660 *, void *) { return 0; }
int Ob51_5A8660::FindId(char const *) { return 0; }
char Tree_5A8660::AddElement(struct Node_5A8660 *) { return 0; }
void Cat_5A8660::Light_MarkElementDirty(struct Node_5A8660 *, int) {}
float V3_5A8660::GetLength() { return 0; }
// linkfix: unresolved, placeholder
struct V3_5A8660 & V3_5A8660::operator=(struct V3_5A8660 const &) { return *this; }
void __cdecl DestroyGlobal_MergeIdentityRotation_5A8FF0() {}
void __cdecl DestroyGlobal_MergeZeroPosition_5A8FE0() {}
V3_5A8660::V3_5A8660(float,float,float) {}
