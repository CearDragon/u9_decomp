#include "world/GameObject_4BDDC0.h"

// 4BFF80 GameObject::TestPositionAndRotation: Returns 1 if the object would be free of collisions at a point and rotation; loads the landscape chunk if needed.
int Node_4BDDC0::TestPositionAndRotation_4BFF80(int *pos, Q_N4l *rot, int a3)
{
    int res = 0;
    Own_4BDDC0 *o = g_Reg_4BDDC0->FindSlot(this);
    if (!o) return 0;
    if (!(flags14 & 2)) return 1;
    Cell_N4l *c = g_Root_N4l->GetChunk(pos[0] >> 10, pos[1] >> 10);
    if (!c || !(c->f1c & 2)) return 0;
    if (o->GetAppearance(this)) {
        V3_N4l a(*o->i4->GetPosition());
        Q_N4l b(*o->i4->GetRotation());
        o->i4->SetPosition(&V3_N4l((float)pos[0], (float)pos[1], (float)*(short *)&pos[2]));
        Q_N4l q(*rot);
        o->i4->SetRotation(&q);
        if (!o->p) {
            o->p = g_Eng_N4l->AddBody(o->i4);
            ((Body_N4l *)o->p)->AttachObject(this);
        }
        { Body_N4l *q = (Body_N4l *)o->p; unsigned v = q->f4c; if (!(v & 1)) { unsigned w = q->f4c; do { w |= 0x20081; } while (0); q->f4c = w; } }
        ((Body_N4l *)o->p)->UpdateFromModel();
        res = ((Body_N4l *)o->p)->TestCollisions(1, a3);
        o->i4->SetPosition(&a);
        o->i4->SetRotation(&b);
        ((Body_N4l *)o->p)->UpdateFromModel();
        g_Eng_N4l->InitGroundHeight((Body_N4l *)o->p);
    }
    return res;
}
