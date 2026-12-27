#include "effects/Effect_60A711.h"

void zpad_60C5C0(){}
// 60C5C0 Effect_SpawnObjectToPoint: Creates a general effect from an object to a point; unused.
int __fastcall Effect_SpawnObjectToPoint(int a, int b, ElemSlot_60C5C0 s, V3_60C5C0 v, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11, int p12, int p13, int p14, int p15)
{
 if (s.live()) {
 V3_60C5C0 pos; pos.AssignFromPoint(s.obj()->GetPosition()); ElemSlot_60C5C0 e;
 return Effect_Build(a, b, s, pos, e, v, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
 }
 else return 0;
}

void zpad_60C750(){}
// 60C750 Effect_SpawnPointToObject: Creates a general effect from a point to an object; unused.
int __fastcall Effect_SpawnPointToObject(int a, int b, V3_60C5C0 v, ElemSlot_60C5C0 s, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11, int p12, int p13, int p14, int p15)
{
    if (s.live()) {
        V3_60C5C0 pos;
        pos.AssignFromPoint(s.obj()->GetPosition());
        ElemSlot_60C5C0 e;
        return Effect_Build(a, b, e, v, s, pos, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
    }
    return 0;
}

void zpad_60C8E0(){}
// 60C8E0 Effect_SpawnObjectToObject: Creates a general effect from an object to a second one; the second may be missing.
int __fastcall Effect_SpawnObjectToObject(int a, int b, ElemSlot_60C5C0 s0, ElemSlot_60C5C0 s1, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11, int p12, int p13, int p14, int p15)
{
    if (s0.live()) {
        V3_60C5C0 p0, p1;
        p0.AssignFromPoint(s0.obj()->GetPosition());
        if (s1.live())
            p1.AssignFromPoint(s1.obj()->GetPosition());
        return Effect_Build(a, b, s0, p0, s1, p1, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
    }
    return 0;
}
