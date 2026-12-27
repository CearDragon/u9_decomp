#include "movement/NewPathfinder_501A40.h"
#include "movement/NewPathfinder_501B10_3.h"
#include "movement/NewPathfinder_501B10.h"
#include "math/Quaternion_5012B0.h"

// 501A40 NewPathfinder::OnMoveObstructed: Called when the walker is blocked: ends the walk if it may stop there, else notes the blocked state; returns 1 if the search goes on.
int __fastcall Obj_501A40::OnMoveObstructed(ElemSlot_5012B0 s) {
    if (!(fl168 & 2) && (info->f4c & 0x80000)) {
        state = 0;
        p110 = p104;
        return 0;
    }
    if (state != 9 && state != 6) { prev = state; state = 5; }
    else state = 6;
    return 1;
}

/* NewPathfinder_____: vf014 501B10, constructor 501D50, 502C80, vf004 5030E0 (O6i) */
typedef int npfpad0;
typedef int npfpad1;
typedef int npfpad2;
typedef int npfpad3;
typedef int npfpad4;
typedef int npfpad5;
#define OWN ((Own6_NPF *)m_e8)
#define GRID (*(Grid_NPF **)&buf)
#define M184 (*(int *)_184)
#define PFL (*(unsigned *)((char *)this + 0x1c))
void FUN_007108e0(void *);
// 501B10 NewPathfinder::Terminate: Ends the search, reports success or failure through the callback and cleans up.
void NewPathfinder_____::vf014()
{
    if (g_ActivePathfinder == this)
        g_ActivePathfinder = 0;
    Buf_NPF *b = buf;
    if (b) {
        FUN_007108e0(b->data);
        FUN_007108e0(b);
        buf = 0;
    }
    while (nodes) {
        Node_NPF *n = nodes->next;
        FUN_007108e0(nodes);
        nodes = n;
    }
    { Npc_NPF *n = &g_NpcTable[m_d8]; n->b53--; }
    ElemSlot s;
    Ent_NPF *e = g_EntTbl->r[m_d8];
    s.Release(s.v);
    s.v = (int)s.acquire((int)e);
    if (s.live()) {
        s.touch();
        if (g_Recs[s.v].id->fl14 & 0x10) {
            s.touch();
            Obj2_NPF *o = g_Recs[s.v].id->GetActorControl();
            if (o)
                o->e8->f118();
        }
        if (m_1ac)
            m_1ac(s);
    }
    if (m_e8)
        m_e8->pf = 0;
    m_e8 = 0;
    g_Mgr->OnWalkEnded(m_d8, m_1b0);
    Process::vf014();
}
// 501D50 NewPathfinder::NewPathfinder: Constructor: NPC, goal point or target object, options, callbacks and search budget.
NewPathfinder_____::NewPathfinder_____(int id, V3_NPF dest, int a5, int *a6, int *a7, int a8, int flags, int a10, int a11, float a12, int i1, int i2, int a15, int a16)
{
    *(int *)((char *)this + 0x18) = 1;
    m_1b0 = 0;
    SetRunMask_5DDCE0(~0x40);
    m_1b4 = a15;
    m_1b8 = a16;
    m_1bc = 0;
    *(int *)_184 = 0;
    m_e8 = 0;
    m_188 = 0;
    nodes = 0;
    buf = 0;
    m_1a0 = i1;
    m_1a4 = g_Tbl6_NPF[i1];
    m_1a8 = i2;
    m_1ac = (void (__stdcall *)(ElemSlot))g_Tbl6_NPF[i2];
    V3AT(v_134) = V3_NPF(0, 0, 0);
    if (id == 0) {
        if (g_ActivePathfinder) {
            m_1b0 = 0;
            g_ActivePathfinder->Finish();
        }
        g_ActivePathfinder = this;
    }
    m_164 = a10;
    m_dc = a11;
    m_168 = flags;
    m_d8 = id;
    m_e4 = a12;
    m_140 = a5;
    m_144 = 0;
    if (flags & 4)
        m_144 = 1;
    m_148 = (Npc_NPF *)a6;
    m_14c = (Npc_NPF *)a7;
    m_150 = a8;
    m_154 = Npc_GetYaw_4B3BD0_2(id);
    Ent6_NPF *e = g_EntTbl6->r[m_d8];
    if (!e) {
        Finish();
        return;
    }
    Hold_NPF *p = g_Reg6->FindSlot(e);
    if (!p) {
        Finish();
        return;
    }
    m_e8 = (Own_NPF *)p->GetOrCreateBody(1);
    if (!m_e8) {
        Finish();
        return;
    }
    m_e8->pf = this;
    OWN->f4c &= ~0x80000;
    V3_NPF src(e->GetPosition());
    V3_NPF dst(dest.x, dest.y, src.z);
    if (m_168 & 8)
        dst.z = dest.z;
    V3AT(v_158) = dst - src;
    V3AT(v_158).Normalize();
    V3AT(v_104) = dst;
    V3AT(v_ec) = V3AT(v_f8) = src;
    V3AT(v_110) = dst;
    V3AT(v_11c) = dst;
    Phys_NPF *ph = OWN->f50;
    m_17c = ph->fcc;
    m_e0 = m_178;
    if (m_dc < 0) {
        Obj6_NPF *o = e->GetActorControl();
        int k = o->e8->f0ec();
        if (k == 0 || k == 1) {
            GRID = new Grid_NPF(src, dst, OWN, m_17c, o->e8);
            if (GRID->f50 == GRID->f58 && GRID->f54 == GRID->f5c) {
                if (GRID) {
                    delete GRID;
                    GRID = 0;
                }
            }
        }
    }
    OWN->f84 = m_dc;
    if (m_dc >= 0 && m_dc < 0x200) {
        Ent6_NPF *t = g_EntTbl6->r[m_dc];
        if (t) {
            Kind_NPF *k = g_Kinds_NPF->GetAI(t->wa);
            OWN->f84 = t->wa;
            Hold_NPF *h = g_Reg6->FindSlot(t);
            if (h && h->p && h->p->f50)
                m_e0 = k->f090();
            if (m_168 & 2)
                V3AT(v_134) = V3_NPF((k->f090() + m_e0) * (float)sin(m_e4), (k->f090() + m_e0) * (float)cos(m_e4), 0.0f);
        }
    }
    Phys_NPF *ph2 = OWN->f50;
    V3_NPF p0 = m_e8->GetPosition() + V3_NPF(0.0f, 0.0f, ph2->fc8 * 0.5f);
    V3_NPF p1 = p0 + (dst - src);
    Obj6_NPF *q = e->GetActorControl();
    q->e8->f114(9, this, 0);
    Rec13C_NPF *n = &g_Npc6[m_d8];
    n->f48 &= ~0x2000000;
    n->b53++;
    if (m_168 & 0x10)
        m_170 = 6;
    else if (buf)
        m_170 = 9;
    else
        m_170 = 1;
    m_16c = 0;
    sprintf(g_NpfBuf, g_NpfFmt, GetNpcRecord_4BF6A0(e)->name);
    SetName(g_NpfBuf);
    Process::AddObject((int)e);
    m_1b0 = 1;
}
inline V3_NPF Crz(const V3_NPF &d, int k) { return d.cross(V3_NPF(0, 0, k)); }
// 502C80 NewPathfinder::GetApproachPoint: Returns the point to walk to for a target object, with its offset and, if asked, beside the target at an angle.
V3_NPF NewPathfinder_____::GetApproachPoint(Obj_NPF *o)
{
    V3_NPF pos(((EntP_NPF *)o)->GetPosition());
    Map_NPF *m = g_Av_NPF->mcc;
    if (m && (m->flb8 & 2)) {
        float w = m->w30 * 128.0f;
        float h = m->w2c * 128.0f;
        V3_NPF me = m_e8->GetPosition();
        while (pos.x - me.x > w * 0.5f)
            pos.x -= w;
        while (pos.x - me.x < w * -0.5f)
            pos.x += w;
        while (pos.y - me.y > h * 0.5f)
            pos.y -= h;
        while (pos.y - me.y < h * -0.5f)
            pos.y += h;
    }
    V3_NPF r = pos + V3AT(v_134);
    if (!(m_168 & 2) || (V3AT(v_134).x == 0.0 && V3AT(v_134).y == 0.0))
        return r;
        V3_NPF a = m_e8->GetPosition() - r;
        a.z = 0;
        V3_NPF d = pos - m_e8->GetPosition();
        d.z = 0;
        float dist = d.len2d();
        float dt = d.Dot(V3AT(v_134));
        if (-(dt / (V3AT(v_134).len2d() * dist)) < 0.9f) {
            r = pos;
            float rad = m_17c + m_e0 * 1.1f;
            V3_NPF perp(-V3AT(v_134).y, V3AT(v_134).x, 0.0f);
            if (dist > rad) {
                float ang = (float)asin(rad / dist);
                if (d.Dot(perp) > 0.0f) { r = m_e8->GetPosition() + V3_NPF((float)cos(-ang) * d.x - (float)sin(-ang) * d.y, (float)sin(-ang) * d.x + (float)cos(-ang) * d.y, 0.0f); } else { r = m_e8->GetPosition() + V3_NPF((float)cos(ang) * d.x - (float)sin(ang) * d.y, (float)sin(ang) * d.x + (float)cos(ang) * d.y, 0.0f); }
            } else {
                if (d.Dot(perp) > 0.0f) { r = m_e8->GetPosition() + Crz(d, 1); } else { r = m_e8->GetPosition() + Crz(d, -1); }
            }
        }
    return r;
}
static inline float Fab(float x)
{
    return x < 0.0f ? -x : x;
}
// 5030E0 NewPathfinder::Run: One frame: walks straight, follows a moving target, searches the grid when blocked, follows the found path.
void NewPathfinder_____::Run()
{
    if (PFL & 0x40) {
        if (!(PFL & 0x80)) {
            Ent6_NPF *e = g_EntTbl6->r[m_d8];
            if (e)
                e->SetDebugTint();
            PFL |= 0x80;
        }
    } else if (PFL & 0x80) {
        Ent6_NPF *e = g_EntTbl6->r[m_d8];
        if (e)
            e->ResetTint();
        PFL &= ~0x80;
    }
    if (!m_e8) {
        Ent6_NPF *e = g_EntTbl6->r[m_d8];
        if (!e) {
            Finish();
            return;
        }
        Hold_NPF *h = g_Reg6->FindSlot(e);
        if (!h) {
            Finish();
            return;
        }
        m_e8 = (Own_NPF *)h->p;
        if (!m_e8) {
            Finish();
            return;
        }
        m_e8->pf = this;
        if (buf)
            buf->f3c = m_e8;
    }
    if (m_1a4 && !((int (__fastcall *)(void *))m_1a4)(this)) {
        m_1b0 = 1;
        Finish();
        return;
    }
    if (m_14c && *(int *)m_14c != m_150) {
        g_Npc6[m_d8].f48 |= 0x2000000;
        m_1b0 = 0;
        Finish();
        return;
    }
    if (m_148 && *(int *)m_148 == 0) {
        g_Npc6[m_d8].f48 |= 0x2000000;
        m_1b0 = 0;
        Finish();
        return;
    }
    Rec13C_NPF *n = &g_Npc6[m_d8];
    if (n->w34 == 0) {
        n->f48 |= 0x2000000;
        m_1b0 = 0;
        Finish();
        return;
    }
    if (m_170 == 5 && m_dc < 0) {
        V3_NPF c = OWN->f50->GetCylinderPosition();
        if (!(m_168 & 8))
            v_104[2] = c.z;
        OWN->f50->SetCylinderPosition(V3AT(v_104));
        OWN->UpdateFromModel();
        float a;
        V3_NPF b;
        float g = OWN->FindGround(&a, &b, 0);
        Phys_NPF *ph = OWN->f50;
        ph->SetCylinderPosition(c);
        OWN->UpdateFromModel();
        float dz = Fab(c.z - g);
        V3_NPF d = V3AT(v_104) - c;
        d.z = 0;
        float len = d.len2d();
        if (dz >= (float)tan(0.5235987901687622) * len || len < m_178 * 1.5f) {
            Rec13C_NPF *r = &g_Npc6[m_d8];
            r->f48 |= 0x80000000;
            m_170 = 0xb;
        }
    }
    if ((buf || m_dc >= 0) && m_170 == 5) {
        if (GRID) {
            delete GRID;
            GRID = 0;
        }
        if (m_174 == 10 && m_188 < 2) {
            Rec13C_NPF *r = &g_Npc6[m_d8];
            r->f48 |= 0x80000000;
            m_170 = 0xb;
        } else {
            Obj6_NPF *o = g_EntTbl6->r[m_d8]->GetActorControl();
            int k = o->e8->f0ec();
            if (k == 0 || k == 1) {
                V3_NPF c = m_e8->GetPosition();
                V3AT(v_110) = V3AT(v_104);
                GRID = new Grid_NPF(c, V3AT(v_110), OWN, m_17c, o->e8);
                m_170 = 9;
            }
        }
    }
    if (m_170 == 10) {
        Obj6_NPF *o = g_EntTbl6->r[m_d8]->GetActorControl();
        o->e8->f114(9, this, 0);
        V3_NPF to = o->e8->f0d8();
        V3_NPF d = V3AT(v_110) - to;
        d.z = 0;
        float len = d.len2d();
        V3_NPF from = o->e8->f0d4();
        V3_NPF e = to - from;
        e.z = 0;
        Own6_NPF *w = OWN;
        if (e.len2d() < w->f104 * 0.25f) {
            if (len > w->f104)
                d.Scale(w->f104 / len);
            o->e8->f070(to + d, -1, m_140, 1);
        }
        float lim = OWN->f104;
        Grid_NPF *gr = GRID;
        if (gr) {
            float q = gr->f78 * 0.5f;
            if (q < OWN->f104)
                lim = q;
        }
        if (len >= lim && (V3AT(v_110) - m_e8->GetPosition()).len2d() >= lim)
            return;
        if (!buf) {
            if (!(g_Npc6[m_d8].f48 & 0x2000000))
                m_1b0 = 1;
            Finish();
            return;
        }
    }
    if (buf && (m_170 == 10 || m_170 == 9 || m_170 == 6)) {
        if (GRID->f74) {
            if (m_170 != 10) {
                m_188 = 0;
                V3_NPF a = OWN->f50->GetPosition();
                Cell_NPF *best = GRID->f84;
                float bd = (GRID->f84->pos - a).len2d();
                V3AT(v_110) = GRID->f84->pos;
                V3_NPF p;
                while (GRID->GetNextWaypoint(&p)) {
                    float dd = (p - a).len2d();
                    if (dd < bd) {
                        bd = dd;
                        V3AT(v_110) = p;
                        best = GRID->f84;
                    }
                }
                GRID->f84 = best;
                m_170 = 10;
            } else {
                m_188++;
                if (!GRID->GetNextWaypoint(&V3AT(v_110))) {
                    if (GRID) {
                        delete GRID;
                        GRID = 0;
                    }
                }
            }
        } else {
            int c;
            if (m_170 == 6)
                c = m_1b4;
            else
                c = 1;
            if (!GRID->Search(c) || (m_1bc > 0 && m_1bc <= c))
                m_170 = 0xb;
            if (m_1bc > 0)
                m_1bc -= c;
            else if (GRID->f7c)
                m_1bc = m_1b8;
        }
        if (m_170 == 10)
            return;
    }
    if (m_170 == 0xb) {
        g_Npc6[m_d8].f48 |= 0x2000000;
        m_1b0 = 0;
        if ((m_168 & 0x20) && buf && GRID->f88) {
            GRID->f80 = 0;
            GRID->f88->f8 |= 0x20;
            GRID->TraceBack(GRID->f88);
            if (GRID->f88 == GRID->f84) {
                Finish();
                return;
            }
            GRID->f74 = 1;
            m_170 = 6;
            return;
        }
        Finish();
        return;
    }
    V3_NPF me = m_e8->GetPosition();
    Phys_NPF *ph2 = OWN->f50;
    V3_NPF half(0.0f, 0.0f, ph2->fc8 * 0.5f);
    V3_NPF top = m_e8->GetPosition() + half;
    if (m_170 != 0 && m_dc >= 0 && m_dc < 0x200 && g_EntTbl6->r[m_dc] && m_170 != 7 && m_170 != 9 && m_170 != 6)
        m_170 = 7;
    switch (m_170) {
    case 5:
        if (m_168 & 1) {
            Rec13C_NPF *r = &g_Npc6[m_d8];
            r->f48 |= 0x2000000;
            m_170 = 0xb;
        } else
            m_170 = 1;
        break;
    case 1:
    case 9: {
        Obj6_NPF *o = g_EntTbl6->r[m_d8]->GetActorControl();
        o->e8->f114(9, this, 0);
        V3_NPF d = V3AT(v_11c) - o->e8->f0d8();
        float len = d.len2d();
        if (len < OWN->f104)
            m_170 = 0;
        else {
            V3_NPF to = o->e8->f0d8();
            V3_NPF from = o->e8->f0d4();
            V3_NPF e = to - from;
            e.z = 0;
            Own6_NPF *w = OWN;
            if (e.len2d() < w->f104 * 0.25f) {
                d.Scale(w->f104 / len);
                o->e8->f070(to + d, -1, m_140, 1);
            }
        }
        if (M184 > 0)
            M184--;
        break;
    }
    case 7: {
        Ent6_NPF *t = g_EntTbl6->r[m_dc];
        if (t) {
            V3_NPF p = GetApproachPoint((Obj_NPF *)t);
            V3AT(v_110) = V3AT(v_18c) = p;
            Obj6_NPF *o = g_EntTbl6->r[m_d8]->GetActorControl();
            o->e8->f114(9, this, 0);
            V3_NPF d = p - o->e8->f0d8();
            float len = d.len2d();
            if (len < OWN->f104) {
                if (!(g_Npc6[m_d8].f48 & 0x2000000))
                    m_1b0 = 1;
                Finish();
                return;
            }
            V3_NPF to = o->e8->f0d8();
            V3_NPF from = o->e8->f0d4();
            V3_NPF e = to - from;
            e.z = 0;
            Own6_NPF *w = OWN;
            if (e.len2d() < w->f104 * 0.25f) {
                d.Scale(w->f104 / len);
                o->e8->f070(to + d, -1, m_140, 1);
            }
        }
        break;
    }
    }
    if (m_170 == 0) {
        if (V3AT(v_110).EqualsRounded(V3AT(v_104))) {
            if (!(g_Npc6[m_d8].f48 & 0x2000000))
                m_1b0 = 1;
            Finish();
        } else {
            V3AT(v_110) = V3AT(v_104);
            m_170 = 1;
        }
    }
}

// 502C50 NewPathfinder::CanRun: Returns 1; the look at the NPC's appearance has no effect.
int NewPathfinder_____::CanRun()
{
    Ent_NPF *e = g_EntTbl->r[m_d8];
    if (e && (e->fl14 & 0x10))
        e->GetAppearance();
    return 1;
}
// 502BE0 NewPathfinder::PostLoad: Finds the collision body of the NPC again after loading; ends itself if the NPC is gone.
void NewPathfinder_____::PostLoad()
{
    Ent_NPF *e = g_EntTbl->r[m_d8];
    if (!e) {
        Finish();
        return;
    }
    Own_NPF **p = g_Reg8515E8->FindSlot(e);
    if (!p) {
        Finish();
        return;
    }
    m_e8 = *p;
    if (!m_e8) {
        Finish();
        return;
    }
    m_e8->pf = this;
    if (buf)
        buf->f3c = m_e8;
}
// 502340 NewPathfinder::Save: Writes the state in version 6, with the grid if there is one.
int NewPathfinder_____::vf008(int s)
{
    int h = s;
    Process::vf008(h);
    int v = 6;
    g_saver->Write(&v, 4, 1, h);
    g_saver->Write(&m_d8, 4, 1, h);
    g_saver->Write(&m_dc, 4, 1, h);
    g_saver->Write(&m_e0, 4, 1, h);
    g_saver->Write(&m_e4, 4, 1, h);
    g_saver->Write(v_ec, 12, 1, h);
    g_saver->Write(v_f8, 12, 1, h);
    g_saver->Write(v_104, 12, 1, h);
    g_saver->Write(v_110, 12, 1, h);
    g_saver->Write(v_11c, 12, 1, h);
    g_saver->Write(v_128, 12, 1, h);
    g_saver->Write(v_134, 12, 1, h);
    g_saver->Write(&m_140, 4, 1, h);
    g_saver->Write(&m_144, 4, 1, h);
    int t = (char *)m_148 - (char *)g_NpcTable;
    if (m_148 == 0)
        t = -1;
    g_saver->Write(&t, 4, 1, h);
    t = (char *)m_14c - (char *)g_NpcTable;
    if (m_14c == 0)
        t = -1;
    g_saver->Write(&t, 4, 1, h);
    g_saver->Write(&m_150, 4, 1, h);
    g_saver->Write(&m_154, 4, 1, h);
    g_saver->Write(v_158, 12, 1, h);
    g_saver->Write(&m_164, 4, 1, h);
    g_saver->Write(&m_168, 4, 1, h);
    g_saver->Write(&m_16c, 4, 1, h);
    g_saver->Write(&m_170, 4, 1, h);
    g_saver->Write(&m_174, 4, 1, h);
    g_saver->Write(&m_178, 4, 1, h);
    g_saver->Write(&m_17c, 4, 1, h);
    g_saver->Write(&m_180, 4, 1, h);
    g_saver->Write(v_18c, 12, 1, h);
    char b = buf != 0;
    g_saver->Write(&b, 1, 1, h);
    if (buf)
        buf->Save(h);
    g_saver->Write(&m_1a0, 4, 1, h);
    g_saver->Write(&m_1a8, 4, 1, h);
    g_saver->Write(&m_1b0, 4, 1, h);
    g_saver->Write(&m_188, 4, 1, h);
    g_saver->Write(&m_1b4, 4, 1, h);
    g_saver->Write(&m_1b8, 4, 1, h);
    g_saver->Write(&m_1bc, 4, 1, h);
    return 1;
}
// 5027C0 NewPathfinder::Load: Reads the state saved by Save; accepts only version 6.
int NewPathfinder_____::Load(int s)
{
    int h = s;
    int v, t;
    char b;
    Process::Load(h);
    g_saver->Read(&v, 4, 1, h);
    if (v != 6)
        return 0;
    g_saver->Read(&m_d8, 4, 1, h);
    g_saver->Read(&m_dc, 4, 1, h);
    g_saver->Read(&m_e0, 4, 1, h);
    g_saver->Read(&m_e4, 4, 1, h);
    g_saver->Read(v_ec, 12, 1, h);
    g_saver->Read(v_f8, 12, 1, h);
    g_saver->Read(v_104, 12, 1, h);
    g_saver->Read(v_110, 12, 1, h);
    g_saver->Read(v_11c, 12, 1, h);
    g_saver->Read(v_128, 12, 1, h);
    g_saver->Read(v_134, 12, 1, h);
    g_saver->Read(&m_140, 4, 1, h);
    g_saver->Read(&m_144, 4, 1, h);
    g_saver->Read(&t, 4, 1, h);
    if (t == -1)
        m_148 = 0;
    else
        m_148 = (Npc_NPF *)((char *)g_NpcTable + t);
    g_saver->Read(&t, 4, 1, h);
    if (t == -1)
        m_14c = 0;
    else
        m_14c = (Npc_NPF *)((char *)g_NpcTable + t);
    g_saver->Read(&m_150, 4, 1, h);
    g_saver->Read(&m_154, 4, 1, h);
    g_saver->Read(v_158, 12, 1, h);
    g_saver->Read(&m_164, 4, 1, h);
    g_saver->Read(&m_168, 4, 1, h);
    g_saver->Read(&m_16c, 4, 1, h);
    g_saver->Read(&m_170, 4, 1, h);
    g_saver->Read(&m_174, 4, 1, h);
    g_saver->Read(&m_178, 4, 1, h);
    g_saver->Read(&m_17c, 4, 1, h);
    g_saver->Read(&m_180, 4, 1, h);
    g_saver->Read(v_18c, 12, 1, h);
    g_saver->Read(&b, 1, 1, h);
    if (b) {
        buf = new Buf_NPF;
        if (!buf->Load(h))
            return 0;
        buf->f3c = 0;
    } else
        buf = 0;
    g_saver->Read(&m_1a0, 4, 1, h);
    m_1a4 = g_Tbl[m_1a0];
    g_saver->Read(&m_1a8, 4, 1, h);
    m_1ac = (void (__stdcall *)(ElemSlot))g_Tbl[m_1a8];
    g_saver->Read(&m_1b0, 4, 1, h);
    g_saver->Read(&m_188, 4, 1, h);
    g_saver->Read(&m_1b4, 4, 1, h);
    g_saver->Read(&m_1b8, 4, 1, h);
    g_saver->Read(&m_1bc, 4, 1, h);
    nodes = 0;
    m_e8 = 0;
    return 1;
}

// 503E40 NewPathfinder::OnBodyDeleted: Gives the search up when its collision body is deleted.
void Obj_501A40::OnBodyDeleted() {
    info = 0;
    state = 11;
    if (idx >= 0 && idx < 0x200) g_Npc_503E40[idx].f48 |= 0x2000000;
    f1b0 = 0;
    vf11();
}
