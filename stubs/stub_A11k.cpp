#include "world/ObjectIterator_4C2630.h"
Mgr_4C2630 *g_Mgr_4C2630;
Rec16_4C2630 *g_Recs16;
Head_4C2630 *Head_4C2630::GetCellHead(int, int) { return 0; }
V3_4C2630 *Node_4C2630::GetPosition(V3_4C2630 *) { return 0; }
int g_H4_4C2630, g_H8_4C2630;
unsigned g_Hc_4C2630;
Rec12_4C2630 *g_Recs12_4C2630;
Owner_4C2630 *g_Tbl_4C2630[1];
GRoot_4C2630 *g_Root_4C2630;
Ev_4C2630 *g_Ev_4C2630;
V3G_4C2630::V3G_4C2630(const V3G_4C2630 &o) { x = o.x; y = o.y; z = o.z; }
V3G_4C2630 V3G_4C2630::operator-(const V3G_4C2630 &o) const { V3G_4C2630 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
float V3G_4C2630::GetLengthSquared() const { return x * x; }
void Sub_4C2630::SetProperty(int, int, int) {}
void Bnd_4C2630::TransformPointTo(struct V3G_4C2630 *, struct V3G_4C2630 *) {}
void Obj3_4C2630::UpdateRootMatrix() {}
struct V3G_4C2630 * Obj3_4C2630::GetWorldCenter() { return 0; }
struct Obj3_4C2630 * Node_4C2630::GetAppearance() { return 0; }
void Iter_4C2630::NextFilledChunk() {}
