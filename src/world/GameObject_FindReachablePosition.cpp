#include "world/GameObject_4BDDC0.h"

struct Ix_N4l : Inner_N4l { float r() { return fdc; } double rd() { return fdc; } };
// 4BFC80 GameObject::FindReachablePosition: Tests a move to a point and rotation; returns 1 if it is free. Else it should search the last free place by halving, but the goal is overwritten first, so the start place comes back.
int Node_4BDDC0::FindReachablePosition(V3_N4l *pos, Q_N4l *rot)
{
    float best = 1.0f;
    Own_4BDDC0 *o = g_Reg_4BDDC0->FindSlot(this);
    Body_N4l *body = o == 0 ? 0 : (Body_N4l *)o->p;
    if (!body || !body->p50) return 0;
    V3_N4l a(*body->p50->GetPosition());
    Q_N4l b(*body->p50->GetRotation());
    V3_N4l p;
    V3_N4l d = *pos - a;
    Inner_N4l *in = body->p50;
    float l2 = d.Dot(d);
    if ((double)l2 > in->fdc * ((Ix_N4l *)in)->r()) {
        if (body->CastSphere(&p, body->GetCenterOfMass(), *pos, 0, 0) < 1.0f) {
            *pos = a;
            *rot = b;
            return 0;
        }
    }
    if (body->TestMove(pos, rot, 0, 1, 0)) return 1;
    {
    *pos = a;
    *rot = b;
    V3_N4l e = *pos - a;
    Q_N4l r = Quaternion_Subtract(*rot, b);
    Q_N4l step;
    float t = 0.5f, h = 0.5f;
    do {
        float k = t / best;
        p = a.Plus(e.Times(k));
        step = Quaternion_Add(b, Quaternion_Scale(r, k));
        float len = step.GetLength();
        if (len > 0.0f)
            step.Scale(1.0f / len);
        else
            step = b;
        h *= 0.5f;
        if (body->TestMove(&p, &step, 0, 1, 0)) {
            *pos = p;
            *rot = step;
            best = t;
            t += h;
        } else {
            t -= h;
        }
    } while (h > 0.01f);
    }
    return 0;
}
