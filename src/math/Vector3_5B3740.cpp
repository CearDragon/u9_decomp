#include "math/Vector3_5B3730.h"
#include "math/Vector3_5B37D0.h"

// declaration count: 5B3740 needs it (see the report)
typedef int zt0; typedef int zt1; typedef int zt2; typedef int zt3; typedef int zt4; typedef int zt5; typedef int zt6; typedef int zt7;
typedef int zt8; typedef int zt9; typedef int zt10; typedef int zt11; typedef int zt12; typedef int zt13; typedef int zt14; typedef int zt15;
typedef int zt16; typedef int zt17; typedef int zt18; typedef int zt19; typedef int zt20; typedef int zt21; typedef int zt22; typedef int zt23;
typedef int zt24; typedef int zt25; typedef int zt26; typedef int zt27; typedef int zt28; typedef int zt29; typedef int zt30; typedef int zt31;
typedef int zt32; typedef int zt33; typedef int zt34; typedef int zt35; typedef int zt36; typedef int zt37; typedef int zt38; typedef int zt39;
typedef int zt40; typedef int zt41; typedef int zt42; typedef int zt43; typedef int zt44; typedef int zt45; typedef int zt46; typedef int zt47;
typedef int zt48; typedef int zt49; typedef int zt50; typedef int zt51; typedef int zt52; typedef int zt53; typedef int zt54; typedef int zt55;
typedef int zt56; typedef int zt57; typedef int zt58; typedef int zt59; typedef int zt60; typedef int zt61; typedef int zt62; typedef int zt63;
void V3_D3e::Clear_5B3730() { x = y = z = 0; }
// 5B3740 Vector3::OffsetX: Unused. Adds a number to x.
V3_D3e V3_D3e::OffsetX(float d) { return V3_D3e(x + d, y, z); }
// 5B3770 Vector3::OffsetY: Unused. Adds a number to y.
V3_D3e V3_D3e::OffsetY(float d) { return V3_D3e(x, y + d, z); }
// 5B41F0 Vector3::RotatedByX: Unused. Returns the vector turned about the x axis.
V3_D3e V3_D3e::RotatedByX(float a)
{
    Q_D3e q;
    float h = a * 0.5f;
    q.w = (float)cos(h);
    q.x = (float)sin(h);
    M_D3e m;
    q.ToMatrixTransposed(&m);
    V3_D3e t;
    m.TransformPointTo(this, &t);
    return V3_D3e(t.x, t.y, t.z);
}
// 5B4260 Vector3::RotatedByY: Unused. Returns the vector turned about the y axis.
V3_D3e V3_D3e::RotatedByY(float a)
{
    Q_D3e q;
    float h = a * 0.5f;
    q.w = (float)cos(h);
    q.y = (float)sin(h);
    M_D3e m;
    q.ToMatrixTransposed(&m);
    V3_D3e t;
    m.TransformPointTo(this, &t);
    return V3_D3e(t.x, t.y, t.z);
}

/* twin of 005B3560 (auto_twin.py) */
// 5B37D0 Vector3::Assign: Assignment operator; returns this.
K5B37D0 *K5B37D0::Assign(const K5B37D0 &o) { x = o.x; y = o.y; z = o.z; return this; }

struct P3_5B37F0 { int x; int y; short z; };
struct V3_5B37F0 { float x, y, z; V3_5B37F0 *AssignFromPoint(const P3_5B37F0 &p); };
// 5B37F0 Vector3::AssignFromPoint: Assignment from a point with whole numbers; returns this.
V3_5B37F0 *V3_5B37F0::AssignFromPoint(const P3_5B37F0 &p) { x = (float)p.x; y = (float)p.y; z = (float)p.z; return this; }
