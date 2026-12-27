/* ActivitySleepInBed: fun_0040b300, fun_0040b8b0, fun_0040b9b0 (Z28d_sonnet) */
#include "activity/ActivitySleepInBed.h"
// 40B300 ActivitySleepInBed::OnMoveFailed: Sets the state that looks for another bed.
void ActivitySleepInBed::OnMoveFailed() { m108 = 3; }
// 40B8B0 ActivitySleepInBed::WindDown: Lets the NPC get up before the activity ends.
void ActivitySleepInBed::WindDown() {
    Av_SleepInBed *a = m100->me8;
    if (m140 != 0) {
        float v[3];
        if (m154 == 0) PlayAnimation(0x1d8, 0x96, 0, 0xac); else PlayAnimation(0x1db, 0x96, 0, 0xac);
        v[0] = (float)m148;
        m140 = 0;
        m144 = 0x5dc;
        v[1] = (float)m14c;
        v[2] = (float)m150;
        a->d70(v, -1, 0, 0);
        a->f1d4 = 128.0f;
        a->fd8 &= ~0x200u;
        Obj_SleepInBed *o = mfc.GetCollisionBody();
        if (o) o->RestoreBounds();
    }
    m144 -= g_tick_SleepInBed;
    if (m144 <= 0) {
        a->d104();
        a->d10C();
        vf02C();
    }
}
// 40B9B0 ActivitySleepInBed::Terminate: Puts the NPC back beside the bed, frees the bed and ends the activity.
void ActivitySleepInBed::vf014() {
    Slot_SleepInBed *s = &m134;
    if (s->live()) {
        float vec[3];
        s->AssertValid();
        g_Recs_SleepInBed[s->v].id->MaskFlags(0xffffbfff);
        if (m140 != 0) {
            vec[0] = (float)m148;
            vec[1] = (float)m14c;
            vec[2] = (float)m150;
            m140 = 0;
            Slot_SleepInBed *c = &mfc;
            if (c->v != 0 && g_Recs_SleepInBed[c->v].id != 0) {
                c->AssertValid();
                if (g_Recs_SleepInBed[c->v].id->b14 & 0x10) {
                    if (m100 && m100->me8) {
                        m100->me8->dE4(&vec[0], m100->me8->dD0(), 0, 0);
                        vf014base();
                        return;
                    }
                }
            }
            if (mfc.live()) {
                P3i_SleepInBed p(vec);
                c->MoveTo(&p, 0);
            }
        }
    }
    vf014base();
}
extern char str_name_SIB[];
extern int g_bedTypes_SIB[];
// 40B150 ActivitySleepInBed::ActivitySleepInBed: Constructor for an NPC; starts the process with type number 0xBF.
ActivitySleepInBed::ActivitySleepInBed(int a, int b) : Base_SleepInBed(a) {
    SetName_5DDC40(str_name_SIB);
    m18 = 0xbf;
    if (mf8->fc4 & 0x40) {
        m10c = 1;
        return;
    }
    int v = 4;
    if (mf8->w6a & 1) v = 0;
    Obj_SleepInBed *o = Object_FindRandomOfTypes(mfc, str_SleepInBed, 0x140, 0x64, v | 0x31, 0);
    m134.Release(m134.v);
    m134.v = m134.acquire(o);
    if (!m134.live()) {
        m10c = 1;
    } else {
        m134.AssertValid();
        g_Recs_SleepInBed[m134.v].id->AddFlags(0x4000);
        m154 = 0;
        for (int i = 0; g_bedTypes_SIB[i] != 0; i++) {
            m134.AssertValid();
            if (g_Recs_SleepInBed[m134.v].id->w0a == g_bedTypes_SIB[i]) {
                m154 = 1;
                break;
            }
        }
    }
    m108 = 0;
    m138 = 5;
    m130 = 5;
    m140 = 0;
    m144 = 0;
    m158 = b;
    m15c = 0;
    if (b)
        mf8->fc4 |= 0x40;
}

// 40B310 ActivitySleepInBed::Perform: Finds a free bed, walks to it, lies down and sleeps.
void ActivitySleepInBed::Perform() {
    if (m13c > 0) {
        RestoreIdleAnimation((ActivityBase *)this);
        m13c = m13c - g_tick_SleepInBed;
        return;
    }
    switch (m108) {
    default:
        return;
    case 3: {
        Slot_SleepInBed *s = &m134;
        int i;
        Obj_SleepInBed *old = g_Recs_SleepInBed[s->v].id;
        Obj_SleepInBed *r = Object_FindRandomOfTypes(mfc, str_SleepInBed, 0x140, 0x64, 0x31, (int)old);
        s->Release(s->v);
        s->v = s->acquire(r);
        old->MaskFlags(0xffffbfff);
        if (s->v == 0) goto f3;
        if (g_Recs_SleepInBed[s->v].id == 0) { m10c = 1; return; }
        s->AssertValid();
        g_Recs_SleepInBed[s->v].id->AddFlags(0x4000);
        m154 = 0;
        for (i = 0; tbl_SleepInBed[i] != 0; i++) {
            s->AssertValid();
            if (g_Recs_SleepInBed[s->v].id->w0a == tbl_SleepInBed[i]) { m154 = 1; break; }
        }
        m108 = 0;
        if (--m130 < 0) {
f3:
            m10c = 1;
            return;
        }
        m13c = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21(0xbb8) + 0xbb8;
        return;
    }
    case 0: {
        Slot_SleepInBed *s = &m134;
        if (s->live()) {
            s->AssertValid();
            if (g_Recs_SleepInBed[s->v].id->b14 & 0x10) {
                s->AssertValid();
                g_Recs_SleepInBed[s->v].id->GetAppearance()->UpdatePose(0, 0);
                L1_SleepInBed l;
                MarkerPolygon_FindFirstInObject(&l, g_Recs_SleepInBed[s->v].id, 0x85, 0);
                Vec3_SleepInBed out;
                l.GetCornerPosition(&out);
                WalkTo((int)out.x, (int)out.y, 50.0f, 0);
                m108 = 1;
                return;
            }
        }
        m108 = 3;
        return;
    }
    case 1: {
        Slot_SleepInBed *s = &m134;
        if (s->live()) {
            s->AssertValid();
            if (g_Recs_SleepInBed[s->v].id->b14 & 0x10) {
                s->AssertValid();
                vf064(g_Recs_SleepInBed[s->v].id->GetPosition(), 3.14159274f, 0.05f);
                m108 = 2;
                return;
            }
        }
        m108 = 3;
        return;
    }
    case 2: {
        Slot_SleepInBed *s = &m134;
        if (s->live()) {
            s->AssertValid();
            if (g_Recs_SleepInBed[s->v].id->b14 & 0x10) {
                if (m140 == 0) {
                Av_SleepInBed *a = m100->me8;
                a->d138(0);
                a->d100();
                a->d108();
                L1_SleepInBed l;
                MarkerPolygon_FindFirstInObject(&l, g_Recs_SleepInBed[s->v].id, 0x85, 0);
                V3c_SleepInBed A;
                l.GetCornerPosition(&A);
                V3c_SleepInBed B(*a->dD4());
                V3c_SleepInBed C = A - B;
                C.z = 0;
                C.m39b0(2.0f);
                A = B.Plus(C);
                a->fd8 |= 0x200;
                a->d70((float *)&A, -1, 0, 0);
                a->f1d4 = 128.0f;
                C.nz();
                C.Scale(-1.0f);
                B.m38a0(&C);
                m148 = (int)B.x;
                m14c = (int)B.y;
                m150 = (int)B.z;
                if (m154 == 0) PlayAnimation(0x1d7, 0x96, 0, 0x1d6); else PlayAnimation(0x1da, 0x96, 0, 0x1d9);
                m140 = 1;
                m15c = 0xbb8;
                if (m158 != 0) {
                    mf8->fc4 |= 0x40;
                    Slot_SleepInBed *q = &a->sl680;
                    q->Release(q->v);
                    q->v = s->v;
                    q->AddReference(q->v);
                    vf02C();
                    return;
                }
                return;
                }

                    if (m15c <= 0) return;
                    if (m15c > g_tick_SleepInBed) { m15c = m15c - g_tick_SleepInBed; return; }
                    m15c = 0;
                    Obj_SleepInBed *o = mfc.GetCollisionBody();
                    if (o) o->ExpandBounds(o->m50->GetWorldCenter(), o->m50->mdc);
                    return;
                            }
        }
        m108 = 3;
        return;
    }
    }
}

