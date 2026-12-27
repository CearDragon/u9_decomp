#include "activity/ActivityBase_401230.h"
#include "activity/ActivitySitInChair.h"

extern "C" const char g_strSIC_AB[];
extern "C" const char g_strSIC1_AB[];
struct SlotV_SIC {
    int v;
    SlotV_SIC() {}
    SlotV_SIC(const SlotV_SIC &) throw();
    ~SlotV_SIC() {}
};
Obj_ActivityBase * __fastcall Object_FindRandomOfTypes(SlotV_SIC, const char *, int, int, int, int);
class SIC_Ctor : public ActivityBase {
public:
    SIC_Ctor(int);
    virtual ~SIC_Ctor();
};
// 40A840 ActivitySitInChair::ActivitySitInChair: Constructor for an NPC; starts the process with type number 0xB6.
SIC_Ctor::SIC_Ctor(int a) : ActivityBase(a) {
    SetName(g_strSIC_AB);
    m18 = 0xb6;
    int k = 4;
    if (mf8->b6a & 1)
        k = 0;
    Obj_ActivityBase *o = Object_FindRandomOfTypes(*(SlotV_SIC *)&mfc_slot, g_strSIC1_AB, 0x140, 0x64, k | 0x31, 0);
    m134_slot.Release(m134_slot.v);
    m134_slot.v = m134_slot.acquire(o);
    if (!m134_slot.live()) {
        m104[2] = 1;
    } else {
        m134_slot.AssertValid();
        g_Recs[m134_slot.v].id->AddFlags(0x4000);
        m134_slot.snd(0x58, 1);
    }
    *(int *)&m138[0] = 5;
    m104[11] = 5;
    m104[1] = 0;
    *(int *)&m138[8] = 0;
    *(int *)&m138[12] = 0;
}

// 40A970 ActivitySitInChair::OnMoveFailed: Sets the state that looks for another chair.
void ActivitySitInChair::OnMoveFailed() { m108 = 3; }
// 40AE20 ActivitySitInChair::WindDown: Lets the NPC stand up and waits 1.5 s before the activity ends.
void ActivitySitInChair::WindDown() {
    Av_SitInChair *a = m100->me8;
    if (m140 != 0) {
        float v[3];
        PlayAnimation(0x152, 0x96, 0, 0xac);
        v[0] = (float)m148;
        m140 = 0;
        m144 = 0x5dc;
        v[1] = (float)m14c;
        v[2] = (float)m150;
        a->d70(v, -1, 0, 0);
        a->f1d4 = 128.0f;
        a->fd8 &= ~0x200u;
    }
    m144 -= g_tick_SitInChair;
    if (m144 <= 0) {
        a->d104();
        a->d10C();
        vf02C();
    }
}
// 40AEF0 ActivitySitInChair::Terminate: Puts the NPC back in front of the chair, frees the chair and ends the activity.
void ActivitySitInChair::vf014() {
    Slot_SitInChair *s = &m134;
    if (s->live()) {
        float vec[3];
        s->AssertValid();
        g_Recs_SitInChair[s->v].id->MaskFlags(0xffffbfff);
        s->snd(0x58, 0);
        if (m140 != 0) {
            vec[0] = (float)m148;
            vec[1] = (float)m14c;
            vec[2] = (float)m150;
            m140 = 0;
            Slot_SitInChair *c = &mfc;
            if (c->v != 0 && g_Recs_SitInChair[c->v].id != 0) {
                c->AssertValid();
                if (g_Recs_SitInChair[c->v].id->b14 & 0x10) {
                    if (m100 && m100->me8) {
                        m100->me8->dE4(&vec[0], m100->me8->dD0(), 0, 0);
                        vf014base();
                        return;
                    }
                }
            }
            if (mfc.live()) {
                P3i_SitInChair p(vec);
                c->MoveTo(&p, 0);
            }
        }
    }
    vf014base();
}
// 40A980 ActivitySitInChair::Perform: Finds a free chair, walks to it, sits down and plays sitting gestures.
void ActivitySitInChair::Perform() {
    if (m13c > 0) {
        RestoreIdleAnimation_402060_4(this);
        m13c = m13c - g_tick_SitInChair;
        return;
    }
    switch (m108) {
    default:
        return;
    case 3: {
        Slot_SitInChair *s = &m134;
        Obj_SitInChair *old = g_Recs_SitInChair[s->v].id;
        s->snd(0x58, 0);
        Obj_SitInChair *r = Object_FindRandomOfTypes(mfc, str_SitInChair, 0x140, 0x64, 0x31, (int)old);
        s->Release(s->v);
        s->v = s->acquire(r);
        old->MaskFlags(0xffffbfff);
        if (s->v == 0) goto f3;
        if (g_Recs_SitInChair[s->v].id == 0) { m10c = 1; return; }
        s->AssertValid();
        g_Recs_SitInChair[s->v].id->AddFlags(0x4000);
        s->snd(0x58, 1);
        m108 = 0;
        if (--m130 < 0) {
f3:
            m10c = 1;
            return;
        }
        m13c = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22(0xbb8) + 0xbb8;
        return;
    }
    case 0: {
        Slot_SitInChair *s = &m134;
        if (s->live()) {
            s->AssertValid();
            if (g_Recs_SitInChair[s->v].id->b14 & 0x10) {
                s->AssertValid();
                g_Recs_SitInChair[s->v].id->GetAppearance()->UpdatePose(0, 0);
                L1_SitInChair l;
                MarkerPolygon_FindFirstInObject(&l, g_Recs_SitInChair[s->v].id, 0x85, 0);
                Vec3_SitInChair out;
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
        Slot_SitInChair *s = &m134;
        if (s->live()) {
            s->AssertValid();
            if (g_Recs_SitInChair[s->v].id->b14 & 0x10) {
                s->AssertValid();
                vf064(g_Recs_SitInChair[s->v].id->GetPosition(), 3.14159274f, 0.05f);
                m108 = 2;
                return;
            }
        }
        m108 = 3;
        return;
    }
    case 2: {
        Slot_SitInChair *s = &m134;
        if (s->live()) {
            s->AssertValid();
            if (g_Recs_SitInChair[s->v].id->b14 & 0x10) {
                if (m140 != 0) return;
                Av_SitInChair *a = m100->me8;
                a->d138(0);
                a->d100();
                a->d108();
                L1_SitInChair l;
                MarkerPolygon_FindFirstInObject(&l, g_Recs_SitInChair[s->v].id, 0x85, 0);
                V3c_SitInChair A;
                l.GetCornerPosition(&A);
                V3c_SitInChair B(*a->dD4());
                V3c_SitInChair C = A - B;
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
                PlayAnimation(0x150, 0x96, 0, 0x25d);
                m140 = 1;
                return;
            }
        }
        m108 = 3;
        return;
    }
    }
}
