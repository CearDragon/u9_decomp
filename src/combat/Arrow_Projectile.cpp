#include "combat/Arrow_Projectile_517280.h"
#include "combat/Arrow_Projectile_517480.h"

// 517280 Arrow_Projectile::Arrow_Projectile: Constructor used by the loader of saved games: only name, type 0x47 and run mask.
Arrow_Projectile::Arrow_Projectile()
{
    SetName(str_AP_a);
    m18 = 0x47;
    SetRunMask(0x3f);
}

/* Arrow_Projectile: fun_00517370 (Z12a_sonnet) */
// 517370 Arrow_Projectile::Arrow_Projectile: Constructor of a flying arrow: shooter, weapon type, arrow object, goal point, speed and arrow mode.
Arrow_Projectile::Arrow_Projectile(short a, short b, int c, V3_Arrow_Projectile p, int f, int g, int h)
{
    SetName(str_AP_b);
    m18 = 0x47;
    SetRunMask(0x3f);
    AddObject(c);
    m_d8 = a;
    m_da = b;
    ElemSlot *q = &m_dc;
    q->Release(q->v);
    q->v = (int)q->acquire(c);
    m_e0 = p;
    m_f8 = f;
    m_fc = g;
    m_100 = 0;
    m_dc.touch();
    m_ec = *((Obj_Arrow_Projectile *)g_Recs[m_dc.v].id)->GetAppearance()->GetPosition();
    m_110 = h;
}
// 517480 Arrow_Projectile::Run: Moves the arrow for one frame, tests the way and handles the hit: damage to creature or object, sticking in the target, or explosion.
void Arrow_Projectile::Run()
{
    V3_Arrow_Projectile hit, dir, vel, start;
    Q_AP q1;
    Q_AP q2;
    V3_Arrow_Projectile down(0, -1, 0);
    bool res = false;
    if (!m_dc.live()) {
        vf014();
        return;
    }
    {
        if (!(m_dc.obj()->f14 & 0x10)) {
            m_dc.Destroy();
            vf014();
            return;
        }
        int dt = g_dt_AP;
        q1 = *m_dc.obj()->GetAppearance()->GetRotation();
        if (m_f8 == 0) {
            dir = m_e0 - m_ec;
            dir.Normalize();
            vel = dir * ((float)dt * *(float *)&m_fc * 0.064f);
            start = m_ec + vel;
        }
        bool ok = CastFlightRay(m_ec, start, &hit);
        q2 = GetRotationForDirection(vel);
        if (!ok) {
            V3_Arrow_Projectile d;
            d = m_e0 - hit;
            if (d.GetLengthSquared() <= 8.0f) {
                if (m_110 == 1)
                    Arrow_ExplodeFire(m_dc, m_ec);
                else if (m_110 == 2)
                    Arrow_ExplodeMana(m_dc, m_ec);
                else
                    m_dc.Destroy();
                vf014();
                return;
            }
            m_ec = hit;
        } else {
            if (m_108 && m_108->f14) {
                ElemSlot s;
                s.setid(m_108->f14);
                m_dc.IgnoreCollisionWith(s);
            } else if (!m_108) {
                P3i_AP p(&hit);
                m_dc.MoveToRotated(&p, &q2, 0);
            }
        }
        {
            P3i_AP p(&hit);
            m_dc.MoveToRotated(&p, &q2, 1);
        }
        if (!ok)
            return;
        Npc_AP *npc = g_npcs_AP->tab[m_d8];
        if (npc)
            res = g_npcs_AP->ArrowHit(npc, m_dc, m_da, m_110);
        if (res) {
            if (m_110 == 1)
                Arrow_ExplodeFire(m_dc, m_ec);
            else if (m_110 == 2)
                Arrow_ExplodeMana(m_dc, m_ec);
            else
                Object_DeleteFromMap(m_dc.peek(), 0);
        } else if (m_108) {
            Phys_AP *o = m_dc.obj()->GetAppearance();
            Node_AP *node = o->f174;
            ElemSlot s;
            s.setid(m_108->f14);
            Q_AP q3;
            V3_Arrow_Projectile lp;
            if (m_110 == 1)
                Arrow_ExplodeFire(m_dc, m_ec);
            else if (m_110 == 2)
                Arrow_ExplodeMana(m_dc, m_ec);
            else if (s.peek()) {
                WR_AP rec;
                if (WeaponTable_CopyRecord_5B6170(m_da, &rec)) {
                    int dmg = WeaponTable_RandomDamage_5B63A0(rec.id);
                    unsigned type = s.obj()->type;
                    unsigned n = s.obj()->GetAppearanceNumber();
                    Item_AP *me = m_dc.peek();
                    Item_AP *it = s.obj();
                    g_types_AP[it->type].Usecode_SendEvent(6, it, me, clamp_AP(dmg), 11);
                    if (!s.live() || type != s.obj()->type || n != s.obj()->GetAppearanceNumber()) {
                        Object_DeleteFromMap(m_dc.peek(), 0);
                        vf014();
                        return;
                    }
                }
                m_10c->m3c.TransformPointTo(&(*node->GetWorldPosition() + dir * (o->fdc * 0.33333334f)), &lp);
                q3.frommat(m_10c->m6c);
                Node_AP *n = o->DetachElement(node, 1);
                m_dc.SyncModelAndBody();
                n->SetPosition(&lp);
                n->setrot(&Quaternion_Multiply(q3, *o->GetRotation()));
                n->fc4 |= 0x110;
                m_108->AttachElementTo(n, m_10c);
                n->fc4 |= 0x800;
                m_dc.obj()->MaskFlags(-3);
                FadeOutElement_Start(s, n, 30000, 0x19);
                Object_DeleteFromMap(m_dc.peek(), 0);
            } else {
                m_dc.obj()->MaskFlags(-3);
                P3i_AP p(&(hit + dir * (o->fdc * 0.33333334f)));
                m_dc.MoveToRotated(&p, &q2, 0);
                FadeOutItem_Start_4B2A20_3(m_dc, -1, 30000, 0x19, 0, 0);
            }
        } else {
            if (m_110 == 1)
                Arrow_ExplodeFire(m_dc, m_ec);
            else if (m_110 == 2)
                Arrow_ExplodeMana(m_dc, m_ec);
            else {
                m_dc.obj()->MaskFlags(-3);
                P3i_AP p(&(hit + dir * (m_dc.obj()->GetAppearance()->fdc * 0.33333334f)));
                m_dc.MoveToRotated(&p, &q2, 0);
                FadeOutItem_Start_4B2A20_3(m_dc, -1, 30000, 0x19, 0, 0);
            }
        }
    }
    vf014();
}
extern "C" double acos(double);
#pragma intrinsic(acos)
// 517FA0 Arrow_Projectile::GetRotationForDirection: Returns the rotation that points the arrow along a flight direction.
Q_AP Arrow_Projectile::GetRotationForDirection(V3_Arrow_Projectile p)
{
    Q_AP x;
    p.Normalize();
    V3_Arrow_Projectile v(p);
    v.z = 0.0f;
    v.Normalize();
    float fx = (float)acos(p.Dot(v));
    if (p.z < 0.0f)
        fx = -fx;
    float r = (float)acos(v.y);
    if (v.x > 0.0f)
        r = -r;
    v.z = r;
    v.x = fx;
    v.y = 0.0f;
    x.SetFromEulerVector(v);
    return x;
}
// 518070 Arrow_Projectile::CastFlightRay: Moves a sphere of radius 1 along the step; returns true on a hit and keeps the part that was hit; other arrows are ignored.
bool Arrow_Projectile::CastFlightRay(V3_Arrow_Projectile a, V3_Arrow_Projectile b, V3_Arrow_Projectile *hit)
{
    m_108 = 0;
    m_10c = 0;
    Phys_AP *t = m_dc.phys();
    if (t->CastSphere(hit, &a, &b, 1.0f, 32) != 1.0f) {
        ElemSlot s;
        s.set(*t->f11c);
        if (s.live()) {
            unsigned ty = s.obj()->type;
            if (ty == 0x512 || ty == 0x1637 || ty == 0x1636) {
                m_108 = 0;
                m_10c = 0;
                return false;
            }
            if (ty == 0x168e) {
                m_108 = 0;
                m_10c = 0;
            } else {
                m_108 = t->f110;
                m_10c = t->f114;
            }
        }
        return true;
    }
    return false;
}

// 517E20 Arrow_Projectile::Save: Writes the process part, version 1 and the flight data; returns 1.
int Arrow_Projectile::vf008(int s)
{
    int ver;
    Process::vf008(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, s);
    g_saver->Write(&m_d8, 2, 1, s);
    m_dc.Save(s);
    g_saver->Write(&m_e0, 12, 1, s);
    g_saver->Write(&m_f8, 4, 1, s);
    g_saver->Write(&m_fc, 4, 1, s);
    g_saver->Write(&m_110, 4, 1, s);
    return 1;
}

// 517EE0 Arrow_Projectile::Load: Reads the flight data; returns 0 if the version is not 1.
int Arrow_Projectile::Load(int s)
{
    int ver;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    if (ver != 1)
        return 0;
    g_saver->Read(&m_d8, 2, 1, s);
    m_dc.Load(s);
    g_saver->Read(&m_e0, 12, 1, s);
    g_saver->Read(&m_f8, 4, 1, s);
    g_saver->Read(&m_fc, 4, 1, s);
    g_saver->Read(&m_110, 4, 1, s);
    return 1;
}
