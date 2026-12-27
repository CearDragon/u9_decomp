#include "combat/SkeletonReform_527210.h"
#include "ai/AI_SlasherDemon_5276C0.h"
#include "combat/SkeletonReform_5279B0.h"

static inline void as_527210(ElemSlot *p, const ElemSlot &o) { p->Release(p->v); p->v = o.v; p->AddReference(p->v); }
static inline Obj_SR *ob_527210(ElemSlot &s) { return g_Recs[s.v].id; }
static inline void hide_527210(ElemSlot &s, int m) { Object_DeleteFromMap(g_Recs[s.v].id, m); }
static inline int all_527210(SkeletonReform *t)
{
    int i = 0;
    while (1) {
        if (t->arr[i].s.v == 0 || g_Recs[t->arr[i].s.v].id == 0) return 0;
        t->arr[i].s.touch();
        if (!(g_Recs[t->arr[i].s.v].id->fl14 & 0x10)) return 0;
        if (++i >= 11) return 1;
    }
}
// 527210 SkeletonReform::Run: Waits, collects eleven bones, lets them fly together and then makes a new living skeleton of kind 203.
void SkeletonReform::Run() {
    if (f4cc > 0) {
        f4cc -= g_tick_SR;
        return;
    }
    if (b4d0 == 0) {
        if (CollectBones() == 0) {
            for (int i = 0; i < 11; i++) {
                if (arr[i].s.v != 0 && g_Recs[arr[i].s.v].id != 0) {
                    arr[i].s.touch();
                    g_Recs[arr[i].s.v].id->AddFlags(2);
                }
            }
            f4cc = Random_Range(0x1770, 0x4650);
            return;
        }
        b4d0 = 1;
        return;
    }
    if (!all_527210(this)) {
        for (int j = 0; j < 11; j++) {
            if (arr[j].s.v != 0 && g_Recs[arr[j].s.v].id != 0) {
                arr[j].s.touch();
                g_Recs[arr[j].s.v].id->AddFlags(2);
            }
        }
        vf014();
        return;
    }
    if (b4d1 == 0) {
        StartFlight();
        return;
    }
    if (MoveBones() == 0)
        return;
    for (int k = 0; k < 11; k++)
        Object_DeleteFromMap(g_Recs[arr[k].s.v].id, 0);
    Object_DeleteFromMap(g_Recs[sB.v].id, 0);
    Pt_SR p(&v4dc.x);
    as_527210(&sB, Object_CreateAt(0xcb, &p, 0));
    sB.touch();
    g_Recs[sB.v].id->AddFlags(2);
    sB.touch();
    Rec14_SR *r = g_tbl_SR->GetAI_4F7260(g_Recs[sB.v].id->w0a);
    if (r != 0) {
        Tgt_SR *o = r->obj;
        o->v54(sB);
        if (!o->ve8(&v4dc, o->vcc(), 0))
            sB.Destroy();
    }
    vf014();
}

// 5276C0 SkeletonReform::StartFlight: Makes an invisible skeleton as a pattern and computes goal place, rotation, spin and speed of each bone.
void Cls_5276C0::StartFlight()
{
    Q_5276C0 q;
    Hm_5276C0 m1, m2;
    V3_5276C0 a, tb, tc;
    m4dc.Assign(rec_5276C0(m4d4)->GetAppearance()->GetPosition());
    { P3_5276C0 pt((const float *)&m4dc);
    m4d8.as(Object_CreateAt(0xcb, pt, 0)); }
    g_Npc_5276C0->RemoveAI(rec_5276C0(m4d8)->m_a);
    Inner_5276C0 *in = rec_5276C0(m4d8)->GetAppearance();
    in->anim->v1c();
    in->SetAlpha(0);
    in->UpdatePose(0, 0);
    T28_5276C0 *p = g_tab_5276C0;
    int i = 0;
    do {
        El_5276C0 *e = &el[i];
        Flg_5276C0 *f = in->FindElement(p->key, 0, 0);
        e->p.Assign(f->GetWorldPosition());
        if ((f->m_c4 & 1) == 1) Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24(g_5276C0_s2);
        m1 = f->hm;
        m1.Invert(&m2);
        e->rot.SetFromMatrix(&m2);
        e->q.Assign(&m4dc);
        e->v4c.Assign(&m4dc);
        e->b58 = 0;
        a.Assign((const V3_5276C0 *)&(m4dc - *rec_5276C0(e->slot)->GetAppearance()->GetPosition()));
        tb.Set(0.0f, 0.0f, -1.0f);
        e->axis.Assign(tb.cross(&tc, &a));
        e->f48 = (float)Random_Range_5276C0(10, 30) * 0.0174532924f;
        rec_5276C0(e->slot)->Play(g_5276C0_s1, 0, 1);
        p++;
        i++;
    } while ((int)p < (int)g_end_5276C0);
    m4d1 = 1;
    float t = (float)Random_Range_5276C0(0x21, 100) * 0.00999999978f;
    m4e8 = t * 0.0640000030f;
}

// 5279B0 SkeletonReform::MoveBones: Moves and turns the bones for one frame, first to the middle, then to their places; returns true when all have arrived.
bool Cls_5279B0::MoveBones()
{
    int cnt = 0;
    Q_5279B0 q1, q2, q3;
    for (int i = 0; i < 11; i++) {
        El_5279B0 *e = &el[i];
        V3_5279B0 v1(rec_5279B0(e->slot)->GetAppearance()->GetPosition());
        q1 = *rec_5279B0(e->slot)->GetAppearance()->get188();
        V3_5279B0 w1((const V3_5279B0 *)&(e->p - v1));
        float L0 = w1.GetLength();
        if (L0 <= 0.100000001f) {
            cnt++;
        } else {
            V3_5279B0 w2((const V3_5279B0 *)&(e->q - v1));
            V3_5279B0 w3((const V3_5279B0 *)&(e->p - e->q));
            float L2 = w3.GetLength();
            if (w2.GetLength() <= 0.100000001f) {
                e->v4c.Assign(&e->p);
                e->tg = q1;
                e->b58 = 1;
            }
            float t = (float)g_tick_5279B0 * m4e8;
            V3_5279B0 w4((const V3_5279B0 *)&(e->v4c - v1));
            if (e->b58) {
                q2 = Quaternion_Slerp(&e->tg, &e->rot, (L2 - L0) / L2);
            } else {
                q3.fromAxis(&e->axis, (float)g_tick_5279B0 * e->f48 * 0.00100000005f);
                q2 = Quaternion_Multiply(&q1, &q3);
            }
            if (w4.GetLength() <= t) {
                e->slot.MoveInstance(&e->v4c, &q2, 1);
            } else {
                w4.nz();
                w4.Scale(t);
                e->slot.MoveInstance(&v1.Plus(w4), &q2, 1);
            }
        }
    }
    return cnt == 11;
}
