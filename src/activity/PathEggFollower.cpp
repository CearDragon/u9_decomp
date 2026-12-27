/* PathEggFollower: fun_0054b7a0, fun_0054b8b0, fun_0054b9c0, fun_0054c070, fun_0054c1e0 (Z14d_sonnet) */
#include "activity/PathEggFollower.h"
// 54B9C0 PathEggFollower::Terminate: Stores the number of the next egg in property 0x48, so that the way can go on later, and ends the process.
void PathEggFollower::Terminate() {
    if (m.v && g_Recs[m.v].id && e0 != -1)
        m.snd(0x48, e0);
    Base_PathEggFollower::Terminate();
}
// 54B7A0 PathEggFollower::PathEggFollower: Constructor for loading a saved process, type 0x49.
// 54B8B0 PathEggFollower::PathEggFollower: Constructor: first egg number in bits 0 to 10, speed in bits 11 to 15 of the flags.
PathEggFollower::PathEggFollower() {
    SetName(str_PathEggFollower);
    m18 = 0x49;
    SetRunMask(0x3f);
}
PathEggFollower::PathEggFollower(unsigned a, int b) {
    SetName(str_PathEggFollower2);
    m18 = 0x49;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(b);
    dc = a & 0x7ff;
    e4 = (a >> 11) & 0x1f;
    if (e4 == 0)
        e4 = 1;
    e8 = 0;
    e4 = e4 * 500;
    m.set(b);
    e0 = -1;
    i10c = 1;
}
// 54C070 PathEggFollower::Save: Saves the base part and all own fields (version 1); returns 1.
int PathEggFollower::Save(int s) {
    int h = s;
    Base_PathEggFollower::Save(h);
    int v = 1;
    g_saver->Write(&v, 4, 1, h);
    m.Save(h);
    m2.Save(h);
    g_saver->Write(&dc, 4, 1, h);
    g_saver->Write(&e0, 4, 1, h);
    g_saver->Write(&e4, 4, 1, h);
    g_saver->Write(&e8, 4, 1, h);
    g_saver->Write(&ec, 12, 1, h);
    g_saver->Write(&fc, 12, 1, h);
    g_saver->Write(&i108, 4, 1, h);
    g_saver->Write(&i10c, 4, 1, h);
    s = 0;
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    g_saver->Write(&s, 4, 1, h);
    return 1;
}
// 54C1E0 PathEggFollower::Load: Loads what Save wrote; returns 0 on another version.
int PathEggFollower::Load(int s) {
    Base_PathEggFollower::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    m.Load(s);
    m2.Load(s);
    g_saver->Read(&dc, 4, 1, s);
    g_saver->Read(&e0, 4, 1, s);
    g_saver->Read(&e4, 4, 1, s);
    g_saver->Read(&e8, 4, 1, s);
    g_saver->Read(&ec, 12, 1, s);
    g_saver->Read(&fc, 12, 1, s);
    g_saver->Read(&i108, 4, 1, s);
    g_saver->Read(&i10c, 4, 1, s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    g_saver->Read(&z, 4, 1, s);
    return 1;
}
#define OBJ(s) ((Obj_54BA10 *)g_Recs[(s).v].id)
#define POS (*(P3_54BA10 *)&fc)
#define DIR (*(V3_54BA10 *)&ec)
inline V3_54BA10 *sub_54BA10(V3_54BA10 &d, const P3_54BA10 &a, const P3_54BA10 &b) {
    d.Point3_Set(a.x - b.x, a.y - b.y, a.z - b.z);
    return &d;
}
inline int PathEggFollower::seek(int w) {
    P3_54BA10 b, c;
    m.touch();
    POS = *OBJ(m)->GetPosition(&b);
    Obj_54BA10 *o = Map_FindByClassAndLinkNear(g_av_54BA10->fcc, e0, 0x46e, &POS, 0x500);
    if (!o) return 0;
    V3_54BA10 d;
    DIR.AssignFromPoint(*sub_54BA10(d, *o->GetPosition(&c), POS));
    float l = DIR.GetLength();
    *(float *)&i108 = (float)(unsigned)e4 * l * 0.002f;
    if (w) m2.set((int)o); else m2.Set_4F0F00((int)o);
    return 1;
}
// 54BA10 PathEggFollower::Run: Moves the object from path egg to path egg with rising numbers, then starts again at the first; runs script event 2 at each egg and 3 at an obstacle.
void PathEggFollower::Run() {
    P3_54BA10 w;
    Q_54BA10 q;
    if (i10c) {
        i10c = 0;
        return;
    }
    if (m.live() && (m.touch(), OBJ(m)->b14 & 0x10)) {
        if (e0 < 0) {
            e0 = dc;
            int prop = m.getprop(0x48);
            if (prop) e0 = prop;
            if (!seek(0)) {
                e0 = -1;
                vf02C();
                return;
            }
            if (prop) m.snd(0x48, 0);
        }
        e8 += g_tick_54BA10;
        float t = (float)(unsigned)e8;
        if (t > *(float *)&i108) {
            g_trig_54BA10->Trigger_RunScript(OBJ(m2), 2, 0);
            if (!m.live()) {
                vf02C();
                return;
            }
            {
                g_trig_54BA10->Trigger_RunScript(OBJ(m), 2, 0);
                if (!m.live()) {
                    vf02C();
                    return;
                }
                {
                    e0++;
                    if (!seek(1)) {
                        e0 = dc;
                        if (!seek(0)) {
                            vf02C();
                            return;
                        }
                    }
                    e8 = 0;
                    return;
                }
            }
        } else {
            float k = t / *(float *)&i108;
            int z = (int)(DIR.z * k) + POS.z;
            w.x = (int)(DIR.x * k) + POS.x;
            w.y = (int)(DIR.y * k) + POS.y;
            w.z = z;
            m.touch();
            OBJ(m)->GetRotation(&q);
            if (m.MoveOrPushTo(&w, g_m1_54BA10, 1))
                return;
            g_trig_54BA10->Trigger_RunScript(OBJ(m), 3, 0);
            vf02C();
            return;
        }
    }
    vf02C();
}
