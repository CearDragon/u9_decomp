#include "movement/HeadTurnProcess_4AF2F0.h"

// 4AF2F0 HeadTurn_LookAtPoint: Turns the HEAD joint of an animated object to a point (limits 90 degrees sideways, 30 degrees up and down); returns 1.
int __fastcall HeadTurn_LookAtPoint(Obj_4AF2F0 *o, V3_4AF2F0 pos)
{
    if (!(o->fl14 & 0x10))
        return 0;
    Inner_4BF800 *i = o->GetAnimCon();
    int k = g_ad0f5c->FindId(g_78867c);
    Ctl_4D4240 *c = i->FindJointTurn(k);
    if (c) {
        ProcB_4AF5B0 *p = Process_FindFirstByObject(o, 0xcd);
        if (p) {
            ElemSlot_4AF2F0 *s = &p->m_d8;
            s->Release(s->v);
            s->v = 0;
            p->vf02C();
        }
        c->SetTarget(&pos);
        c->SetYawSpeed(0.52359879f);
        c->SetPitchSpeed(0.52359879f);
        return 1;
    } else {
        Quat_4AF2F0 q;
        V3_4AF2F0 t;
        t.Set(1.57079637f, 0.0f, 1.57079637f);
        q.SetFromEulerVector(&t);
        c = new Ctl_4D4240;
        c->SetJoint(k);
        c->SetRestRotation(&q);
        c->SetYawLimits(-1.57079637f, 1.57079637f);
        c->SetPitchLimits(-0.52359879f, 0.52359879f);
        c->SetYawSpeed(0.52359879f);
        c->SetPitchSpeed(0.52359879f);
        c->SetAxes(1, 1, 1);
        c->SetRollLimits(0, 0);
        c->SetMaxAngle(1.57079637f);
        c->SetTarget(&pos);
        i->AddJointTurn(c);
    }
    return 1;
}

// 4AFDE0 SpellNode_InitId: Looks up the number of the skeleton node "SPELL" and stores it in a global.
void SpellNode_InitId()
{
    g_7886f8 = g_ad0f5c->FindId(g_7886d8);
}
// 4B04E0 Quaternion::Quaternion: Copy constructor, copies four numbers.
Pair_4B04E0::Pair_4B04E0(const Pair_4B04E0 &o) : a(o.a), b(o.b)
{
}
// 4AF5B0 HeadTurn_Stop: Ends the HeadTurnProcess (type 0xCD) of an object.
void __fastcall HeadTurn_Stop(Obj_4AF2F0 *o)
{
    if (o->fl14 & 0x10) {
        ProcB_4AF5B0 *p = Process_FindFirstByObject(o, 0xcd);
        if (p)
            p->vf02C();
    }
}
// 4AF520 HeadTurn_SetSpeed: Sets both turn speeds of a running head turn.
void __fastcall HeadTurn_SetSpeed(Obj_4AF2F0 *o, float a)
{
    unsigned char t = o->fl14;
    if (t & 0x10) {
        Inner_4BF800 *i = o->GetAnimCon();
        int k = g_ad0f5c->FindId(g_78868c);
        Ctl_4D4240 *c = i->FindJointTurn(k);
        if (c) {
            c->SetYawSpeed(a);
            c->SetPitchSpeed(a);
        }
    }
}
// 4AF4B0 HeadTurn_UpdatePoint: Gives the running head turn a new point and starts one if none runs.
void __fastcall HeadTurn_UpdatePoint(Obj_4AF2F0 *o, V3_4AF2F0 v)
{
    if (o->fl14 & 0x10) {
        Inner_4BF800 *i = o->GetAnimCon();
        int k = g_ad0f5c->FindId(g_788684);
        Ctl_4D4240 *c = i->FindJointTurn(k);
        if (!c) {
            HeadTurn_LookAtPoint(o, v);
            c = i->FindJointTurn(k);
            if (!c)
                return;
        }
        c->SetTarget(&v);
    }
}
// 4AF5D0 HeadTurn_LookAtObject: Makes an object look at another one (at its head height, 0.75) for a time in ms.
void __fastcall HeadTurn_LookAtObject(Obj_4AF2F0 *a, Obj_4AF2F0 *b, int c)
{
    V3_4AF2F0 tmp;
    V3_4AF2F0 loc;
    loc.Vector3(*b->GetPosition(&tmp));
    if (b->fl14 & 0x10) {
        Inner_4BF7B0 *i = b->GetAppearance();
        loc.z = loc.z - i->f_f8 * -0.75f;
    }
    if (HeadTurn_LookAtPoint(a, loc))
        new HTP_4AF9D0((int)a, b, c);
}
// 4AF9D0 HeadTurnProcess::Run: Each frame moves the point to the target's head; ends when the time is over.
void HTP_4AF9D0::Run()
{
    m_e0 += g_83d3a0;
    if (m_d8.live() && (m_d8.obj()->fl14 & 0x10) && m_e0 < (unsigned)m_e4) {
        if (!m_dc.live())
            return;
        V3_4AF2F0 tmp;
        V3_4AF2F0 loc;
        loc.Vector3(*m_dc.obj()->GetPosition(&tmp));
        if (m_dc.obj()->fl14 & 0x10) {
            Inner_4BF7B0 *i = m_dc.obj()->GetAppearance();
            loc.z = loc.z - i->f_f8 * -0.75f;
            if (m_e8) {
                int k = g_ad0f5c->FindId(g_7886cc);
                Flg_5A7640 *r = i->FindElement(k, 0, 0);
                if (!r) {
                    m_e8 = 0;
                } else {
                    i->UpdateMatrices();
                    loc.Assign(r->GetWorldPosition());
                }
            }
        }
        HeadTurn_UpdatePoint(m_d8.GetNoTouch(), loc);
    } else {
        vf02C();
    }
}
// 4B03B0 Item_CreateAt: Creates an object with type, appearance, position, rotation and flags; with flag 2 only if it fits there; returns the reference.
Ret_4B03B0 __fastcall Item_CreateAt(unsigned short a, short b, V3_4AF2F0 *pos, const Pair_4B04E0 *pr, unsigned flags)
{
    if (flags & 2) {
        V3_4AF2F0 v;
        v.Vector3(*pos);
        if (!g_851334->TestPlacement((unsigned short)b, &v, *pr, 1, 0))
            return Ret_4B03B0();
    }
    Ret_4B03B0 t;
    t.set(g_8515e8->CreateObject(a, b, *(V3p_4B03B0 *)pos, flags));
    g_8515e8->v04(pos, pr);
    return t;
}
