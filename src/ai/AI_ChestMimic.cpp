#include "ai/ver_ai.h"
#include "u9port.h"
#include "ai/AI_ChestMimic_4360D0.h"
#include "ai/AI_ChestMimic_7437D0.h"

// ---- 437410
// 437410 AI_ChestMimic::UpdateIdleState: Work of the idle state; empty.
void __stdcall UpdateIdleState() {}

// ---- 438530
// 438530 DestroyGlobal_DebugBoxCorners: Exit code of the unit cube corners; empty.
void __stdcall DestroyGlobal_DebugBoxCorners() {}

// ---- 4366B0
// 4366B0 AvatarView_ScriptKeepsObjectsVisible: Returns 1 while a camera script runs with its second option; objects then count as near.
int __fastcall AvatarView_ScriptKeepsObjectsVisible(Q_4360D0 *q) { if (q->m114 == 0 || q->m1c == 0) return 0; return 1; }

// ---- 438460
// 438460 InitGlobal_DebugBoxCorners: Start-up: fills the eight corners of a unit cube.
void __stdcall InitGlobal_DebugBoxCorners() {
    g_83dd48.Vector3(-1.0f, -1.0f, -1.0f);
    g_83dd54.Vector3(-1.0f, -1.0f, 1.0f);
    g_83dd60.Vector3(-1.0f, 1.0f, -1.0f);
    g_83dd6c.Vector3(-1.0f, 1.0f, 1.0f);
    g_83dd78.Vector3(1.0f, -1.0f, -1.0f);
    g_83dd84.Vector3(1.0f, -1.0f, 1.0f);
    g_83dd90.Vector3(1.0f, 1.0f, -1.0f);
    g_83dd9c.Vector3(1.0f, 1.0f, 1.0f);
}

// ---- 436C30
// 436C30 AI_ChestMimic::UpdatesWhenDead: Returns 1 until the body has been replaced by a chest.
char Mimic_436C30::UpdatesWhenDead() { char c = ~(m220 >> 4); c &= 1; return c; }

// ---- 438220
// 438220 AI_Chicken::OnMoveEnded: Allows the next action.
void Chicken_437A00::OnMoveEnded(int, int, int) { b214 = 1; }

// ---- 436470
// 436470 MousePicker_GetPointAt: Returns the hit point below a screen point (the camera target if nothing is hit) and optionally the object.
Point3i_4360D0 Pick_4360D0::MousePicker_GetPointAt(int a, int b, int *out)
{
    Hv3_4360D0 v(cam->pe0); Point3i_4360D0 p(&v.x);
    Hit_4360D0 *h = MousePicker_CastRay(a, b, 2, 0x800);
    if (h) { if (out) *out = h->m14; int y = ftoi_4360D0(p8.y); int x = ftoi_4360D0(p8.x); p = Point3i_4360D0(x, y, (short)(int)p8.z); }
    return p;
}

// ---- 4360D0
// 4360D0 MousePicker_CastRay: Shoots a ray through a screen point; stores the hit point and object and returns the hit or null.
Hit_4360D0 *Pick_4360D0::MousePicker_CastRay(int a, int b, int, unsigned fl)
{
    Hmtx_4360D0 hm;
    Q_4360D0b q;
    q.SetFromEuler(cam->g144(), 0, cam->g140());
    q.ToMatrixTransposed_Copy2(&hm);
    float in[3];
    in[0] = ((float)a - cam->fa4) / cam->f8;
    in[1] = 1.0f;
    in[2] = (cam->fa8 - (float)b) / cam->fc;
    Hv3_4360D0 out;
    hm.TransformPointTo(in, &out);
    out.nz();
    Hv3_4360D0 r = cam->pc4.Plus(out.Times(cam->g16c()));
    unsigned flags = fl | 8;
    if (g_851334->m0->mb8 & 2) flags |= 0x100;
    Sub_4360D0 *sub = g_851334->m8;
    Spr_4360D0 *s = sub->AddZone(0, U9_LV(Hv3_4360D0(0, 0, 0)), U9_LV(Hv3_4360D0(0, 0, 0)));
    s->m4c |= 1;
    s->InsertInSpace();
    s->ComputeBounds(&cam->pc4);
    s->ResortEndpoints();
    float k = 8.0f;
    if (g_850220 != 1) k = 1.0f;
    s->CastSphereDistance(&cam->pc4, &r, k, flags);
    Hit_4360D0 *h = s->m110;
    if (h) {
        p8.x = r.x; p8.y = r.y; p8.z = r.z;
        m14 = h;
        m18 = s->m114;
        m1c = s->m118;
    }
    g_851334->m8->RemoveBody(s, 0);
    return h;
}

// ---- 436C40
// 436C40 AI_ChestMimic::Update: One frame of the mimic: wakes when opened, strikes on the hit event, picks a target, fights or idles; when dying makes the loot chest.
void Mimic_436C30::Update()
{
    if ((char)(m220 >> 3) & 1) {
        ReplaceWithChest();
        return;
    }
    if (vf11c()) {
        if (--m22c < 0) m22c = 10;
        if (((char)(m220 >> 2) & 1) && m104 != -1 && vf088(m104)) {
            StartAttack();
            PlaySound_43FD30(0);
            g_98f324_436C30->NaturalAttackHit(this, 0x13);
            m220 &= 0xfffffffb;
        }
        s18.AssertValid();
        Obj_C43_436C30 *o = g_Recs_436C30[s18.v].id;
        if ((o->f14 & 0x4000) && (m220 & 2)) {
            vf178();
            m220 &= 0xfffffffd;
            m0c->m48 &= 0xfffffffe;
        }
        {
            if (m21c <= 0 && !((char)(m220 >> 1) & 1)) {
                s228.Release(s228.v);
                s228.v = (int)s228.acquire(0);
                if (vf128(1, 1)) {
                    int f = g_98f324_436C30->npc[m104]->m0c->Find();
                    s228.Release(s228.v);
                    s228.v = (int)s228.acquire(f);
                }
                if (m22c == 0 && m214 != 2 && m104 != -1) {
                    if (vf088(m104) && m214 != 1)
                        vf174(1);
                    else if (m214 != 0)
                        vf174(0);
                }
                switch (m214) {
                case 0: vf17c(); break;
                case 1: vf004(); break;
                }
            }
        }
    }
}

// ---- 437420
// 437420 AI_ChestMimic::StartAttack: Fight state: goes to the target, turns to it and starts one of two bite animations when it is closer than 50.
void Mimic_436C30::vf004()
{
    Hv3_4360D0 t(0, 0, 0);
    g_GetTickCount_436C30();
    if (!g_Recs_436C30[s228.v].id) {
        vf174(0);
        return;
    }
    if (vf0a8()) {
        vf174(0);
        return;
    }
    if (vf084(m104, 1, 1) < 50.0f) {
        if (!vf088(m104)) {
            vf174(0);
            return;
        }
        if (vf074(m104, 0.261799395f)) {
            int idx = g_784db8[Random_Range_436C30(0, 1)];
            if (idx != m218 && vf180(idx, 0x96, 0, 1.0f, -1)) {
                m21c++;
                m224->vf100();
            }
        } else
            vf070(m104);
    } else
        vf0d4(m104, 0, 0, 0, 0);
}

// ---- 437A00
// 437A00 AI_Chicken::UpdateIdleAction: Runs away when the Avatar is closer than 64, else pecks, turns or looks around every 1 to 4 seconds.
void Chicken_437A00::UpdateIdleAction()
{
    int z = 0;
    int c = vf084(z, z, 1) < 64.0f;
    if ((char)c) {
        m14->vf060(0x448, z);
        PlaySound_43FD30(2);
        b214 = 0;
        return;
    }
    if (vf09c()) return;
    if (b214 && m21c == 0) {
        if ((char)(m14->mdc >> 1) & 1) return;
        if (Random_Range_436C30(0, 1)) {
            m218 = 0x447;
            int r = Random_Range_436C30(0, 300);
            int id = m218;
            Req_437A00 req;
            if (g_Recs_436C30[s18.v].id) {
                s18.AssertValid();
                if ((g_Recs_436C30[s18.v].id->f14 & 0x10) && m10 && id != -1) {
                    req.id = id;
                    req.a4 = r;
                    req.f10 = 1.0f;
                    req.f1c = 0;
                    req.a14 = 300;
                    req.a18 = 300;
                    req.f34 = 0xf;
                    req.f28 = 0xd;
                    m10->TransitionToAnimation(&req);
                }
            }
        } else if (Random_Range_436C30(0, 1)) {
            float t = (float)Random_Range_436C30(0, 90);
            if (!Random_Range_436C30(0, 1)) t *= -1.0f;
            float ang = (m14->vf0cc() + t) * 0.0174532924f;
            m14->vf090(ang, -1, z);
        } else {
            m218 = 0x449;
            Req_437A00 req;
            if (g_Recs_436C30[s18.v].id) {
                s18.AssertValid();
                if ((g_Recs_436C30[s18.v].id->f14 & 0x10) && m10) {
                    req.id = 0x449;
                    req.a14 = 300;
                    req.a18 = 300;
                    req.a4 = z;
                    req.f10 = 2.0f;
                    req.f1c = z;
                    req.f34 = 0xf;
                    req.f28 = 0xd;
                    m10->TransitionToAnimation(&req);
                }
            }
        }
        b214 = 0;
        m220 = g_GetTickCount_436C30();
        m21c = Random_Range_436C30(1000, 4000);
    } else if (g_GetTickCount_436C30() - m220 > m21c) {
        b214 = 1;
        m220 = 0;
        m21c = 0;
        if (!Random_Range_436C30(0, 4) && m218 == 0x447) m10->ChangeEventMask(0x447, 1, 0);
    }
}

// ---- 436F60
// 436F60 AI_ChestMimic::ReplaceWithChest: Hides the body, puts an ordinary chest there with 30-50 gold and random gems, then runs the base death.
void Mimic_436C30::ReplaceWithChest()
{
    m224->vf13c();
    s18.AssertValid();
    g_Recs_436C30[s18.v].id->MaskFlags(-3);
    m0c->mc4 |= 8;
    s18.AssertValid();
    Vec3_436F60 v;
    Vec3_436F60 w;
    IV_436F60 iv;
    v.AssignFromPoint(g_Recs_436C30[s18.v].id->GetPosition());
    v.z = m224->vf0d4()->f8;
    s18.AssertValid();
    g_Recs_436C30[s18.v].id->GetRotation(&iv);
    Obj_C43_436C30 *o;
    {
        Point3i_4360D0 P(&v.x);
        o = g_Recs_436C30[Object_CreateByType(0x75f, &P, &iv, 0).v].id;
        if (o) {
            o->AddFlags(2);
            ElemSlot_436C30 s;
            s.set((int)o);
            FadeOutItem_Start(s, -1, 0x7530, 0xc, 0, 0);
        }
    }
    v.z = v.z - -5.0f;
    w = v;
    {
        Point3i_4360D0 P(&v.x);
        o = g_Recs_436C30[Object_CreateByType(0x5ef, &P, &iv, 0).v].id;
        if (o) {
            ElemSlot_436C30 s;
            s.set((int)o);
            s.snd(0x11, Random_Range_436C30(30, 50));
            o->AddFlags(2);
        }
    }
    if (Random_Range_436C30(1, 100) <= 40) {
        w = v;
        v.x = v.x - -10.0f;
        Point3i_4360D0 P(&v.x);
        o = g_Recs_436C30[Object_CreateByType(0x36c, &P, &iv, 0).v].id;
        if (o) o->AddFlags(2);
    }
    if (Random_Range_436C30(1, 100) <= 40) {
        w = v;
        v.x = v.x - 10.0f;
        Point3i_4360D0 P(&v.x);
        o = g_Recs_436C30[Object_CreateByType(0x36d, &P, &iv, 0).v].id;
        if (o) o->AddFlags(2);
    }
    if (Random_Range_436C30(1, 100) <= 20) {
        w = v;
        v.y = v.y - -10.0f;
        Point3i_4360D0 P(&v.x);
        o = g_Recs_436C30[Object_CreateByType(0x36a, &P, &iv, 0).v].id;
        if (o) o->AddFlags(2);
    }
    OnDeath();
    m220 |= 0x10;
}

// 437380 AI_ChestMimic::SetState: Sets the state (0 idle, 1 fight, 2 dying).
void AI_ChestMimic::vf174(int a) { m64 = 0; m214 = a; }
// 437620 AI_ChestMimic::OnUsed: The player opens the chest: marks it as open, which wakes the mimic.
void AI_ChestMimic::OnUsed() { s18.touch(); g_Recs[s18.v].id->use(0x4000); }
// 437650 AI_ChestMimic::OnAnimEvent: Event 99 of a bite marks the strike, the event of the death animation marks the end of dying.
void AI_ChestMimic::OnAnimEvent(int a, int b)
{
    if (a >= 0x437) {
        if (a > 0x438) {
            if (a == 0x43a) m220 |= 8;
        } else {
            if (b == 99) m220 |= 4;
        }
    }
}
// 4376A0 AI_ChestMimic::OnAnimEnd: Counts running animations down and lets the creature move again after the last one.
void AI_ChestMimic::OnAnimEnd(int a)
{
    int ok = 0;
    if (a == 0x430 || (a > 0x436 && a <= 0x439)) ok = 1;
    if (ok) {
        m21c--;
        if (m21c == 0) m224->v65();
    }
}
// 436EF0 AI_ChestMimic::OnDeath: Stops the movement, plays the death animation 0x43A and enters the dying state.
void AI_ChestMimic::vf020()
{
    m224->v78(0);
    m224->v66();
    m224->v64();
    vf180(0x43a, 0x96, 0, 1.0f, -1);
    PlaySound_43FD30(1);
    vf174(2);
}
// 4373A0 AI_ChestMimic::WakeUp: Plays the opening animation and the threaten sound.
void AI_ChestMimic::vf178()
{
    m224->v62(&g_784d88, 0);
    if (m218 != 0x430 && vf180(0x430, 0x96, 0, 1.0f, 0x433)) {
        m21c++;
        m224->v64();
    }
    PlaySound_43FD30(0xb);
}
// 436E30 AI_ChestMimic::OnHit: Hit reaction when awake: base reaction, sound, starts to fight, plays the hit animation 0x439 (half the time if another one runs).
void AI_ChestMimic::vf028(int a, int b, int c, int d, int e HIT6(int f))
{
    if (!((char)(m220 >> 1) & 1)) {
        OnHit(a, b, c, d, SIXTH(e), SIXTH(f));
        PlaySound_43FD30(3);
        if (m214 != 2) {
            if (m214 != 1) vf174(1);
            if (m21c > 0 && Random_Range(0, 1)) return;
            if (m218 != 0x439 && vf180(0x439, 0x96, 0, 1.0f, -1)) {
                m21c++;
                m224->v64();
            }
        }
    }
}
// 436A80 AI_ChestMimic::AI_ChestMimic: Constructor: a closed chest (object flag 0x4000 clear) starts asleep and invulnerable, an open one awake.
AI_ChestMimic::AI_ChestMimic(int a) : AIBase(a)
{
    Init_43CB00();
    m40 = 1;
    m68 = 4;
    m214 = 0;
    m220 = 0;
    m218 = -1;
    m21c = 0;
    int t;
    m14->v44(&a, &t);
    m3c = a;
    m224 = m14;
    s18.touch();
    if (!(g_Recs[s18.v].id->f14 & 0x4000)) {
        m220 |= 2;
        m0c->m48 |= 1;
    } else {
        m0c->m48 &= ~1u;
        m224->v62(&g_784d88, 0);
    }
    m45 = 0;
    m22c = 10;
}

/* Family of 0x437570 (165 B): 4 members byte-matched from one template
 * (famgen.py; template 437570.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct Q {
    int a, b, c, d, e, f, g;
    int pad1[3];
    int h;
    int pad2[2];
    int i;
    int pad3[8];
    Q();
};
struct Tgt { unsigned char Do(Q *q); void SetIdleAnimation(int x); };
struct Inner { char p[0x28]; Tgt *tgt; };
struct Obj { char p[0x14]; unsigned char flags; Inner *Get(); };
struct Holder { Obj *Find(); };
Q::Q() {}
unsigned char Tgt::Do(Q *) { return 0; }
void Tgt::SetIdleAnimation(int) {}
Obj *Holder::Find() { return 0; }
Inner *Obj::Get() { return 0; }

struct S437570 {
    char pad[0xc];
    Holder *hold;
    char pad2[0x218 - 0x10];
    int cur;
    int PlayAnimation(int a1, int a2, int a3, int a4, int a5);
};
// 437570 AI_ChestMimic::PlayAnimation: Starts a transition to an animation and optionally queues a following one; returns 1 if it was started.
int S437570::PlayAnimation(int a1, int a2, int a3, int a4, int a5)
{
    Q q;
    int r = 0;
    Obj *o = hold->Find();
    if (o && (o->flags & 0x10)) {
        Tgt *t = o->Get()->tgt;
        if (t && a1 != -1) {
            q.b = a3;
            q.e = a4;
            q.a = a1;
            q.f = a2;
            q.g = a2;
            q.i = 15;
            q.h = 13;
            r = t->Do(&q);
            if (r) cur = a1;
            if (a5 != -1) t->SetIdleAnimation(a5);
        }
    }
    return r;
}

struct S449660 {
    char pad[0xc];
    Holder *hold;
    char pad2[0x244 - 0x10];
    int cur;
    int PlayAnimation(int a1, int a2, int a3, int a4, int a5);
};
// 449660 AI_Demon::PlayAnimation: Starts a transition to an animation and sets the one that follows; returns 1 if started.
int S449660::PlayAnimation(int a1, int a2, int a3, int a4, int a5)
{
    Q q;
    int r = 0;
    Obj *o = hold->Find();
    if (o && (o->flags & 0x10)) {
        Tgt *t = o->Get()->tgt;
        if (t && a1 != -1) {
            q.b = a3;
            q.e = a4;
            q.a = a1;
            q.f = a2;
            q.g = a2;
            q.i = 15;
            q.h = 13;
            r = t->Do(&q);
            if (r) cur = a1;
            if (a5 != -1) t->SetIdleAnimation(a5);
        }
    }
    return r;
}

struct S4A7EA0 {
    char pad[0xc];
    Holder *hold;
    char pad2[0x218 - 0x10];
    int cur;
    int PlayAnimation(int a1, int a2, int a3, int a4, int a5);
};
// 4A7EA0 AI_GiantRat::PlayAnimation: Starts an animation on the creature's body and optionally sets the one that follows; returns 1 if it started.
int S4A7EA0::PlayAnimation(int a1, int a2, int a3, int a4, int a5)
{
    Q q;
    int r = 0;
    Obj *o = hold->Find();
    if (o && (o->flags & 0x10)) {
        Tgt *t = o->Get()->tgt;
        if (t && a1 != -1) {
            q.b = a3;
            q.e = a4;
            q.a = a1;
            q.f = a2;
            q.g = a2;
            q.i = 15;
            q.h = 13;
            r = t->Do(&q);
            if (r) cur = a1;
            if (a5 != -1) t->SetIdleAnimation(a5);
        }
    }
    return r;
}

struct S4A9F10 {
    char pad[0xc];
    Holder *hold;
    char pad2[0x244 - 0x10];
    int cur;
    int PlayAnimation(int a1, int a2, int a3, int a4, int a5);
};
// 4A9F10 AI_Spider::PlayAnimation: Starts an animation on the spider's body and optionally sets the one that follows; returns 1 if it started.
int S4A9F10::PlayAnimation(int a1, int a2, int a3, int a4, int a5)
{
    Q q;
    int r = 0;
    Obj *o = hold->Find();
    if (o && (o->flags & 0x10)) {
        Tgt *t = o->Get()->tgt;
        if (t && a1 != -1) {
            q.b = a3;
            q.e = a4;
            q.a = a1;
            q.f = a2;
            q.g = a2;
            q.i = 15;
            q.h = 13;
            r = t->Do(&q);
            if (r) cur = a1;
            if (a5 != -1) t->SetIdleAnimation(a5);
        }
    }
    return r;
}
