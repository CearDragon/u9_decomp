#include "u9port.h"
#include "movement/MovingSupport_4EBE90.h"
#include "u9assert.h"

// ---- 4EC470
inline void del_(Node_4EC470 *q) { if (q) { delete q; } }
// 4EC470 MovingSupport_DeleteAll_Copy2: Second copy of the function that deletes all moving supports.
void MovingSupport_DeleteAll_Copy2()
{
    while (g_98F30C)
        g_98F30C->vf0(1);
    while (g_98F314) {
        Node_4EC470 *nx = g_98F314->next;
        del_(g_98F314);
        g_98F314 = nx;
    }
    while (g_98F318) {
        Node_4EC470 *nx = g_98F318->next;
        del_(g_98F318);
        g_98F318 = nx;
    }
}

// ---- 4EC4F0
// 4EC4F0 MovingSupport_QueueAttachment: Remembers that an object placed in the map stands on a carrier (property 0x4F).
void __fastcall MovingSupport_QueueAttachment(int a, int b, ElemSlot_4EBE90 s)
{
    Node_4EC470 *n;
    if (g_98F314) {
        n = g_98F314;
        g_98F314 = n->next;
    } else {
        n = new Node_4EC470;
    }
    n->s.Release(n->s.v);
    n->s.v = s.v;
    n->s.AddReference(s.v);
    n->a = a;
    n->b = b;
    n->next = g_98F318;
    g_98F318 = n;
}

// ---- 4ECAC0
// ---- 4ED2F0
extern float g_One_4ED2F0;
// 4ED2F0 RigidBody::Integrate: Moves position, rotation, speed and spin on by one time step.
void Body_4ED2F0::Integrate(Hv3_4ED2F0 a, Hv3_4ED2F0 b, float dt, Hv3_4ED2F0 *out1, Quat_4ED2F0 *out2)
{
    float s = dt * 0.5f;
    Hv3_4ED2F0 t1 = v24.Plus(U9_LV(a.Times(s)));
    out1->Assign(&v8.Plus(U9_LV(t1.Times(dt))));
    Hv3_4ED2F0 w = v3c.Plus(U9_LV(b.Times(s)));
    float d = w.Dot(w);
    if (d != 0.0f) {
        float l = (float)sqrt(d);
        Hv3_4ED2F0 ax = v3c.Times(g_One_4ED2F0 / l);
        float ang = l * dt * 0.5f;
        Quat_4ED2F0 q((float)cos(ang), U9_LV(ax.Times((float)sin(ang))));
        Quat_4ED2F0 *r = Quaternion_Multiply(&U9_LV_CAST(Quat_4ED2F0, Quat_4ED2F0()), &q, &q14);
        out2->w = r->w;
        out2->v.Assign(&r->v);
    } else {
        out2->w = q14.w;
        out2->v.Assign(&q14.v);
    }
}

// ---- 4EC270
// 4EC270 MovingSupport::StoreRiderOffset: Slot 018: stores place and yaw of a rider relative to the carrier.
void Base_4EBE90::StoreRiderOffset(Item_4EBE90 *it)
{
    Hv3_4EBE90 loc;
    float h;
    m0c.AssertValid();
    if (((Tgt_4EBE90 *)g_Recs_4EBE90[m0c.v].p)->w0a < 0x200) {
        m0c.AssertValid();
        Mid_4EBE90 *m = ((Tgt_4EBE90 *)g_Recs_4EBE90[m0c.v].p)->GetActorControl();
        loc.Assign(m->e8->s_d4());
        h = m->e8->s_cc();
    } else {
        m0c.AssertValid();
        loc.AssignFromPoint(((Tgt_4EBE90 *)g_Recs_4EBE90[m0c.v].p)->GetPosition());
        m0c.AssertValid();
        h = ((Tgt_4EBE90 *)g_Recs_4EBE90[m0c.v].p)->GetRotation().GetYaw();
    }
    it->s.AssertValid();
    if (((Tgt_4EBE90 *)g_Recs_4EBE90[it->s.v].p)->w0a < 0x200) {
        it->s.AssertValid();
        Mid_4EBE90 *m = ((Tgt_4EBE90 *)g_Recs_4EBE90[it->s.v].p)->GetActorControl();
        it->pos.Assign(&(*m->e8->s_d4() - loc));
        it->f20 = m->e8->s_cc() - -1.5707963705062866f;
        it->f24 = Angle_Normalize_4B3AC0_6(m->e8->s_cc() + h);
    } else {
        Pt3_4EBE90 l3(loc);
        it->s.AssertValid();
        Pt3_4EBE90 *p = (Pt3_4EBE90 *)&U9_LV_CAST(Hv3_4EBE90, ((Tgt_4EBE90 *)g_Recs_4EBE90[it->s.v].p)->GetPosition());
        Pt3_4EBE90 d(p->x - l3.x, p->y - l3.y, p->z - l3.z, 'a');
        it->pos.AssignFromPoint(*(Hv3_4EBE90 *)&d);
        it->s.AssertValid();
        it->f20 = ((Tgt_4EBE90 *)g_Recs_4EBE90[it->s.v].p)->GetRotation().GetYaw() - h;
    }
}

// ---- 4EC0C0
// 4EC0C0 MovingSupport::MoveCarrierNpc: Slot 014: moves a carrier that is an NPC to a place and yaw and puts the riders at their stored offsets; returns 0 if the NPC cannot go there.
int Base_4EBE90::MoveCarrierNpc(V4_4EBE90 a)
{
    Hv3_4EBE90 loc;
    m0c.AssertValid();
    Mid_4EBE90 *m = ((Tgt_4EBE90 *)g_Recs_4EBE90[m0c.v].p)->GetActorControl();
    m->e8->s_cc();
    loc.cpy(*(Hv3_4EBE90 *)&a);
    if (!m->e8->s_e4(&loc, a.w, 0, 0))
        return 0;
    for (Item_4EBE90 *it = m2c; it; it = it->next) {
        XQ_4EBE90 q;
        float ang = Angle_Normalize_4B3AC0_6(it->f20 + a.w - -1.5707963705062866f);
        q.SetFromEuler(0, 0, ang);
        Hmtx_4EBE90 hm;
        q.ToMatrixTransposed_Copy2(&hm);
        it->s.AssertValid();
        if (((Tgt_4EBE90 *)g_Recs_4EBE90[it->s.v].p)->w0a < 0x200) {
            it->s.AssertValid();
            Mid_4EBE90 *m2 = ((Tgt_4EBE90 *)g_Recs_4EBE90[it->s.v].p)->GetActorControl();
            Hv3_4EBE90 tmp(it->pos);
            Hv3_4EBE90 out;
            hm.TransformPointTo(&tmp, &out);
            out.z = it->pos.z;
            Hv3_4EBE90 tmp2;
            tmp2.cpy(*(Hv3_4EBE90 *)&a);
            out.m38a0(tmp2);
            float ang2 = Angle_Normalize_4B3AC0_6(it->f24 + a.w - -3.1415927410125732f);
            m2->e8->s_e4(&out, ang2, 0, 0);
        }
    }
    return 1;
}

// ---- 4EBE90
// 4EBE90 MovingSupport_LoadAll: Reads all moving supports and makes each of the right kind (3 = ship).
int __fastcall MovingSupport_LoadAll(int f)
{
    int ver;
    g_Saver_4EBE90->Read(&ver, 4, 1, f);
    if (ver != 1)
        return 0;
    g_Saver_4EBE90->Read(&g_Cnt_4EBE90, 4, 1, f);
    int flag;
    g_Saver_4EBE90->Read(&flag, 4, 1, f);
    Mv_4EBE90 **tail = &g_List_4EBE90;
    while (flag != 0) {
        int type;
        Mv_4EBE90 *p = 0;
        g_Saver_4EBE90->Read(&type, 4, 1, f);
        switch (type) {
        case 0:
            p = (Mv_4EBE90 *)new Base0_4EBE90;
            Debug_Print_556480_6(s_Warn_4EBE90);
            break;
        case 1:
            p = new D90_4EBE90;
            break;
        case 2:
            p = new DA8_4EBE90;
            break;
        case 3:
            p = new D108_4EBE90;
            break;
        case 4:
            p = new D40_4EBE90;
            break;
        default:
            Debug_Print_556480_6(s_Err_4EBE90);
            u9_break();
        }
        *tail = p;
        tail = &p->m08;
        p->v2(f);
        g_Saver_4EBE90->Read(&flag, 4, 1, f);
    }
    *tail = 0;
    return 1;
}
