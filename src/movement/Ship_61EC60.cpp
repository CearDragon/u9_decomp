/* Pk_O4c + O20a: fun_0061ec60, fun_0061fb70 (needs a function in front), fun_006210f0, fun_006214f0, fun_00621ad0, fun_00622bb0 (O4c_sonnet) */
#include "movement/Ship_61FB70.h"
// 61EC60 Ship::~Ship: Destructor: gives the controls back to the Avatar and frees the riders if the ship is under way.
C_O4c::~C_O4c()
{
    if (m0c.live()) {
        if (m0c.obj()->f14 & 0x4000) {
            if (m30.live() && m30.obj()->w0a == 0) {
                if (g_Av_O4c->mf8 == 0) {
                    Body_O4c *b = m30.obj()->GetActorControl();
                    if (b) g_Ctl_O4c->SetControlledObject(m30, b);
                }
                g_Ctl_O4c->LeaveShipMode();
            }
        }
        m0c.obj()->clrf(~0x4000);
        for (Part_O4c *p = m2c; p; p = p->next)
            if (p->s.live()) p->s.obj()->setf(2);
    }
    g_i1333e84_O4c = 1;
}
inline void shot_O4c(V3_O4c &a, float yaw, float dist, Obj_O4c *o)
{
    Shot_O4c *n = new Shot_O4c(g_Av_O4c->mbc, (int)a.x, (int)a.y, (int)a.z, yaw, -0.785398185f, dist, 0, 4000, 1, o);
    n->m28 = dist;
    n->m20 = yaw;
    n->m24 = -0.785398185f;
    n->m14 = a;

    g_Av_O4c->mc0->m4c = -0.785398185f;
    g_Av_O4c->mc0->m44 = yaw;
    Game_LeaveHandMode_49CB40();
}
// 61FB70 Ship::ToggleSailing: Takes the helm (starts the ship, changes camera and controls, leaves the dock) or gives it up (stops the ship and docks if a dock is near).
void C_O4c::ToggleSailing(ElemSlot s, int flag)
{
    if (mb4 != 0) return;
    if (!(m0c.obj()->f14 & 0x20000)) {
        if (s.obj()->w0a == 0) return;
    }
    if (m0c.obj()->f14 & 0x4000) {
        Quat_O4c q;
        q.MultiplyBy(Quat_O4c(0x7a, m40));
        g_i1333e80_O4c = 1;
        m0c.MoveInstance(&m58, &q, 0);
        g_i1333e80_O4c = 0;
        m0c.obj()->clrf(~0x4000);
        m0c.glow();
        for (Part_O4c *p = m2c; p; p = p->next) {
            p->s.obj()->setf(2);
            if (p->s.obj()->w0a < 0x200) {
                Body_O4c *b = p->s.obj()->GetActorControl();
                b->e8->fd8 &= ~0x200;
                b->e8->s140();
                b->e8->s10c();
            }
        }
        Body_O4c *mb = m30.obj()->GetActorControl();
        if (m30.obj()->w0a == 0) {
            g_Ctl_O4c->SetControlledObject(m30, mb);
            g_Ctl_O4c->LeaveShipMode();
        }
        Ent_O4c *me = m0c.ent();
        me->f4c |= 0x20081;
        Part_O4c *next;
#ifdef U9_MODERN
        Part_O4c *p;   // VC5: still in scope from the loop above
#endif
        for (p = m2c; p; p = next) {
            next = p->next;
            if (p->s.obj()->w0a < 0x200) {
                Body_O4c *b = p->s.obj()->GetActorControl();
                Ent_O4c *pe = p->s.ent();
                pe->f4c |= 0x20081;
                Prb_O4c k;
                V3_O4c a(*b->e8->vd8());
                k.h = 0; k.f1 = 0;
                V3_O4c c(a);
                Ent_O4c *e = p->s.ent();
                if (e) {
                    b->e8->v12c(&a, 1, 0);
                    k.h = e->FindGround(&k.f1, &k.f2, 0);
                }
                b->e8->v12c(&c, 1, 0);
                V3_O4c d(*b->e8->vd8());
                d.z = k.h - -4.0f;
                float r = b->e8->vcc();
                b->e8->vf4(0, 1);
                if (m30.obj()->w0a != 0) {
                    g_i1333e80_O4c = 1;
                    b->e8->ve4(&d, r, 0, 0);
                    g_i1333e80_O4c = 0;
                }
            }
        }
        if (m30.obj()->w0a == 0) {
            Ui_O4c *u = g_UiM_O4c->GetRoot();
            u->md8->SetState(m100);
            u->md8->ShowEquipment(m104);
            V3_O4c a(*mb->e8->vd8());
            Obj_O4c *o = g_Recs_O4c[m30.v].id;
            float yaw = mb->e8->vcc() - -3.14159274f;
            float dist = (float)mf4;
            shot_O4c(a, yaw, dist, o);
            g_Av_O4c->mbc->SetFarClip(mec);
            g_Av_O4c->mbc->SetMiddleClip(mf0);
            g_f79448c_O4c = mf8;
            g_i794490_O4c = mfc;
            g_Shk_O4c->StopMusic(100000, 4000);
        } else g_iae7c58_O4c = 0;
        g_iae7c5c_O4c = 0;
        m48 = 0;
        m40 = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19(m0c.obj()->GetRotation().GetYaw());
        if (flag) {
            mac = 0;
            m0c.glow();
            Obj_O4c *t;
            if (m30.obj()->w0a == 0) t = Object_FindNearestOfType(m58, 0x1694, 0x380, 1000, 8, 0, m0c.obj()->w0a);
            else t = Object_FindNearestOfType(m58, 0x154e, 0x380, 1000, 8, 0, m0c.obj()->w0a);
            if (t) {
                mb4 = 2;
                mb8 = 0;
                mbc = 4000;
                if (m30.obj()->w0a != 0) mbc = 0;
                mc0 = 0;
                mc4 = t->GetPosition();
                mc4.z = m58.z;
                mdc = t->GetRotation().GetYaw();
                md0 = m58;
                me0 = m40;
                g_Snd_O4c->Set_6159F0(0x14b, 1);
            }
        }
        return;
    }
    if (m0c.obj()->f14 & 0x8000) {
        return;
    }
    if (s.obj()->w0a == 0 && mb0 == 0) {
        m0c.obj()->inner()->UpdatePose(0, 0);
        Loc_O4c l;
        MarkerPolygon_FindFirstInObject(&l, g_Recs_O4c[m0c.v].id, 0x85, 0);
        P3_O4c pt(l.GetCornerPosition());
        Quat_O4c q(l.GetRotation());
        float a = q.GetYaw();
        Body_O4c *b = s.obj()->GetActorControl();
        V3_O4c v(pt);
        v.z -= 32.0f;
        b->e8->ve8(&v, a - -1.57079637f, 0);
        return;
    }
    m0c.obj()->setf(0x4000);
    m0c.glow();
    m30 = s;
    if (m30.obj()->w0a == 0) {
        g_Ctl_O4c->SetControlledObject(m0c, m0c.obj()->GetActorControl());
        g_Ctl_O4c->EnterShipMode();
        mac = 3000;
    }
    for (Part_O4c *p = m2c; p; p = p->next) {
        p->s.obj()->clrf(~2);
        if (p->s.obj()->w0a < 0x200) {
            Body_O4c *b = p->s.obj()->GetActorControl();
            b->e8->fd8 |= 0x200;
            b->e8->s13c();
            b->e8->s108();
        }
    }
    if (m30.obj()->w0a == 0) {
        Ui_O4c *u = g_UiM_O4c->GetRoot();
        m100 = u->md8->SetState(2);
        m104 = u->md8->ShowEquipment(0);
        mec = g_Av_O4c->mbc->g16c();
        mf0 = g_Av_O4c->mbc->g170();
        mf4 = g_Av_O4c->mbc->GetDistance();
        mf8 = g_f79448c_O4c;
        mfc = g_i794490_O4c;
        g_f1333e68_O4c = mec;
        g_f1333e70_O4c = mf0;
        g_i1333e6c_O4c = mf4;
        g_f1333e7c_O4c = mec * 1.5f;
        g_f1333e78_O4c = mf0 * 1.5f;
        g_i1333e74_O4c = (int)(g_f1333e78_O4c - 2000.0f);
        if (g_i1333e74_O4c < 1000) g_i1333e74_O4c = 1000;
        Inner_O4c *in = m0c.obj()->inner();
        V3_O4c a(*in->GetPosition());
        V3_O4c o(0.0f, -500.0f, 900.0f);
        if (g_Av_O4c->mbc->mf0 == 1) o.Set(0, -1000.0f, 500.0f);
        Mat_O4c m;
        float ang = in->GetRotation()->GetYaw();
        Quat_O4c q;
        q.MultiplyBy(Quat_O4c(0x7a, ang));
        q.ToMatrixTransposed(&m);
        V3_O4c r;
        m.TransformPointTo(&o, &r);
        a.Add(r);
        ang -= -3.14159274f;
        float dist = (float)g_i1333e74_O4c;
        shot_O4c(a, ang, dist, g_Recs_O4c[m0c.v].id);
        me8 = 1;
        g_Shk_O4c->StartMusic(100000, 1, 0x23, 4000);
        g_f79448c_O4c = 50.0f;
        g_i794490_O4c = 0;
        g_Av_O4c->mbc->SetFarClip(g_f1333e7c_O4c);
        g_Av_O4c->mbc->SetMiddleClip(g_f1333e78_O4c);
    }
    if (flag) {
        m0c.glow();
        if (!IsWaterAt(&m58)) {
            Obj_O4c *t;
            if (m30.obj()->w0a == 0) t = Object_FindNearestOfType(m58, 0x1695, 0x580, 1000, 0, 0, -1);
            else t = Object_FindNearestOfType(m58, 0x154f, 0x580, 1000, 0, 0, -1);
            if (t) {
                mb4 = 1;
                mb8 = 1;
                mbc = 4000;
                if (m30.obj()->w0a == 0) mb8 = 0;
                if (m30.obj()->w0a != 0) mbc = 0;
                mc0 = 0;
                mc4 = t->GetPosition();
                mc4.z = m58.z;
                mdc = t->GetRotation().GetYaw();
                md0 = m58;
                me0 = m40;
                g_Snd_O4c->Set_6159F0(0x14b, 0);
            }
        }
    }
}
// 6210F0 Ship::HandleMessage: Slot 030: orders to the ship: 0 sail, 1 steer, 2 fire, 3 helm, 4 is it busy, 5 is the Avatar aboard, 6 store rider place, 7 set upright.
int C_O4c::HandleMessage(int msg, V3_O4c *p, float f, int flag)
{
    switch (msg) {
    case 1:
        if (!(m0c.obj()->f14 & 0x4000)) break;
        if (m3c) break;
        if (m30.obj()->w0a == 0) {
float b = f - 3.14159274f; float a = g_Av_O4c->mc0->m44 - 3.14159274f;
 g_Av_O4c->mc0->m44 = f; m48 += b - a;
        } else {
            m48 = f - m40;
            if (m48 > 3.14159274f) m48 -= 6.28318548f;
            else if (m48 < -3.14159274f) m48 -= -6.28318548f;
        }
        break;
    case 0:
        if (m38) break;
        if (m3c == 0 && (m48 > 0.0174532924f || m48 < -0.0174532924f)) {
            StartTurn();
            break;
        }
        if (flag == 0) {
            p->Scale(200.0f);
            Mat_O4c m;
            Quat_O4c q;
            q.MultiplyBy(Quat_O4c(0x7a, m40));
            q.ToMatrixTransposed(&m);
            m.TransformPointTo(p, &m64);
            ma0 = 1000;
        } else {
            m64 = *p;
            m64.Subtract(m58);
            m64.z = 0;
            float t = m64.GetLength() * 0.005f;
            t *= 1000.0f;
            if (t < 1000.0f) t = 1000.0f;
            ma0 = (int)t;
        }
        m4c = m58;
        m9c = 0;
        m38 = 1;
        break;
    case 2:
        FireCannon();
        break;
    case 3:
        ToggleSailing(m0c, flag);
        break;
    case 4:
        if (mb4 || m38 || m3c) return 1;
        break;
    case 5:
        return mb0 != 0;
    case 6: {
        ElemSlot s;
        s.set(g_Av_O4c->Avatar_GetObject());
        Body_O4c *b = s.obj()->GetActorControl();
        V3_O4c v(*b->e8->vd4());
        StoreRiderDeckPosition(s, v);
        break;
    }
    case 7: {
        Quat_O4c q;
        q.MultiplyBy(Quat_O4c(0x7a, m40));
        g_i1333e80_O4c = 1;
        m0c.MoveInstance(&m58, &q, 0);
        g_i1333e80_O4c = 0;
        break;
    }
    }
    return 0;
}
// 6214F0 Ship::FireCannon: Fires a cannonball from node 0x2A up to 3000 units ahead, once per 1000 ms.
void C_O4c::FireCannon()
{
    if (m90 != 0) return;
    m0c.obj()->inner()->UpdatePose(0, 0);
    Loc_O4c l;
    MarkerPolygon_FindFirstInObject(&l, g_Recs_O4c[m0c.v].id, 0x2a, 0);
    Mat_O4c m;
    Quat_O4c q;
    q.MultiplyBy(Quat_O4c(0x7a, m40));
    q.ToMatrixTransposed(&m);
    V3_O4c dir;
    m.TransformPointTo(&V3_O4c(0.0f, -1.0f, 0.0f), &dir);
    V3_O4c p;
    ElemSlot s;
    for (float h = 0.0f; !s.live() && h < 200.0f; h -= -2.0f) {
        p = l.GetCornerPosition();
        p.x += h * dir.x;
        p.y += h * dir.y;
        P3_O4c pp(p); s = Object_CreateAt(0x1075, pp, 2);
    }
    if (!s.live()) return;
    s.obj()->inner()->f170.set(0x40000);
    V3_O4c c(p);
    dir.Scale(3000.0f);
    c.Add(dir);
    Proj_O4c *pr;
    { P3_O4c pc(c); pr = ItemMover_StartMove(s, pc, 0x43, 1.5f); }
    pr->f10c -= -0.025f;
    pr->fe0 = 4000.0f;
    int t = m0c.obj()->w0a;
    if ((m0c.obj()->f14 & 0x4000) && m30.live() && m30.obj()->w0a == 0) t = m30.obj()->w0a;
    pr->SetStepCallback(3, 0, t);
    pr->SetDoneCallback(4, 0, 0);
    int n = g_Lst_O4c->CreateTrail(0x14, 0xff, 0);
    pr->f158 = n;
    g_Lst_O4c->AddImageAtObject(n, s, V3_O4c(2, 2, 2), 0x8c, 0);
    m90 = 1000;
}
// 621AD0 Ship::StoreRiderDeckPosition: Stores the place of a rider in the coordinates of the ship and its rotation.
void C_O4c::StoreRiderDeckPosition(ElemSlot s, V3_O4c v)
{
    Part_O4c *n = FindRider(s, 0);
    if (n) {
        Inner_O4c *in = m0c.obj()->inner();
        Mat_O4c m;
        in->GetRotation()->mat2(&m);
        V3_O4c d(*in->GetPosition());
        v.Subtract(d);
        V3_O4c r;
        m.TransformPointTo(&v, &r);
        n->v48 = r;
        n->q38 = *s.obj()->inner()->GetRotation();
    }
}
// 622BB0 Ship::KeepCompanionAboard: If the companion follows the Avatar on this map, puts it on its place at node 0x32: from the shore within 1000 units, or back if it is more than 200 away.
void C_O4c::KeepCompanionAboard()
{
    if (g_Tgt_O4c->m28 != 0 && g_Sel_O4c->mb74 == g_Av_O4c->mcc->m20) {
        ElemSlot s;
        s.set(g_Tgt_O4c->m28);
        float f;
        for (Part_O4c *p = m2c; p; p = p->next)
            if (p->s.obj()->w0a == 9) {
            m0c.obj()->inner()->UpdatePose(0, 0);
            Loc_O4c l;
            MarkerPolygon_FindFirstInObject(&l, g_Recs_O4c[m0c.v].id, 0x32, 0);
            P3_O4c pt(l.GetCornerPosition());
            Quat_O4c q(l.GetRotation());
            V3_O4c a(s.obj()->GetPosition());
            { V3_O4c b(pt); a.Subtract(b); }
            float dz = a.z;
            a.z = 0;
            float len = a.GetLength();
            if (dz > 32.0f || dz < -32.0f || len > 200.0f) {
                f = q.GetYaw() - -1.57079637f;
                Body_O4c *b = s.obj()->GetActorControl();
                V3_O4c e(pt);
                if (b) {
                    b->e8->ve8(&e, f, 0);
                    MovingSupport_AddRider_4EA210(m0c, ElemSlot(s, 0));
                }
            }
            return;
        }
            V3_O4c d(s.obj()->GetPosition());
            d.Subtract(m58);
            d.z = 0;
            if (d.GetLength() < 1000.0f) {
                m0c.obj()->inner()->UpdatePose(0, 0);
                
                Loc_O4c l;
                MarkerPolygon_FindFirstInObject(&l, g_Recs_O4c[m0c.v].id, 0x32, 0);
                P3_O4c pt(l.GetCornerPosition());
                Quat_O4c q(l.GetRotation());
                f = q.GetYaw() - -1.57079637f;
                Body_O4c *b = s.obj()->GetActorControl();
                V3_O4c e(pt);
                if (b) {
                    b->e8->ve8(&e, f, 0);
                    MovingSupport_AddRider_4EA210(m0c, ElemSlot(s, 0));
                }
                
            }
    }
}
