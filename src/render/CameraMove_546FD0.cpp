#include "render/CameraMove_546F40.h"
#include "render/CameraMove_54A210.h"
#include "render/CameraMove_565BA0.h"
#include "physics/Triangle_565D70.h"
#include "render/CameraMove_546610.h"
#include "render/CameraMove_5478E0_2.h"
#include "render/CameraMove_5478E0.h"
#include "render/CameraMove_5478E0_3.h"

/* Pk_N4b: fun_00547970, fun_00548870, fun_0054a210, fun_00565ba0, fun_00565c00 (N4b_sonnet) */
// 547970 CameraMove::Finish: Puts the old camera back and gives control and interface back.
void X_546610::Finish() {
    o->ec = (int)f28;
    o->SetYaw(f20);
    o->SetPitch(f24);
    o->v08(a14.x, a14.y, a14.z);
    if (s80.live())
        s80.Destroy();
    g_Snd_546610->SetCameraMoveMode(0);
    g_flag_546610 = f94;
    g_Mgr_546610->c8->SetDisabled(g_flag_546610 == 0);
    R_546610 *r = g_ObjMgr_546610->GetRoot();
    r->SetNameLabels(fa8);
    if (fb0) {
        r->d8->SetState(fb4);
        r->d8->ShowEquipment(fb8);
    }
    g_Sys_546610->f5c = 1;
    g_Mgr_546610->c0->q = 0;
    g_Mgr_546610->c0->AvatarView_Update();
}
// 548870 CameraMove::StartScreenEffect: Starts the effect 0x3F2 at the camera and keeps it until the move ends.
void X_548870::StartScreenEffect() {
    Obj_548870 *r = Effect_SpawnAtPoint(0x3f2, 5, o->c4, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    s80.Release(s80.v);
    s80.v = r->s6c.v;
    s80.AddReference(s80.v);
}
// 54A210 TriggerEngine::~TriggerEngine: Frees the command buffer, the file and the pool of contexts.
Trig_54A210::~Trig_54A210() {
 operator delete(cells); cells = 0; if (m40) { delete m40; m40 = 0; }
while (g_Pool_54A210) { Item_54A210 *n = g_Pool_54A210->next; delete g_Pool_54A210; g_Pool_54A210 = n; }
}
// 565BA0 CollisionPair::DeletingDtor: Deletes the contact and, if bit 0 is set, the pair.
void *Edge_565BA0::DeletingDtor(char flag) {
    Con_565BA0 *p = c;
    if (p) {
        while (p->list) {
            El_565BA0 *n = p->list->next;
            operator delete(p->list);
            p->list = n;
        }
        operator delete(p);
        c = 0;
    }
    if (flag & 1)
        operator delete(this);
    return this;
}
// 565C00 CollisionPair::GetNextOf: Returns the next pair in the list of one of the two bodies.
Edge_5665D0 *Edge_5665D0::GetNextOf(Body_565D70 *b) {
    if (b == n[0])
        return nx[0];
    return nx[1];
}
// ---- 546FD0
// 546FD0 CameraMove::CameraMove: Constructor: takes the player's control away, hides the interface, remembers the old camera and starts a jump or a smooth move to a point with yaw, pitch and distance.
X_546FD0::X_546FD0(Tgt_546FD0 *t, int x, int y, int z, float h, float p, float r, int a8, int ticks, int flags, Obj_546610 *obj) {
    f94 = g_flag_546610;
    g_Glob_546FD0->StopMoving(0);
    g_flag_546610 = 0;
    g_Mgr_546FD0->c8->SetDisabled(1);
    f98 = 1;
    f9c = 0;
    f90 = 0;
    fac = 0;
    Rr_546FD0 *rr = g_ObjMgr_546FD0->GetRoot();
    rr->CancelDrags();
    rr->CloseContainerGumps();
    fa8 = rr->SetNameLabels(0);
    o = t;
    f0c = flags;
    f4 = ticks;
    f60 = 0;
    o->f100->eff.Suspend();
    a84.ass(&V3_546610(0, 0, 0));
    if (obj) s8.set(obj);
    RememberCamera();
    Sub_546FD0 *sub = g_Mgr_546FD0->c0;
    X_546FD0 *old = sub->q;
    sub->q = this;
    if (old) {
        if (!(old->f0c & 0x10)) delete old;
    } else {
        g_Snd_546610->SetCameraMoveMode(1);
    }
    g_Sys_546FD0->f5c = 1;
    if (f0c & 2) {
        f0c |= 1;
        p = f24;
        r = f28;
        h = f20;
        x = (int)a14.x;
        y = (int)a14.y;
        z = (int)a14.z;
    }
    if (!(f0c & 1)) {
        o->e0.ec = (int)r;
        o->SetYaw(h);
        o->SetPitch(p);
        o->v08((float)x, (float)y, (float)z);
        g_Sys_546FD0->Update_572D60(o, g_Sys_546FD0->f64, 0, 1);
    } else {
        f10 = (float)ticks;
        f54 = turn_546FD0(p, o->f144);
        Pos_546FD0 *q = &o->e0;
        f58 = r - (float)q->ec;
        V3_546610 v(q->p);
        a44.x = (float)((float)x - v.x);
        a44.y = (float)((float)y - v.y);
        a44.z = (float)((float)z - v.z);
        f5c = 0;
        float cur = o->f140;
        float d = Angle_Normalize_4B3AC0(h - cur);
        f50 = d;
        if (!(f0c & 2)) {
            if (d > 3.1415927410125732f) f50 = d - 6.2831854820251465f;
            else if (d < -3.1415927410125732f) f50 = d - -6.2831854820251465f;
            if (f54 > 3.1415927410125732f) f54 = f54 - 6.2831854820251465f;
            else if (f54 < -3.1415927410125732f) f54 = f54 - -6.2831854820251465f;
        }
    }
}

#pragma intrinsic(cos)
// ---- 547A80

// 547A80 CameraMove::SetNextShot: Stores the next camera place and its time for a move with flag 20.
void X_546610::SetNextShot(int a, int b, int c, float d, float e, float f, int g) {
    f60 = 1;
    a64.Set((float)a, (float)b, (float)c);
    f70 = d;
    f74 = e;
    f78 = f;
    f7c = (float)g;
}

// ---- 547AE0

// 547AE0 CameraMove::StartNextShot: Starts the smooth move to the stored place.
void X_546610::StartNextShot() {
    f60 = 0;
    V3_546610 t(o->e0);
    a2c.ass(&t);
    f38 = (o->f140 + 0.0f) ;
    f3c = (o->f144+0.0f);
    f40 = (float)o->ec;
    f10 = f7c;
    f54 = Angle_Normalize_4B3AC0(f74) - Angle_Normalize_4B3AC0(f3c);
    f58 = f78 - f40;
    a44.ass(&a64);
    a44.Subtract(&a2c);
    f5c = 0;
    f50 = Angle_Normalize_4B3AC0(f70 - f38);
    f4 = (int)f7c;
    f0c |= 1;
}

// ---- 547350

// 547350 CameraMove::RememberCamera: Stores the present camera as start of the move and as the view to return to; takes the latter from a running move.
void X_546610::RememberCamera() {
    { V3_546610 t(o->e0);
    a2c.ass(&t); }
    f38 = (o->f140 + 0.0f);
    f3c = (o->f144 + 0.0f);
    f40 = (float)o->ec;
    Q_546610 *q = g_Mgr_546610->c0->q;
    if (q == 0) {
        V3_546610 t2(o->e0);
        a14.ass(&t2);
        f20 = (o->f140 + 0.0f);
        f24 = (o->f144 + 0.0f);
        float t = (float)o->ec;
        fb0 = 0;
        f28 = t;
        if (g_Npc_546610->get_bit28() == 0) {
            fb0 = 1;
            R_546610 *r = g_ObjMgr_546610->GetRoot();
            fb4 = r->d8->SetState(2);
            fb8 = r->d8->ShowEquipment(0);
        }
    } else {
        a14.ass(&q->a14);
        f20 = q->f20;
        f24 = q->f24;
        f28 = q->f28;
        f94 = q->f94;
        E_546610 *p = &s80;
        p->Release(p->v);
        int n = q->v80;
        p->v = n;
        p->AddReference(n);
        fb0 = q->fb0;
        fb4 = q->fb4;
        fb8 = q->fb8;
    }
}

// ---- 5474C0


// 5474C0 CameraMove::Step: Moves the camera on by some milliseconds along the way, eased in and out unless flag 40 is set.
void X_546610::Step_5474C0(int n) {
    f5c = n + f5c;
    if (f10 < 1.0f) f10 = 1.0f;
    float d = f5c / f10;
    float s = (f0c & 0x40) ? d : 1.0f - ((float)cos(d * 3.14159274f) - -1.0f) * 0.5f;
    float t1 = f50 * s + f38;
    float t2 = f54 * s + f3c;
    float t3 = f58 * s + f40;
    V3_546610 a(a2c);
    V3_546610 c(a44);
    c.Scale(s);
    a.Add(&c);
    o->ec = (int)t3;
    o->SetYaw(t1);
    o->SetPitch(t2);
    o->v08(a.x, a.y, a.z);
    g_Mgr2_546610->UpdateVisibility(o);
}

// ---- 5482B0

// 5482B0 CameraMove::TrackObject: Mode 3: stays at one place and keeps looking at the object, ends when it is gone.
void X_546610::TrackObject() {
    if (s8.live()) {
        s8.AssertValid();
        if (g_Recs_546610[s8.v].id->fl14 & 0x10) {
            if (a84.EqualsRounded(&V3_546610(0.0f, 0.0f, 0.0f))) a84.ass(&o->c4);
            s8.AssertValid();
            V3_546610 a(*g_Recs_546610[s8.v].id->GetAppearance()->GetPosition());
            V3_546610 b = a - a84;
            float len = b.GetLength();
            o->v04(&a);
            o->SetDistance((int)len);
            float t = b.GetYaw();
            o->SetYaw(t);
            float r = (float)b.GetTilt();
            o->SetPitch(1.5707964f - r);
            return;
        }
    }
    o->ec = (int)f28;
    o->SetYaw(f20);
    o->SetPitch(f24);
    o->v08(a14.x, a14.y, a14.z);
    if (s80.live()) s80.Destroy();
    g_Snd_546610->SetCameraMoveMode(0);
    int fl = f94;
    g_flag_546610 = fl;
    g_Mgr_546610->c8->SetDisabled(fl == 0);
    R_546610 *r = g_ObjMgr_546610->GetRoot();
    r->SetNameLabels(fa8);
    if (fb0 != 0) {
        r->d8->SetState(fb4);
        r->d8->ShowEquipment(fb8);
    }
    g_Sys_546610->f5c = 1;
    g_Mgr_546610->c0->q = 0;
    g_Mgr_546610->c0->AvatarView_Update();
    delete this;
}

// ---- 5475D0

// 5475D0 CameraMove::Update: Work of one frame: does the mode (point, follow, orbit, track, spiral) and at the end runs the script and gives the camera back.
void X_546610::Update_5475D0() {
    if (f98 != 0) {
        f98 = 0;
        return;
    }
    f90 += g_tick1_546610;
    switch (f9c) {
    case 1:
        if (s8.live()) {
            s8.AssertValid();
            if (g_Recs_546610[s8.v].id->fl14 & 0x10) {
                s8.AssertValid();
                V3_546610 t(*g_Recs_546610[s8.v].id->GetAppearance()->GetPosition());
                o->v08(t.x, t.y, t.z);
                return;
            }
        }
        Finish();
        delete this;
        return;
    case 2:
        OrbitObject();
        return;
    case 3:
        TrackObject();
        return;
    case 4:
        SpiralAway();
        return;
    default:
        if (f0c & 1) {
            unsigned a = f4;
            unsigned t = g_tick2_546610;
            if (t <= a) Step_5474C0(t); else Step_5474C0(a);
        }
        f4 -= g_tick2_546610;
        if (f4 < 0 && (f0c & 0x20)) {
            f4 = 0;
            if (f60 != 0) StartNextShot();
        }
        if (f4 >= 0) return;
        f0c |= 0x10;
        unsigned fl0 = f0c;
        if (s8.live()) {
            if (fl0 & 4) g_Trig_546610->Trigger_RunScript(g_Recs_546610[s8.v].id, 0, 0);
            if (f0c & 8) g_Trig_546610->Trigger_RunScript(g_Recs_546610[s8.v].id, 1, 0);
        }
        if (g_Mgr_546610->c0->q == (Q_546610 *)this) {
            o->ec = (int)f28;
            o->SetYaw(f20);
            o->SetPitch(f24);
            o->v08(a14.x, a14.y, a14.z);
            if (s80.live()) s80.Destroy();
            g_Snd_546610->SetCameraMoveMode(0);
            int fl = f94;
            g_flag_546610 = fl;
            g_Mgr_546610->c8->SetDisabled(fl == 0);
            R_546610 *r = g_ObjMgr_546610->GetRoot();
            r->SetNameLabels(fa8);
            if (fb0 != 0) {
                r->d8->SetState(fb4);
                r->d8->ShowEquipment(fb8);
            }
            g_Sys_546610->f5c = 1;
            g_Mgr_546610->c0->q = 0;
            g_Mgr_546610->c0->AvatarView_Update();
        }
        break;
    }
    delete this;
}

// 5478E0 CameraMove::ReleaseControl: Gives control, interface and listener back but leaves the camera where it is.
void TalorniaConversationProcess::ReleaseControl() {
    g_Snd_5478E0->SetCameraMoveMode(0);
    int fl = m094;
    g_flag_5478E0 = fl;
    g_Mgr_5478E0->c8->SetDisabled(fl == 0);
    R_5478E0 *r = g_ObjMgr_5478E0->GetRoot();
    r->SetNameLabels(m0a8);
    if (m0b0 != 0) {
        r->d8->SetState(m0b4);
        r->d8->ShowEquipment(m0b8);
    }
}
// 5494F0 OoliConversationProcess::StartPendingFight: If the conversation has set the flag for a fight, clears it and puts the partner into combat.
void OoliConversationProcess::StartPendingFight() {
    if (m0c4 & 0x80) {
        m0c4 &= ~0x80;
        Npc_5494F0 *n = g_NpcTab_5494F0[GetNumber()];
        if (n) n->vEC(0);
    }
}
// 61ADA0 ConversationProcess::GetRainLevel: Returns how strongly it rains where the speaker stands, 0 (dry) to 4.
#ifdef U9_MODERN
int WorldTravelerGenericMaleConversationProcess::GetRainLevel() {
#else
void WorldTravelerGenericMaleConversationProcess::GetRainLevel() {
#endif
    V3_WT t;
#ifdef U9_MODERN
    return g_fx_WT.GetWeatherAt(*((Slot_WT *)&m0d8)->Get()->GetPosition(&t));
#else
    g_fx_WT.GetWeatherAt(*((Slot_WT *)&m0d8)->Get()->GetPosition(&t));
#endif
}

#ifdef U9_MODERN
extern "C" double fabs(double);
#else
extern "C" float fabs(float);          // gives the exact bytes, but only an intrinsic survives this: a real call reads 8 bytes
#endif
#pragma intrinsic(fabs)
struct V3o_547D60 {
    float x, y, z;
    V3o_547D60 *sub(V3o_547D60 *, const V3o_547D60 *);   // 0x5B3870
    V3o_547D60 *add(V3o_547D60 *, const V3o_547D60 *);   // 0x5B3840
};
struct V3p_547D60 { float x, y, z; V3_546610 operator+(const V3_546610 &); };
static inline void fin_547D60(X_546610 *p)
{
    p->o->ec = (int)p->f28;
    p->o->SetYaw(p->f20);
    p->o->SetPitch(p->f24);
    p->o->v08(p->a14.x, p->a14.y, p->a14.z);
    if (p->s80.live())
        p->s80.Destroy();
    g_Snd_546610->SetCameraMoveMode(0);
    g_flag_546610 = p->f94;
    g_Mgr_546610->c8->SetDisabled(g_flag_546610 == 0);
    R_546610 *r = g_ObjMgr_546610->GetRoot();
    r->SetNameLabels(p->fa8);
    if (p->fb0) {
        r->d8->SetState(p->fb4);
        r->d8->ShowEquipment(p->fb8);
    }
    g_Sys_546610->f5c = 1;
    g_Mgr_546610->c0->q = 0;
    g_Mgr_546610->c0->AvatarView_Update();
}
// 547D60 CameraMove::OrbitObject: Mode 2: turns once round the object, tilts down and up again and avoids walls, then ends.
void X_546610::OrbitObject()
{
    s8.AssertValid();
    g_Recs_546610[s8.v].id->GetAppearance();
    if (s8.live()) {
        s8.AssertValid();
        if (g_Recs_546610[s8.v].id->fl14 & 0x10) {
            float fv = f28;
            o->GetDistance();
            Big_546610 *b = s8.GetCollisionBody();
            float r = Angle_FromRpm_4E1BB0(f90, fa0);
            if (r == 0.0f) {
                fin_547D60(this);
                delete this;
                return;
            }
            float q = r * 0.15915494f;
            float w = Math_EaseInOut_5845A0(q, 6.2831855f);
            if (w > 0.0f) {
                float nw = (float)((double)w + f20);
                float a140 = o->f140;
                if (!(fabs(w) < 6.2831855f - fabs(nw - a140) * 0.5f)) {
                    fin_547D60(this);
                    delete this;
                    return;
                }
                o->SetYaw(nw);
                float d = (float)fabs(f24 - -2.3561945f);
                if (q < 0.5f) {
                    if (f24 > -2.3561945f) q = f24 - d * q;
                    else q = d * q + f24;
                } else {
                    if (-2.3561945f > f24) q = -2.3561945f - d * q;
                    else q = d * q - 2.3561945f;
                }
                o->SetPitch(q);
                V3_546610 m, L, n, out;
#ifdef U9_MODERN
                L.x = L.y = L.z = 0;             // never set in the original (should be the point looked at, o->e0): the ray starts at rubbish, so the distance becomes 0
#endif
                m.ass(&(o->c4 - L));
                m.Normalize();
                m.Scale(fv);
                n.ass(&(*(V3p_547D60 *)&L + m));
                b->CastSphere(&out, &L, &n, 1.0f, 0);
                m.ass(&(out - L));
                float len = m.GetLength();
                if (len < fv) o->SetDistance((int)len);
                else if (len > fv) o->SetDistance((int)fv);
                return;
            }
            fin_547D60(this);
            delete this;
            return;
        }
    }
    fin_547D60(this);
    delete this;
}

struct Inner_5484F0 { char p0[0xc8]; float c8; };
struct V3p_5484F0 { float x, y, z; V3_546610 operator+(const V3_546610 &); };   // 5B3840
static inline void fin_5484F0(X_546610 *p)
{
    p->o->ec = (int)p->f28;
    p->o->SetYaw(p->f20);
    p->o->SetPitch(p->f24);
    p->o->v08(p->a14.x, p->a14.y, p->a14.z);
    if (p->s80.live())
        p->s80.Destroy();
    g_Snd_546610->SetCameraMoveMode(0);
    g_flag_546610 = p->f94;
    g_Mgr_546610->c8->SetDisabled(g_flag_546610 == 0);
    R_546610 *r = g_ObjMgr_546610->GetRoot();
    r->SetNameLabels(p->fa8);
    if (p->fb0) {
        r->d8->SetState(p->fb4);
        r->d8->ShowEquipment(p->fb8);
    }
    g_Sys_546610->f5c = 1;
    g_Mgr_546610->c0->q = 0;
    g_Mgr_546610->c0->AvatarView_Update();
}
// 5484F0 CameraMove::SpiralAway: Mode 4: circles the object while the distance grows from 50 by 200 in 10 s.
void X_546610::SpiralAway()
{
    s8.AssertValid();
    Inner_5484F0 *in = (Inner_5484F0 *)g_Recs_546610[s8.v].id->GetAppearance();
    if (s8.live()) {
        s8.AssertValid();
        if (g_Recs_546610[s8.v].id->fl14 & 0x10) {
            f4 += g_tick2_546610;
            float k = (float)f4 * 0.0001f; float dist = 50.0f - k * -200.0f;
            Big_546610 *b = s8.GetCollisionBody();
            float d, a = o->f144;
            o->SetPitch(a + Angle_FromRpm_4E1BB0(g_tick2_546610, *(float *)((char *)this + 0xa4)));
            a = o->f140;
            d = Angle_FromRpm_4E1BB0(g_tick2_546610, fa0);
            s8.AssertValid();
            V3_546610 p, q, w, hit;
            p.ass(g_Recs_546610[s8.v].id->GetAppearance()->GetPosition());
            p.z += in->c8;
            o->v04(&p);
            a += d;
            if (a < 0.0f) a -= -6.28318548f;
            if (a > 6.28318548f) a -= 6.28318548f;
            o->SetYaw(a);
            q.ass(&(o->c4 - p));
            q.Normalize();
            q.Scale(dist);
            w.ass(&(*(V3p_5484F0 *)&p + q));
            b->CastSphere(&hit, &p, &w, 1.0f, 0);
            q.ass(&(hit - p));
            float len = q.GetLength();
            if (len < dist) o->SetDistance((int)len);
            else o->SetDistance((int)dist);
            return;
        }
    }
    fin_5484F0(this);
    delete this;
}
