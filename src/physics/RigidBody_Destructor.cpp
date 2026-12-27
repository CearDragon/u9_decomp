#include "physics/RigidBody_4EC4F0.h"

// 4ECA00 RigidBody::~RigidBody: Destructor: frees the contacts and takes the body out of its object.
Node_4ECA00::~Node_4ECA00()
{
    Item_4ECA00 *p = head;
    while (p) {
        Item_4ECA00 *n = p->next;
        delete p;
        p = n;
    }
    head = 0;
    if (s.live()) {
        Own_4ECA00 *o = g_Reg_4ECA00->FindSlot(g_Recs_4ECA00[s.v].id);
        if (o && o->p)
            o->p->m7c = 0;
    }
}

