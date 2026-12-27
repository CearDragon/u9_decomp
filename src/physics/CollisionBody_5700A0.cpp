#include "physics/CollisionBody_5701E0.h"

#define REC_DTOR_EXTERN_O4k
#include "physics/CollisionBody_5650D0.h"
// 5700A0 CollisionBody::RestoreBounds: Takes back ExpandBounds and computes the bounds from the model again.
void Body_O4k::RestoreBounds()
{
    m4c &= ~0x10;
    m50->UpdateMatrices();
    SetPosition(m68->GetWorldPosition());
}

// 5701E0 CollisionBody::ResetAtObject: Clears the velocities of the body and computes its bounds at the position of its object.
void Part_5701E0::ResetAtObject()
{
    for (int i = 0; i < 12; i++) z88[i] = 0;
    V3_5701E0 v(obj->GetPosition());
    ComputeBounds(&v);
}
