#include "debug/DebugDrawList_449BA0.h"
#include "debug/DebugDrawList_44B570.h"

/* Area_449BA0: fun_00449e90, fun_0044b510, fun_0044b530, fun_0044bf40, fun_0044c020, fun_0044c080, fun_0044c0e0, fun_0044c130, fun_0044c380, fun_0044c9f0, fun_0044cb10 (A13d_sonnet) */
// 449E90 CombatMult::CombatMult: Constructor: all damage multipliers 1.
Ones_449E90::Ones_449E90()
{
    for (int i = 0; i < 11; i++)
        f[i] = 1.0f;
}
// 44B510 DebugDrawList::DebugDrawList: Constructor: off, categories 0, 1, 3 and 4 on, list empty.
void DbgList_44B510::f44b510()
{
    flags = 0;
    mode = 0x1b;
    head = 0;
}
void operator delete(void *);
// 44B530 DebugDrawList::SetEnabled: Turns debug drawing on, or off and empties the list.
void DbgList_44B510::SetEnabled(int on)
{
    if (on) {
        flags |= 1;
        return;
    }
    while (head) {
        DbgNode_44B510 *n = head;
        head = n->next;
        delete n;
    }
    flags &= ~1u;
}
// 44BF40 DebugDrawList::AddPoint: Stores a point.
void DbgList_44B510::AddPoint(int a, int b, const V3_449BA0 &v, int d)
{
    if (flags & 1) {
        DbgNode_44B510 *n = new DbgNode_44B510;
        if (n) {
            n->a = a;
            n->kind = 0;
            n->b = b;
            n->c = d;
            n->p = v;
            n->q = v;
            n->next = head;
            head = n;
        }
    }
}
// 44C020 DebugDrawList::AddLine: Stores a line.
void DbgList_44B510::AddLine(int a, int b, const V3_449BA0 &v, const V3_449BA0 &w, int e)
{
    if (flags & 1) {
        DbgNode_44B510 *n = new DbgNode_44B510;
        if (n) {
            n->a = a;
            n->b = b;
            n->kind = 1;
            n->c = e;
            n->p = v;
            n->q = w;
            n->next = head;
            head = n;
        }
    }
}
// 44C080 DebugDrawList::AddBox: Stores a box from two corners.
void DbgList_44B510::AddBox(int a, int b, const V3_449BA0 &v, const V3_449BA0 &w, int e)
{
    if (flags & 1) {
        DbgNode_44B510 *n = new DbgNode_44B510;
        if (n) {
            n->a = a;
            n->b = b;
            n->kind = 3;
            n->c = e;
            n->p = v;
            n->q = w;
            n->next = head;
            head = n;
        }
    }
}
// 44C0E0 DebugDrawList::AddScreenPoint: Stores a screen point.
void DbgList_44B510::AddScreenPoint(int a, int b, int x, int y, int e)
{
    if (flags & 1) {
        DbgNode_44B510 *n = new DbgNode_44B510;
        if (n) {
            n->a = a;
            n->p.x = (float)x;
            n->kind = 4;
            n->b = b;
            n->c = e;
            n->p.y = (float)y;
            n->next = head;
            head = n;
        }
    }
}
// 44C130 DebugDrawList::AddScreenLine: Stores a screen line.
void DbgList_44B510::AddScreenLine(int a, int b, int x, int y, int z, int w, int e)
{
    if (flags & 1) {
        DbgNode_44B510 *n = new DbgNode_44B510;
        if (n) {
            n->a = a;
            n->p.x = (float)x;
            n->kind = 5;
            n->b = b;
            n->c = e;
            n->p.y = (float)y;
            n->q.x = (float)z;
            n->q.y = (float)w;
            n->next = head;
            head = n;
        }
    }
}
// 44C380 AI_Dog::Update: Brain of one frame: when no animation, movement or pause runs it chooses a state and runs its action.
void EvBase_44C380::Update_44C380()
{
    if (v11c()) {
        if (!(m_14->f_dc & 1)) {
            if (va8())
                UpdateBlockedTimer();
            if (m_220 && m_221 && m_222 && m_258 == 0) {
                int r = v170();
                m_22c = r;
                m_224 = m_228;
                m_228 = r;
                switch (r) {
                case 0:
                    v17c();
                    break;
                case 5:
                    v184();
                    m_220 = 0;
                    break;
                case 1:
                    v180();
                    m_220 = 0;
                    break;
                case 4:
                    v4();
                    break;
                case 3:
                    v178();
                    break;
                case 6:
                    GoHome();
                    break;
                case 7:
                    m_14->s72();
                    m_221 = 0;
                    break;
                }
            } else {
                if (GetTickCount() - m_24c > m_248) {
                    m_222 = 1;
                    m_248 = 0;
                }
            }
        }
    }
}
// 44C9F0 AI_Dog::OnAnimEvent: Bite 0x305: strikes with natural attack 4; the bark and idle animations play their sounds.
void EvBase_44C380::OnAnimEvent(int ev, int)
{
    if (ev == 0x305) {
        g_Npc_44C380->NaturalAttackHit(this, 4);
        return;
    }
    if (ev == 0x312) {
        PlaySound_43FD30_2(6);
        return;
    }
    if (ev == 0x30f) {
        PlaySound_43FD30_2(9);
        return;
    }
    if (ev == 0x30e) {
        if (Random_Range(0, 1)) {
            PlaySound_43FD30_2(7);
            return;
        }
        PlaySound_43FD30_2(8);
        return;
    }
}
// 44CB10 AI_Dog::GetTurnAnimation: Returns the turn animation, always 0x314 for the dog.
int EvBase_44C380::GetTurnAnimation(V3_449BA0)
{
    return 0x314;
}
struct Hit_449BA0 { float t; V3_449BA0 pos, normal; };
// 449BA0 DaemonMovementController::FindSummonPoint: Finds a free point for a helper: behind the middle to the enemy, or 200 units to the right or left; returns 1 if found.
int Ent_449BA0::FindSummonPoint(V3_449BA0 *a, V3_449BA0 *out)
{
    Hit_449BA0 hit;
    hit.t = -1.0f;
    Hmtx_449BA0 hm;
    V3_449BA0 d = a->plus(m160);
    d.sc2(2.0f);
    if (v174(&m160, &d, &hit.t)) {
        *out = d;
        return 1;
    }
    V3_449BA0 e = *a - m160;
    float f = e.GetLength() * 0.5f;
    if (f < 100.0f)
        f = 100.0f;
    hm.SetIdentity();
    hm.Rotate(0x7a, m1a8);
    V3_449BA0 v;
    V3_449BA0 w;
    v.Set(200.0f, f, 0.0f);
    hm.TransformPointTo(&v.x, &w);
    w.Add(m160);
    if (v174(&m160, &w, &hit.t)) {
        *out = w;
        return 1;
    }
    v.Set(-200.0f, f, 0.0f);
    hm.TransformPointTo(&v.x, &w);
    w.Add(m160);
    if (v174(&m160, &w, &hit.t)) {
        *out = w;
        return 1;
    }
    return 0;
}

/* D1e: debug drawing list, unused: 44B570 44B5A0 44B5D0 44B610 44B650 44BFA0 */
// 44B570 DebugDrawList::SetCategoryEnabled: Turns one category (collision, physics, fast area, wall, pathfind) on or off.
void DbgList_D1e::SetCategoryEnabled(int on, int bit)
{
    if (on)
        mode |= 1 << bit;
    else
        mode &= ~(1 << bit);
}
// 44B5A0 DebugDrawList::IsCategoryEnabled: Returns 1 if drawing and this category are on.
int DbgList_D1e::IsCategoryEnabled(int bit)
{
    if ((flags & 1) && (mode & (1 << bit)))
        return 1;
    return 0;
}
#define DRAWER_D1e (g_dsys_D1e->m60->m4)
// 44B5D0 DebugDrawList::DrawPoint: Draws a point in the world at once.
void DbgList_D1e::DrawPoint(const V3_D1e &a, unsigned c)
{
    V3_D1e p(a);
    unsigned &k = c;
    k |= 0xff000000;
    DRAWER_D1e->v64(p, p, k);
}
// 44B610 DebugDrawList::DrawScreenPoint: Draws a point on the screen at once.
void DbgList_D1e::dot2(const V3_D1e &a, unsigned c)
{
    V3_D1e p(a);
    unsigned &k = c;
    k |= 0xff000000;
    DRAWER_D1e->v6c(p, p, k);
}
// 44B650 DebugDrawList::DrawLine: Draws a line in the world at once.
void DbgList_D1e::DrawLine(const V3_D1e &a, const V3_D1e &b, unsigned c)
{
    V3_D1e pa(a);
    V3_D1e pb(b);
    unsigned &k = c;
    k |= 0xff000000;
    DRAWER_D1e->v70(pa, pb, k, 0);
}
// 44BFA0 DebugDrawList::AddVector: Stores a vector (kind 2; Draw ignores it). Unused.
void DbgList_D1e::addArrow(int a, int b, const V3_D1e &v, const V3_D1e &w, int e)
{
    if (flags & 1) {
        DbgNode_D1e *n = new DbgNode_D1e;
        if (n) {
            n->a = a;
            n->kind = 2;
            n->b = b;
            n->c = e;
            n->p = v;
            n->q = ((V3_D1e &)v).Plus(w);
            n->next = head;
            head = n;
        }
    }
}

// 44B6A0 DebugDrawList::DrawScreenLine: Draws a line between two screen points as a world line 20 units before the camera.
void DbgList_44B510::DrawScreenLine(const V3_449BA0 &a, const V3_449BA0 &b, unsigned color)
{
    V3_449BA0 pa(a);
    V3_449BA0 pb(b);
    unsigned &c = color; c |= 0xff000000;
    Hm_44B6A0 hm;
    Quat_44B6A0 q;
    V3_449BA0 t, o2, o1;
    t.x = (pa.x - g_sys_44B6A0->m60->a4) / g_sys_44B6A0->m60->f8;
    t.y = 1.0f;
    t.z = (g_sys_44B6A0->m60->a8 - pa.y) / g_sys_44B6A0->m60->fc;
    float f1 = g_sys_44B6A0->m60->f144, f2 = g_sys_44B6A0->m60->f140;
    q.SetFromEuler(f1, 0, f2);
    q.ToMatrixTransposed_Copy2(&hm);
    hm.TransformPointTo(&t.x, &o1);
    o1.nz();
    o1.Scale(20.0f);
    t.x = (pb.x - g_sys_44B6A0->m60->a4) / g_sys_44B6A0->m60->f8;
    t.y = 1.0f;
    t.z = (g_sys_44B6A0->m60->a8 - pb.y) / g_sys_44B6A0->m60->fc;
    hm.TransformPointTo(&t.x, &o2);
    o2.nz();
    o2.Scale(20.0f);
    g_sys_44B6A0->m60->m4->v70(o1.add(g_sys_44B6A0->m60->vc4), o2.add(g_sys_44B6A0->m60->vc4), c, 0);
}

#define DRAWER (g_sys_44B6A0->m60->m4)
static inline void Dot_44B840(const V3_449BA0 &a, unsigned c)
{
    V3_449BA0 p(a);
    DRAWER->v64(p, p, c | 0xff000000);
}
static inline void Dot2_44B840(const V3_449BA0 &a, unsigned c)
{
    V3_449BA0 p(a);
    DRAWER->v6c(p, p, c | 0xff000000);
}
static inline void Line_44B840(const V3_449BA0 &a, const V3_449BA0 &b, unsigned c)
{
    V3_449BA0 pa(a);
    V3_449BA0 pb(b);
    unsigned &k = c; k |= 0xff000000;
    DRAWER->v70(pa, pb, k, 0);
}
// 44B840 DebugDrawList::Draw: Draws all stored shapes of the categories that are on.
void DbgList_44B510::Draw_44B840()
{
    if (!(flags & 1)) return;
    for (DbgNode_44B510 *n = head; n; n = n->next) {
        if ((flags & 1) && (mode & (1 << n->a))) {
            red = (n->c >> 16) & 0xff;
            green = (n->c >> 8) & 0xff;
            blue = n->c & 0xff;
            switch (n->kind) {
            case 0:
                Dot_44B840(n->p, n->c);
                break;
            case 4:
                Dot2_44B840(n->p, n->c);
                break;
            case 1:
                Line_44B840(n->p, n->q, n->c);
                break;
            case 5:
                DrawScreenLine(n->p, n->q, n->c);
                break;
            case 3: {
                V3_449BA0 dx(n->q.x - n->p.x, 0, 0);
                V3_449BA0 dy(0, n->q.y - n->p.y, 0);
                V3_449BA0 dz(0, 0, n->q.z - n->p.z);
                Line_44B840(n->p, n->p.add(dx), n->c);
                Line_44B840(n->p, n->p.add(dy), n->c);
                Line_44B840(n->p, n->p.add(dz), n->c);
                Line_44B840(n->p.add(dx), n->q - dy, n->c);
                Line_44B840(n->p.add(dx), n->q - dz, n->c);
                Line_44B840(n->p.add(dy), n->q - dx, n->c);
                Line_44B840(n->p.add(dy), n->q - dz, n->c);
                Line_44B840(n->p.add(dz), n->q - dx, n->c);
                Line_44B840(n->p.add(dz), n->q - dy, n->c);
                Line_44B840(n->q - dx, n->q, n->c);
                Line_44B840(n->q - dy, n->q, n->c);
                Line_44B840(n->q - dz, n->q, n->c);
                break;
            }
            }
        }
    }
}

void operator delete(void *);
// 44BEF0 DebugDrawList::RemoveShapes: Removes the shapes of a category and id.
void DbgList_44B510::RemoveShapes(int a, int b)
{
    DbgNode_44B510 **pp = &head;
    while (*pp) {
        DbgNode_44B510 *n = *pp;
        if ((a == 0x20 || a == n->a) && (b == -1 || b == n->b)) {
            *pp = n->next;
            delete n;
        } else {
            pp = &n->next;
        }
    }
}
