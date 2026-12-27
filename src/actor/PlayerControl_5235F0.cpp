#include "actor/PlayerControl_5222E0.h"
// 5235F0 ObjectTagList::Remove: Removes the first matching entry.
void Map_5235F0::Remove_5235F0(int a, unsigned b, int c, unsigned m) {
    Node_5235F0 *n = find(a, b, c, m);
    if (n) {
        if (!prev) head = n->next; else prev->next = n->next;
        n->next = freelist;
        freelist = n;
    }
}
// 523750 ObjectTagList::FindFirstByKey: Starts a walk over all entries with a key; returns the first or 0.
Node_5235F0 *Map_5235F0::FindFirstByKey(unsigned v, unsigned m) {
    val = v;
    mask = m;
    for (cur = head; cur; cur = cur->next)
        if ((cur->b & m) == v) return cur;
    return 0;
}
// 5237A0 ObjectTagList::FindNextByKey: Goes on with the walk by key.
Node_5235F0 *Map_5235F0::FindNextByKey() {
    if (cur) {
        for (cur = cur->next; cur; cur = cur->next)
            if ((cur->b & mask) == val) return cur;
    }
    return 0;
}
// 524490 PlayerControl::SitDown: Moves the Avatar onto the seat with the sitting animation 0x150 and runs the script of the chair.
void Ship_524490::SitDown() {
#if U9_VER >= 105
    if (!m8.live()) { m28 = 0; return; }
#endif
    m24 = 3;
    Act_524490 *s = m0->sub;
    s->v138(0);
    s->v100();
    s->v108();
    s->fd8 &= ~0x4000;
    Mx_524490 mx;
    MarkerPolygon_FindFirstInObject(&mx, g_Recs_524490[m8.v].id, 0x85, 0);
    V3_524490 pos;
    mx.GetCornerPosition(&pos);
    V3_524490 v(*s->vd4());
    V3_524490 d = pos - v;
    d.z = 0;
    d.div(2.0f);
    pos = v.Plus(d);
    s->fd8 |= 0x200;
    s->v70(&pos, -1, 0, 0);
    s->f1d4 = 128.0f;
    d.nz();
    d.Scale(-1.0f);
    v.m38a0(d);
    m2c = v;
    m4.AssertValid();
    Anim_524490 *an = g_Recs_524490[m4.v].id->GetAnimCon();
    Req_524490 r;
    r.f0 = 0x150;
    r.f14 = 0x96;
    r.f18 = 0x96;
    r.f10 = 1.0f;
    r.f28 = 0;
    r.f34 = 0;
    r.fc = 1;
    if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0x25d);
    g_Trig_524490->Trigger_RunScript(g_Recs_524490[m8.v].id, 1, 0);
}
// 5247F0 PlayerControl::EndSitting: Ends sitting: normal movement again, chair free, path process stopped.
void Ship_524490::EndSitting() {
    if (m24 == 4) {
        Act_524490 *s = m0->sub;
        s->v104();
        s->v10c();
        s->fd8 |= 0x4000;
    }
    m24 = 0;
    if (m8.live()) {
        m8.AssertValid();
        g_Recs_524490[m8.v].id->MaskFlags(0xffffbfff);
        m8.snd(0x58, 0);
    }
    m0->sub->set1f8(m44);
    if (g_Path_524490) {
        g_Path_524490->m1b0 = 0;
        g_Path_524490->p11();
        g_Path_524490 = 0;
    }
}
