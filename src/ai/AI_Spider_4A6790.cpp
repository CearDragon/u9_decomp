// vc5flags: /Ob2
/* Pk_O2b: fun_004a6790, fun_004a6820, fun_004a7820, fun_004a7b90, fun_004a7d40, fun_004a7fe0, fun_004a8560, fun_004a86e0, fun_004a9380, fun_004a9660, fun_004a9c40, fun_004aa070 (O2b_sonnet) */
/* Area_4A6790: fun_004a6790, fun_004a6820, fun_004a7820, fun_004a7b90, fun_004a7d40, fun_004a7fe0, fun_004a8560, fun_004a86e0, fun_004a9c40, fun_004aa070 (A11e_sonnet) */
#include "ai/AI_Spider_4A6790.h"
// 4A6790 Plane::IntersectLine: Returns the point where the line through two points meets the plane; no test for a parallel line.
Vec3_4A6790 Plane_4A6790::IntersectLine(Vec3_4A6790 *a, Vec3_4A6790 *b)
{
    Vec3_4A6790 d = *b - *a;
    float p = a->Dot(*(Vec3_4A6790 *)this);
    float n = -w - p;
    float m = d.Dot(*(Vec3_4A6790 *)this);
    d = a->Plus(d.Times(n / m));
    return d;
}

typedef int zp0;
#if U9_VER >= 107      // padding; 1.05 has one declaration more in the header
typedef int zp1;
#endif
// 4A6820 Plane::GetSignedDistance: Returns the signed distance of a point, values within 0.01 count as 0.
float Plane_4A6790::GetSignedDistance(const float *o)
{
    float r = o[0] * x + y * o[1] + z * o[2] + w;
    if (r < 0.01f && r > -0.01f)
        return 0.0f;
    return r;
}

// 4A7820 AI_GiantRat::Update: Brain of one frame: delivers the bite (natural attack 5), finds a target and wanders or attacks.
void AI_GiantRat_4A7820::Update_4A7820()
{
    if (v11c()) {
        if (--m_22c < 0)
            m_22c = 10;
        if (((char)(m_220 >> 1) & 1) && m_104 != -1 && v88(m_104)) {
            StartAttack_43DC80();
            PlaySound_43FD30_2(0);
            g_Npc->NaturalAttackHit(this, 5);
            m_220 &= 0xfffffffd;
        }
        if (m_21c > 0)
            return;
        m_228.set(0);
        if (v128(1, 1)) {
            m_228.set((int)g_Npc->tab[m_104]->m_0c->Find());
            if (m_22c == 0 && m_214 != 2 && m_104 != -1) {
                if (v88(m_104) && m_214 != 1) {
                    PlaySound_43FD30_2(6);
                    vf170(1);
                } else if (m_214 != 0)
                    vf170(0);
            }
        }
        switch (m_214) {
        case 0:
            vf174();
            break;
        case 1:
            v4();
            break;
        }
    }
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 4A7B90 AI_GiantRat::Wander: Every 0.5 to 4 seconds walks a short random way 25-50 degrees to a side, or turns back when blocked.
void AI_GiantRat_4A7820::Wander()
{
    unsigned long (__stdcall *gt)(void) = GetTickCount;
    if (gt() >= m_230) {
        unsigned now = gt();
        now += Random_Range_4A6790(500, 4000);
        m_230 = now;
        float xv, yv;
        m_224->v44(&xv, &yv);
        float f;
        float g;
        if (va8()) {
            f = (float)(180 - Random_Range_4A6790(0, 50)) * 0.0174532924f;
            if (!Random_Range_4A6790(0, 1))
                f = f * -1.0f;
            g = xv + xv;
        } else {
            f = (float)Random_Range_4A6790(25, 50);
            if (!Random_Range_4A6790(0, 1))
                f = f * -1.0f;
            f = f * 0.0174532924f;
            g = (float)Random_Range_4A6790(1, 4) * xv;
        }
        Hmtx_4A6790 m;
        m.SetIdentity();
        m.Rotate(0x7a, m_224->s51() + f);
        Vec3_4A6790 v(m.m[1], m.m[5], m.m[9]);
        v.Scale(g);
        Vec3_4A6790 w(*m_14->s53());
        w.Add(v);
        Pathfinder_MoveNpcTo(m_20, 1, Vec3_4A6790(w.x, w.y, 0.0f), 0);
    }
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 4A7D40 AI_GiantRat::StartAttack: Attack state of one frame: bites when closer than 50 and facing the target, turns to it, or runs to it; gives up when blocked or out of sight.
void AI_GiantRat_4A7820::StartAttack()
{
    GetTickCount();
    if (m_228.live() && m_104 != -1) {
        if (va8()) {
            vf170(0);
            return;
        }
        if (v84(m_104, 1, 1) < 50.0f) {
            if (!v88(m_104)) {
                vf170(0);
                return;
            }
            if (v74c(m_104, 0.261799395f)) {
                if (m_218 != 0x168 && vf178(0x168, 0x96, 0, 1.0f, -1)) {
                    m_21c++;
                    m_224->v100();
                }
                return;
            }
            v70(m_104);
            return;
        }
        if (!(m_0c->Find()->f14 & 0x4000) && g_Ev850228->m_cc->m_20 == 0x29)
            return;
        vd4(m_104, 0, 0, 0, 0);
    } else
        vf170(0);
}

#if U9_VER >= 107      // 1.05: AI_GiantRat_105.cpp
// 4A7FE0 AI_GiantRat::Save: Writes version 3 and eleven constant values (the real state is not saved), then the base class.
int AI_GiantRat_4A7820::Save_4A7FE0(int s)
{
    int a = 0, b = 0, c = 0;
    char d = 0;
    float e = (float)m_0c->w54;
    float f = e * 0.800000012f;
    int j = 0;
    char g = 1, h = 1, i = 1;
    int ver = 3;
    g_saver->Write(&ver, 4, 1, s);
    g_saver->Write(&a, 4, 1, s);
    g_saver->Write(&b, 4, 1, s);
    g_saver->Write(&c, 4, 1, s);
    g_saver->Write(&d, 1, 1, s);
    g_saver->Write(&e, 4, 1, s);
    g_saver->Write(&f, 4, 1, s);
    g_saver->Write(&g, 1, 1, s);
    g_saver->Write(&h, 1, 1, s);
    g_saver->Write(&i, 1, 1, s);
    g_saver->Write(&j, 1, 1, s);
    Save_43C440(s);
    return ver;
}
#endif

struct Sub_4A6790 { Sub_4A6790(); ~Sub_4A6790(); char _[0x20]; };
Sub_4A6790 g_4A8560;                    // start-up code 4A8560, exit code 4A8580

// 4A86E0 AI_Spider::Phase: Empty in the giant spider: action of the state PHASE, which the phase spider overrides.
void Phase(void)
{
}

// 4A9C40 AI_Spider::UpdateTargetFacts: Selects a target and sets the flags: in range R, R/2, R/4, just entered these, moved, moved away.
void AI_Spider_4A9380::UpdateTargetFacts()
{
    fl.b6 = fl.b5;
    fl.b9 = fl.b8;
    fl.b12 = fl.b11;
    fl.b7 = 0;
    fl.b10 = 0;
    fl.b13 = 0;
    m_294.set(0);
    if (v128(1, 1) && m_104 != -1)
        m_294.set((int)g_Npc->tab[m_104]->m_0c->Find());
    {
        if (g_Recs[m_294.v].id != 0 && m_294.live() && m_104 != -1) {
            Vec3_4A6790 tgt, d, e;
            m_294.AssertValid();
            tgt.AssignFromPoint(g_Recs[m_294.v].id->GetPosition());
            d = tgt - m_228;
            if (d.GetLength() > 5.0f) {
                fl.b14 = 1;
                e = m_290->s53()->operator-(m_228);
                d.nz();
                e.nz();
                if (d.Dot(e) > 0.3f)
                    fl.b15 = 1;
                else
                    fl.b15 = 0;
                m_228 = tgt;
            } else {
                fl.b14 = 0;
                fl.b15 = 0;
            }
            e = tgt - *m_290->s53();
            float len = e.GetLength();
            m_234 = len;
            if (len < m_238)
                fl.b5 = 1;
            else
                fl.b5 = 0;
            if (len < m_23c) {
                fl.b8 = 1;
                if (!fl.b9) {
                    m_250 = 0;
                    fl.b10 = 1;
                }
            } else
                fl.b8 = 0;
            if (len < m_240) {
                fl.b11 = 1;
                if (!fl.b12) {
                    fl.b13 = 1;
                    m_250 = 0;
                }
            } else
                fl.b11 = 0;
            return;
        }
    }
    m_24c &= 0xffff36df;
}

// 4AA070 AI_Spider::OnMoveObstructed: Asks Update to stop and turn aside.
void AI_Spider_4A9380::OnMoveObstructed(int, int)
{
    m_24c |= 4;
}
struct Set3_4A9660 { float x, y, z; Vec3_4A6790 &Vector3(float, float, float); };
struct Asg_4A9380 { int v; void Release(int); void AddReference(int); void put(const ElemSlot_4A6790 &o) { Release(v); int t = o.v; v = t; AddReference(t); } };
extern float g_half_4A6790;
// 4A9380 AI_Spider::ShootWeb: Tests the line to the target and creates the web projectile (type 0xE24); returns 1 if shot.
int AI_Spider_4A9380::ShootWeb()
{
    if (g_Recs[m_294.v].id != 0 && m_294.live() && m_104 != -1) {
        m_294.AssertValid();
        m_270.AssignFromPoint(g_Recs[m_294.v].id->GetPosition());
        m_294.AssertValid();
        float h = g_Recs[m_294.v].id->GetAppearance()->m_c8;
        m_294.AssertValid();
        g_Recs[m_294.v].id->GetAppearance();
        m_270.z += h * g_half_4A6790;
        float a, b;
        m_290->v44(&a, &b);
        m_264 = *m_290->s53();
        m_264.z += b;
        ElemSlot_4A6790 s1;
        s1.set((int)m_0c->Find());
        Obj_C43_4A6790 *q = (Obj_C43_4A6790 *)s1.GetCollisionBody();
        Vec3_4A6790 tmp;
        Inf_4A6790 *p;
        if (((Big_4A6790 *)q)->CastSphere((float *)&tmp, &m_264, &m_270, 0, 0) < 1.0f && ((p = q->m110) == 0 || (m_294.AssertValid(), p != g_Recs[m_294.v].id->GetAppearance()))) return 0;
            m_258 = GetTickCount();
            m_280 = m_270 - m_264;
            m_27c = m_280.GetLength();
            m_280.nz();
            Xo_4A6790 x;
            x.SetFromDirection(m_280.Negated());
            { Point3i_4A6790 pt(&m_264.x);
            ((Asg_4A9380 *)&m_260)->put(Object_CreateByType(0xe24, &pt, &x, 4)); }
            return 1;
    }
    return 0;
}
extern float g_k_4A6790;
// 4A9660 AI_Spider::UpdateFlyingWeb: Moves the web at 700 units per second and lets it grow; within 50 of the target it freezes the target and wraps it (type 0xE29).
void AI_Spider_4A9380::UpdateFlyingWeb()
{
    float over = 0.0f;
    int hit = 0;
    int done = 0;
    float t = (float)(unsigned long)(GetTickCount() - m_258) * 0.7f;
    if (t > m_27c) {
        over = t - m_27c;
        hit = 1;
    }
    { float r = t / m_27c - -0.2f;
    if (r > 1.0f)
        r = 1.0f;
    m_260.AssertValid();
    Obj_C43_4A6790 *o = g_Recs[m_260.v].id;
    Vec3_4A6790 s;
 o->SetScale(((Set3_4A9660 *)&s)->Vector3(r, r, r), 1); }
    Vec3_4A6790 pos;
    pos = m_264.Plus(m_280.Times(t));
    {
        m_260.tele(&Point3i_4A6790(&pos.x), 0);
    }
    if (g_Recs[m_294.v].id != 0 && m_294.live() && m_104 != -1) {
        Vec3_4A6790 d = pos - m_228;
        d.z = 0.0f;
        if (d.GetLength() < 50.0f) {
            hit = 1;
            done = 1;
            m_270 = pos;
        } else if (hit) {
            d = m_270 - m_228;
            d.z = 0.0f;
            if (d.GetLength() < 50.0f) {
                hit = 1;
                done = 1;
            }
        }
    }
    if (hit || (m_24c & 0x40000)) {
        int k = (int)(over + over);
        if (k > 0xff) {
            m_260.Destroy();
            m_244 = -1;
        } else {
            m_260.snd(0x20, k);
            m_260.AssertValid();
            g_Recs[m_260.v].id->AddFlags(0x1000);
        }
    }
    if (done) {
        if (m_104 != -1)
            g_Npc->FreezeNpc(g_Npc->tab[m_104], 1, 1);
        m_260.Destroy();
        { Point3i_4A6790 p2(&m_228.x);
        ((Asg_4A9380 *)&m_28c)->put(Object_CreateByType(0xe29, &p2, &Xo_4A6790(), 4)); }
        m_28c.snd(0x20, 0x50);
        m_28c.AssertValid();
        g_Recs[m_28c.v].id->AddFlags(0x1000);
        m_294.AssertValid();
        float h = g_Recs[m_294.v].id->GetAppearance()->m_c8;
        m_28c.AssertValid();
        Obj_C43_4A6790 *w = g_Recs[m_28c.v].id;
        w->SetScale(Vec3_4A6790(1.0f, 1.0f, h * g_k_4A6790), 1);
        m_25c = GetTickCount();
        v178(3);
        m_24c |= 0x40000;
    }
}
