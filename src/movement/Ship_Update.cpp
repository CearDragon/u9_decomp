// 64350 unused typedefs (window 64000-64700): the operand order depends on the symbol numbers
#define T1_(a) typedef int q##a;
#define T10_(a) T1_(a##0) T1_(a##1) T1_(a##2) T1_(a##3) T1_(a##4) T1_(a##5) T1_(a##6) T1_(a##7) T1_(a##8) T1_(a##9)
#define T100_(a) T10_(a##0) T10_(a##1) T10_(a##2) T10_(a##3) T10_(a##4) T10_(a##5) T10_(a##6) T10_(a##7) T10_(a##8) T10_(a##9)
#define T1K_(a) T100_(a##0) T100_(a##1) T100_(a##2) T100_(a##3) T100_(a##4) T100_(a##5) T100_(a##6) T100_(a##7) T100_(a##8) T100_(a##9)
#define T10K_(a) T1K_(a##0) T1K_(a##1) T1K_(a##2) T1K_(a##3) T1K_(a##4) T1K_(a##5) T1K_(a##6) T1K_(a##7) T1K_(a##8) T1K_(a##9)
T10K_(a) T10K_(b) T10K_(c) T10K_(d) T10K_(e) T10K_(f)
T1K_(g) T1K_(h) T1K_(i) T1K_(j)
T100_(k) T100_(l) T100_(m) T10_(n) T10_(o) T10_(p) T10_(r) T10_(s)
#include "movement/Ship_61EC60.h"
// 61EFE0 Ship::Update: Slot 01C: one step of the ship: boarding time, docking, turning, sailing with shore test, rolling on the waves, camera and riders.
void C_O4c::vf01c()
{
    if (me4) {
        me4 = 0;
        g_Ctl_O4c->SetControlledObject(m0c, m0c.obj()->GetActorControl());
        g_Ctl_O4c->EnterShipMode();
    }
    if (me8 && g_Av_O4c->mc0->m1c == 0) {
        me8 = 0;
        Ui_O4c *u = g_UiM_O4c->GetRoot();
        u->md8->ShowElement(5, 1);
    }
    if (mac > 0) {
        if (mac > (int)dt_O4c()) mac -= dt_O4c();
        else {
            mac = 0;
            m0c.obj()->inner()->UpdatePose(0, 0);
            Loc_O4c l;
            MarkerPolygon_FindFirstInObject(&l, g_Recs_O4c[m0c.v].id, 0x85, 0);
            P3_O4c pt(l.GetCornerPosition());
            Quat_O4c q(l.GetRotation());
            float a = q.GetYaw();
            m30.obj()->clrf(~2);
            Creature_TeleportTo(g_Recs_O4c[m30.v].id, &pt, 0, a - -1.57079637f);
        }
    }
    KeepCompanionAboard();
    int flag = 0;
    if (m0c.obj()->f14 & 0x4000) flag = 1;
    m0c.glow();
    Body_O4c *b = m0c.obj()->GetActorControl();
    if (m90 > 0) {
        m90 -= dt_O4c();
        if (m90 < 0) m90 = 0;
    }
    m34 -= (float)dt_O4c() * -0.001f;
    if (m34 > 10000.0f) m34 -= 10000.0f;
    if (m78) {
        m78 = 0;
        if (m38 == 0) {
            m58 = m0c.obj()->GetPosition();
            m58.z = 2008.0f;
            m4c = m58;
            m64.Set(0, 0, 0);
        }
        if (m3c == 0) m40 = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19(m0c.obj()->GetRotation().GetYaw());
    }
    if (m8c > 0) {
        m8c -= dt_O4c();
        if (m8c <= 0) {
            m8c = 0;
            m88 = 1.0f;
        }
    }
    if (m0c.obj()->f14 & 0x10000) {
        m0c.obj()->clrf(~0x10000);
        m88 = 10.0f;
        m8c = 4000;
    }
    if (m0c.obj()->f14 & 0x8000) {
        if (flag && m30.live()) ToggleSailing(m30, 0);
        if (m88 < 5.0f) m88 = 5.0f;
    }
    if (mb4) {
        if (mbc > 0) {
            if (mbc > dt_O4c()) mbc -= dt_O4c();
            else mbc = 0;
        }
        if (mbc == 0) UpdateDocking();
        m3c = 0;
        m38 = 0;
    }
    if (m3c) {
        ma4 += dt_O4c();
        if (ma4 >= ma8) {
            ma4 = ma8;
            m3c = 0;
        }
        m40 = (float)ma4 / (float)ma8 * m48 + m44;
        m40 = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19(m40);
        if (m3c == 0) {
            m48 = 0;
            float a = m40; a -= -3.14159274f;
            while (a > 3.14159274f) a -= 6.28318548f;
            g_Av_O4c->mc0->m44 = a;
        }
    }
    if (flag && m38) {
        m9c += dt_O4c();
        if (m9c >= ma0) {
            m9c = ma0;
            m38 = 0;
        }
        float t = (float)((double)m9c / (double)ma0);
        V3_O4c old(m58);
        m58.x = (float)(m64.x * t) + m4c.x;
        m58.y = (float)(m64.y * t) + m4c.y;
        m58.z = (float)(m64.z * t) + m4c.z;
        if (m30.obj()->w0a == 0) {
            int ok = 1;
            if (!IsWaterAt(&m58)) {
                V3_O4c d(m64);
                d.Scale(t);
                {
                    Quat_O4c q;
                    q.MultiplyBy(Quat_O4c(0x7a, -1.22173047f));
                    Mat_O4c m;
                    q.ToMatrixTransposed(&m);
                    V3_O4c r;
                    m.TransformPointTo(&d, &r);
                    r.Add(m4c);
                    m58 = r;
                }
                if (!IsWaterAt(&m58)) {
                    Quat_O4c q;
                    q.MultiplyBy(Quat_O4c(0x7a, 1.22173047f));
                    Mat_O4c m;
                    q.ToMatrixTransposed(&m);
                    V3_O4c r;
                    m.TransformPointTo(&d, &r);
                    r.Add(m4c);
                    m58 = r;
                    if (!IsWaterAt(&m58)) {
                        m58 = old;
                        ok = m38 = 0;
                    }
                }
            }
            if (ok) {
                Inner_O4c *in = m0c.obj()->inner();
                in->SetCylinderPosition(&m58);
                Ent_O4c *e = m0c.ent();
                if (e) {
                    e->UpdateFromModel();
                    e->UpdateTouches();
                }
            }
        }
    }
    float k = m88 * 0.05f;
    float w0 = 5.6548667f;
    float w1 = 4.712389f;
    float w2 = 4.24115038f;
    float v0 = (float)sin(m34 * k * w0) * 8.0f;
    float z = v0;
    float v1 = (float)sin(m34 * k * w1) * 0.104719758f;
    m94 = v1;
    float v2 = (float)cos(m34 * k * w2) * 0.0593411997f;
    m98 = v2;
    m7c = V3_O4c(0.0f, 0.0f, z);
    if (m0c.obj()->f14 & 0x8000) {
        m58 = m0c.obj()->GetPosition();
        m7c.z = 0;
    }
    m58.z = 2008.0f;
    V3_O4c w(m58 + m7c);
    Quat_O4c r;
    r.MultiplyBy(Quat_O4c(0x7a, m40));
    r.MultiplyBy(Quat_O4c(0x78, m94));
    r.MultiplyBy(Quat_O4c(0x79, m98));
    g_i1333e84_O4c = 0;
    if (g_Wld_O4c->IsChunkLoadedAt(w)) {
        g_i1333e80_O4c = 1;
        m0c.MoveInstance(&w, &r, 0);
        g_i1333e80_O4c = 0;
    }
    if (g_i1333e84_O4c != 0) return;
    V3_O4c o(0.0f, -500.0f, 900.0f);
    if (g_Av_O4c->mbc->mf0 == 1) o.Set(0, -750.0f, 250.0f);
    Mat_O4c m2;
    Quat_O4c q2;
    q2.MultiplyBy(Quat_O4c(0x7a, m40));
    q2.ToMatrixTransposed(&m2);
    V3_O4c r2;
    m2.TransformPointTo(&o, &r2);
    w.Add(r2);
    if (b && b->e8) {
        b->e8->ve0(&w);
        MoveRiders();
    }
}
