#include "movement/UAMovementCon_57FD10.h"
Sys_57FD10 *g_sys_57FD10;
V3_57FD10 Mgr_57FD10::k(V3_57FD10 &a) { return a; }
V3_57FD10 V3_57FD10::Plus(V3_57FD10 &b) { return b; }
V3_57FD10 V3_57FD10::Times(float f) { return *this; }
ES_57FD10::ES_57FD10(struct ES_57FD10 const &) {}
void Q_57FD10::TransformPointTo(struct V3_57FD10 *, struct V3_57FD10 *) {}
void Q_57FD10::Rotate(int, float) {}
void Q_57FD10::SetIdentity() {}
V3_57FD10::V3_57FD10(float, float, float) {}
Q_57FD10::Q_57FD10() {}
float Rg_57FD10::GetWaterHeight(float, float) { return 0; }
float Rg_57FD10::GetWaveHeight(float, float) { return 0; }
struct Rh_57FD10 * ES_57FD10::rh() { return 0; }
// linkfix: unresolved, placeholder
struct V3_57FD10 & V3_57FD10::operator=(struct V3_57FD10 const &) { return *this; }
