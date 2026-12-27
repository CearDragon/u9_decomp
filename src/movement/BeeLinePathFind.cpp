/* BeeLinePathFind: fun_004b4220, fun_004b4400, fun_004b4a90 (Z18h_sonnet) */
#include "movement/BeeLinePathFind_4B3EF0.h"
// 4B4A90 BeeLinePathFind::Run: Does one step and ends the process when that reports the end.
void BeeLinePathFind::Run() {
    if (i114 || Step_4B4620()) {
        f8 = 1;
        Finish();
    }
}
// 4B4220 BeeLinePathFind::Save: Saves the goal, flags and the cancel pointer as an offset.
int BeeLinePathFind::Save(int s) {
    int h = s;
    Base_BeeLinePathFind::Save(h);
    int v = 2;
    g_saver->Write(&v, 4, 1, h);
    g_saver->Write(&d8, 4, 1, h);
    g_saver->Write(&dc, 4, 1, h);
    g_saver->Write(&e0, 4, 1, h);
    g_saver->Write(&e4, 4, 1, h);
    g_saver->Write(&e8, 4, 1, h);
    int t = (char *)f0 - (char *)g_NpcTable;
    if (f0 == 0)
        t = -1;
    g_saver->Write(&t, 4, 1, h);
    g_saver->Write(&f4, 4, 1, h);
    g_saver->Write(&fc, 4, 1, h);
    g_saver->Write(&v100, 12, 1, h);
    g_saver->Write(&i10c, 4, 1, h);
    g_saver->Write(&i110, 4, 1, h);
    g_saver->Write(&i114, 4, 1, h);
    g_saver->Write(&f8, 4, 1, h);
    s = 0;
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    return 1;
}
// 4B4400 BeeLinePathFind::Load: Loads the fields, but reads one pointer more than Save wrote.
int BeeLinePathFind::Load(int s) {
    int h = s;
    Base_BeeLinePathFind::Load(h);
    int v;
    g_saver->Read(&v, 4, 1, h);
    if (v != 2)
        return 0;
    g_saver->Read(&d8, 4, 1, h);
    g_saver->Read(&dc, 4, 1, h);
    g_saver->Read(&e0, 4, 1, h);
    g_saver->Read(&e4, 4, 1, h);
    g_saver->Read(&e8, 4, 1, h);
    g_saver->Read(&s, 4, 1, h);
    if (s == -1)
        ec = 0;
    else
        ec = (Npc_BeeLinePathFind *)((char *)g_NpcTable + s);
    g_saver->Read(&s, 4, 1, h);
    if (s == -1)
        f0 = 0;
    else
        f0 = (Npc_BeeLinePathFind *)((char *)g_NpcTable + s);
    g_saver->Read(&f4, 4, 1, h);
    g_saver->Read(&fc, 4, 1, h);
    g_saver->Read(&v100, 12, 1, h);
    g_saver->Read(&i10c, 4, 1, h);
    g_saver->Read(&i110, 4, 1, h);
    g_saver->Read(&i114, 4, 1, h);
    g_saver->Read(&f8, 4, 1, h);
    int z;
    g_saver->Read(&z, 4, 1, h);
    g_saver->Read(&z, 4, 1, h);
    g_saver->Read(&z, 4, 1, h);
    g_saver->Read(&z, 4, 1, h);
    return 1;
}
// 4B3EF0 BeeLinePathFind::Terminate: Removes the callback, lowers the NPC's count of movement processes, tells the HighwayManager and ends the process.
void BeeLinePathFind::Terminate() {
    Ent_BeeLinePathFind *r = g_EntTbl->r[d8];
    if (r && (r->fl14 & 0x10)) {
        Obj_BeeLinePathFind *q = r->GetActorControl(); q->e8->f118();
    }
    Npc_BeeLinePathFind *n = g_NpcTable + d8;
    n->b53--;
    g_Mgr->OnWalkEnded(d8, f8);
    Base_BeeLinePathFind::Terminate();
}
// 4B4000 BeeLinePathFind::BeeLinePathFind: Constructor with the NPC, the goal, the ways to cancel and the arrival distance.
BeeLinePathFind::BeeLinePathFind(int idx, int a, int b, int c, Npc_BeeLinePathFind *p5, Npc_BeeLinePathFind *p6, int p7, int flags, float p9) {
    SetName(str_BeeLinePathFind);
    SetRunMask(0x3f);
    m18 = 0x11;
    i10c = p9;
    f8 = 0;
    i110 = 0;
    e8 = 0;
    if (flags & 1)
        i110 = 1;
    if (flags & 4)
        e8 = 1;
    d8 = idx;
    dc = a;
    e0 = b;
    e4 = c;
    ec = p5;
    f0 = p6;
    f4 = p7;
    float x;
    Ent_BeeLinePathFind *q = g_EntTbl->r[idx];
    Obj_BeeLinePathFind *o;
    if (q && (o = q->GetActorControl()) != 0 && o->e8)
        x = o->e8->f0CC();
    else
        x = 0.0f;
    fc = x;
    Ent_BeeLinePathFind *ent = g_EntTbl->r[d8];
    if (!ent) {
        Finish();
    } else {
        float A[3];
        V3_BeeLinePathFind L1c(*ent->GetPosition(A));
        V3_BeeLinePathFind L28(dc, e0, ftoi_BLPF(L1c.z));
        *(V3_BeeLinePathFind *)&v100 = *g_Av->r->GetShortestVector((V3_BeeLinePathFind *)A, &L28, &L1c);
        ((V3_BeeLinePathFind *)&v100)->Normalize();
        Obj_BeeLinePathFind *ob = ent->GetActorControl(); ob->e8->f114(7, this, 0);
        Npc_BeeLinePathFind *n = &g_NpcTable[d8];
        n->fl48 &= 0xfdffffff;
        n->b53++;
        i114 = 0;
        if (Step_4B4620())
            i114 = 1;
        AddObject(ent);
    }
}
extern int g_83d3a0;
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
inline void nrm(float &x) { while (x >= 3.1415927f) x -= 6.2831855f; while (x < -3.1415927f) x -= -6.2831855f; }
struct C_4B3E50 { void SnapToGoal(); };
// 4B4620 BeeLinePathFind::Step: Turns the NPC to the goal and lets it walk straight on; returns 1 when it has arrived, was blocked or was cancelled.
int BeeLinePathFind::Step_4B4620() {
    P3b_BLPF d;
    V3b_BLPF q;
    V3b_BLPF X;
    P3b_BLPF tmp;
    if (f0 == 0 || *(int *)f0 == f4) {
        int *c = (int *)ec;
        if (c && *c >= 0) {
            *c -= g_83d3a0;
            if (*(int *)ec <= 0) { *(int *)ec = 0; return 1; }
        }
        Ent_BeeLinePathFind *ent = g_EntTbl->r[d8];
        if (ent && (ent->fl14 & 0x10)) {
            Npc_BeeLinePathFind *npc = &g_NpcTable[d8];
            if (npc->hp != 0 && !npc->IsInConversation() && !(npc->fl48 & 0x2000000)) {
                Obj_BeeLinePathFind *obj = ent->GetActorControl();
                int ax = dc, ay = e0;
                P3b_BLPF *p = ent->GetPosition_4BE730(&tmp);
                short tz = -p->z; int ty = ay - p->y; int tx = ax - p->x; d.x = tx; d.y = ty; d.z = tz;
                float raw;
                {
                    V3b_BLPF v;
                    v.Vector3(d);
                    if (v.y == 0.0f && v.x == 0.0f) { ((C_4B3E50 *)this)->SnapToGoal(); return 1; }
                    if (v.y * v.y + v.x * v.x < i10c) { ((C_4B3E50 *)this)->SnapToGoal(); return 1; }
                    raw = (float)atan2(-v.x, v.y);
                }
                float ang = raw;
                nrm(ang);
                obj->e8->f090(ang, -1, 0);
                if (e8) {
                    float t = obj->e8->f0D0();
                    float df = obj->e8->f0CC() - t;
                    nrm(df);
                    if (df > 0.09f || df < -0.09f) return 0;
                    if (e8) {
                        df = obj->e8->f0CC() - raw;
                        nrm(df);
                        if (df > 0.09f || df < -0.09f) return 0;
                    }
                }
                obj->e8->f060(-1, e4);
                {
                    V3b_BLPF r2;
                    q.Vector3(*ent->GetPosition_4BE730(&tmp));
                    r2.Set((float)dc, (float)e0, (float)q.z);
                    g_Av->r->GetShortestVector_4E1370(&X, &r2, &q);
                }
                float fcc = fc;
                float df = obj->e8->f0CC() - fcc;
                nrm(df);
                if (df > 0.09f || df < -0.09f) {
                    fc = obj->e8->f0CC();
                    v100 = X;
                    v100.nz();
                }
                if (v100.Dot(X) < 8.0f) { ((C_4B3E50 *)this)->SnapToGoal(); return 1; }
                return 0;
            }
        }
    }
    return 1;
}
