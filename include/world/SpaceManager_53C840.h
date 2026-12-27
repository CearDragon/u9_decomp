#ifndef O9J_53C840_H
#define O9J_53C840_H
#include "world/SpaceManager_53B620.h"
struct Res_53C840 { char *volatile p; char *Load(); char *get() { return p == 0 ? Load() : p; } };
struct Ref_53C840 { Res_53C840 *h; int off; char *get() { return h->get() + off; } };
struct Mesh_53C840 { char p0[0x30]; Ref_53C840 r; };
struct V3_53C840 { float x, y, z; };
struct Ball_53C840 { V3_53C840 c; float r; };
struct Mtx_53C840 { float m[12]; void TransformPointTo(const V3_53C840 *, V3_53C840 *); };
struct Thing_53C840 { char p0[0xc]; Mtx_53C840 m; char p3c[0xa8 - 0x3c]; Mesh_53C840 *mesh; };
struct List_53C840 { bool Reset(); Thing_53C840 *GetCurrent(); Thing_53C840 *Next(); };
struct Act_53C840 { char p0[0xc]; List_53C840 list; void UpdatePose(int, int); };
struct Pln_53C840 { float x, y, z, w; float dist(const V3_53C840 *); };
#endif
