#include "activity/ActivityPausingPatrol.h"

/* ActivityPausingPatrol: fun_0040c170 (Z21h_sonnet) */
// 40BFC0 ActivityPausingPatrol::ActivityPausingPatrol: Constructor for an NPC; starts the process with type number 0xC1.
ActivityPausingPatrol::ActivityPausingPatrol(int a) : Base_APP(a) {
    SetName(str_APP);
    m18 = 0xc1;
    m138 = 0;
    m13c = 0;
    m120 = mf8->w6a;
    if (m120 == 0 || FindPostNear(*(P3_APP *)&mf8->f5c) == 0) Finish();
}
// 40C070 ActivityPausingPatrol::FindPostNear: Finds the patrol marker with a given link number near the NPC.
int Base_APP::FindPostNear(P3_APP p) {
    P3_APP q;
    Fill_APP L;
    Obj_APP *arr[128];
    int n = ObjectArray_RemoveDeleted(arr, L.CollectByLinkNear(arr, 0x7f, (int *)&p, 0x500, m120));
    for (int i = 0; i < n; i++) {
        Obj_APP *o = arr[i];
        if (o->w0a == 0x46e) {
            o->GetPosition(&q);
            m114 = q.x;
            m118 = q.y;
            if (o->fl14 & 0x4000) {
                m138 = Random_Below_5DDDC0(0x1770) + 0xfa0;
                switch (Random_Below_5DDDC0(3)) {
                case 1: m238 = 0x1ef; break;
                case 0: m238 = 0x1ee; break;
                }
            }
            return (int)o;
        }
    }
    return 0;
}
// 40C240 ActivityPausingPatrol::AdvancePost: Chooses the next or previous marker and goes on at the other end of the row when there is none.
void Base_APP::AdvancePost() {
    if (m13c == 0) {
        m120++;
        if (FindPostNear(*(P3_APP *)&mf8->f5c) != 0) return;
        m120 = mf8->w6a;
        if (FindPostNear(*(P3_APP *)&mf8->f5c) == 0) Finish();
        return;
    }
    m120--;
    if ((int)m120 >= (int)mf8->w6a) {
        if (FindPostNear(*(P3_APP *)&mf8->f5c) == 0) Finish();
        return;
    }
    m120 = mf8->w6a;
    Obj2_APP *o = 0;
    P3_APP t;
    for (;;) {
        int r;
        if (o == 0) r = FindPostNear(*(P3_APP *)&mf8->f5c);
        else r = FindPostNear(*o->GetPosition(&t));
        if (r == 0) { Finish(); return; }
        o = (Obj2_APP *)r;
        m120++;
    }
}

// 40C170 ActivityPausingPatrol::Perform: Walks from marker to marker, runs the script event of each and rests while a pause is set.
void ActivityPausingPatrol::Perform() {
    if (m138 > 0) {
        RestoreIdleAnimation((ActivityBase *)this);
        m138 -= g_tick_APP;
        return;
    }
    Tgt_APP *t = mf8;
    P3_APP *p = (P3_APP *)&t->f5c;
    int dx = m114 - t->f5c;
    int dy = m118 - t->f60;
    if (dx * dx + dy * dy < 0x1000) {
        int r = FindPostNear(*p);
        if (r == 0) {
            Finish();
            return;
        }
        g_wtc_APP->Trigger_RunScript(r, 2, 0);
        AdvancePost();
        return;
    }
    mf4 = 1;
    mf0 = 1;
    WalkTo(m114, m118, 0, 0);
}

// 40C390 ActivityPausingPatrol::OnMoveFailed: Reverses the direction of the patrol and chooses the marker again.
void ActivityPausingPatrol::OnMoveFailed() {
    m13c ^= 1;
    AdvancePost();
}
