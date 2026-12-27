#include "magic/Spell_5F28A0.h"
#include "magic/Spell_5F2C60.h"
#include "magic/Spell_5F3250.h"

struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5F2510 {
    char _0[0xd8];
    int m_d8;
    int m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    int m_ec;
    Sub_io m_f0;
    Sub_io m_f4;
    Sub_io m_f8;
    char _fc[0x4];
    int m_100;
    int m_104;
    int Load_5858B0(int f);
    int Load(int f);
};
extern int g_78F640[64];
// 5F2510 Spell::Load: Slot 00C: reads the spell from the save game (version 4 only) and finds the callback again by its index; returns 0 for another version.
int Io_5F2510::Load(int f)
{
    int v0;
    int v1;
    Load_5858B0(f);
    g_AD126C->Read(&v0, 4, 1, f);
    if (v0 != 4) return 0;
    m_f0.Load(f);
    g_AD126C->Read(&m_d8, 4, 1, f);
    m_f8.Load(f);
    g_AD126C->Read(&m_e0, 4, 1, f);
    g_AD126C->Read(&m_e8, 4, 1, f);
    g_AD126C->Read(&m_dc, 4, 1, f);
    g_AD126C->Read(&m_e4, 4, 1, f);
    g_AD126C->Read(&m_ec, 4, 1, f);
    m_f4.Load(f);
    g_AD126C->Read(&m_100, 4, 1, f);
    m_104 = g_78F640[m_100];
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    g_AD126C->Read(&v1, 4, 1, f);
    return 1;
}

#define SPELL_INLINE_COPY
#include "magic/Spell_5F1E40.h"
// 5F26A0 Spell::SetEffect: Stores the reference to the effect object; used to hand the effect to a duplicate spell.
void Spell::SetEffect(ElemSlot s) { m_f8 = s; }

// 5F28A0 Spell::StartCameraFollowEffect: Avatar only: starts a camera flight behind an object looking at the target (distance 400, 1000 ms); unused.
void SpellFx_O6b::StartCameraFollowEffect(ElemSlot s)
{
    if (obj_O6b(m_f0)->w0a == 0 && !g_Npc_O6b->IsAvatarWeaponDrawn()) {
        m_10c = 0;
        Cam_O6b *cam = g_Av_O6b->cam;
        V3_O6b a = obj_O6b(m_f4)->GetPosition();
        V3_O6b b = obj_O6b(s)->GetPosition();
        V3_O6b d = a - b;
        Quat_O6b q;
        float h = d.GetYaw();
        float p = d.GetTilt();
        m_108 = (int)new Fx_O6b(cam, (int)b.x, (int)b.y, (int)b.z, h, p, 400.0f, 0, 1000, 3, raw_O6b(m_f8));
        ((Fx_O6b *)m_108)->m9c = 1;
        return;
    }
}
// 5F2A60 Spell::StartCameraOrbit: Avatar only: starts a camera move that circles an object at the current distance; speed 20, for Full Heal 7.5.
void SpellFx_O6b::StartCameraOrbit(ElemSlot s)
{
    if (obj_O6b(m_f0)->w0a == 0 && !g_Npc_O6b->IsAvatarWeaponDrawn()) {
        m_10c = 1;
        Cam_O6b *cam = g_Av_O6b->cam;
        V3_O6b pos;
        if (obj_O6b(s)->w0a == 0)
            pos = cam->gpos();
        else
            pos = obj_O6b(s)->GetPosition();
        m_108 = (int)new Fx_O6b(cam, (int)pos.x, (int)pos.y, (int)pos.z, cam->g140(), cam->g144(), (float)cam->GetDistance(), 0, 1000, 0, raw_O6b(s));
        ((Fx_O6b *)m_108)->m9c = 2;
        if (m_dc != 0x18)
            ((Fx_O6b *)m_108)->fa0 = 20.0f;
        else
            ((Fx_O6b *)m_108)->fa0 = 7.5f;
        return;
    }
}

// 5F2C60 Spell::StartCameraBehindObject: Avatar only: starts a camera move that shows one object from the place of the other; unused.
void SpellFx_O11d::StartCameraBehindObject(ElemSlot a, ElemSlot b)
{
    if (obj_O11d(m_f0)->w0a == 0 && !g_Npc_O11d->IsAvatarWeaponDrawn()) {
        m_10c = 2;
        Cam_O11d *cam = g_Av_O11d->cam;
        V3_O11d p, q, d;
        p = obj_O11d(b)->GetPosition();
        q = obj_O11d(a)->GetPosition();
        q.x += obj_O11d(a)->GetAppearance()->fc8;
        d = p - q;
        float h = d.GetYaw();
        float t = 1.5707964f - d.GetTilt();
        float r = d.GetLength();
        m_108 = (int)new Fx_O11d(cam, (int)p.x, (int)p.y, (int)p.z, h, t, r, 0, 1000, 0, raw_O11d(b));
        ((Fx_O11d *)m_108)->m9c = 3;
        return;
    }
}
// 5F2EA0 Spell::StartCameraSideView: Avatar only: starts a camera move that shows the line between two points from the side with more free room, tested by two rays; unused.
void SpellFx_O11d::StartCameraSideView(V3_O11d a, V3_O11d b, ElemSlot s)
{
    if (obj_O11d(m_f0)->w0a == 0 && !g_Npc_O11d->IsAvatarWeaponDrawn()) {
        m_10c = 3;
        Tri_O11d *tri = ((Slot_O11d &)s).GetCollisionBody();
        Cam_O11d *cam = g_Av_O11d->cam;
        V3_O11d pos, d, mid, n, to, best, dir, r1, r2;
        pos = obj_O11d(s)->GetPosition();
        d = b - a;
        float len = d.GetLength();
        mid = a + d / 2.0f;
        n = d.cross(V3_O11d(0.0f, 0.0f, 1.0f));
        n.Normalize();
        to = mid + n * (len * 0.5f);
        tri->CastSphere(&r1, &mid, &to, 1.0f, 0);
        to = mid - n * (len * 0.5f);
        tri->CastSphere(&r2, &mid, &to, 1.0f, 0);
        float l1 = (mid - r1).GetLength();
        float l2 = (mid - r2).GetLength();
        best = l1 > l2 ? r1 : r2;
        dir = a - best;
        m_108 = (int)new Fx_O11d(cam, (int)pos.x, (int)pos.y, (int)pos.z, dir.GetYaw(), dir.GetTilt(), dir.GetLength(), 0, 1000, 0, raw_O11d(s));
        ((Fx_O11d *)m_108)->m9c = 3;
        return;
    }
}

// 5F3250 Spell::PlayCastAnimation: Plays the cast animation of the spell on a creature (type below 0x200), chosen by spell number if none was given, and asks for its events; returns 1 if it started. 1.07 does not ask for the end event.
#if U9_VER >= 107
char Spell_O12f_5F3250::PlayCastAnimation_5F3250() {
#else    // 1.05 does not say whether the animation started
void Spell_O12f_5F3250::PlayCastAnimation_5F3250() {
#endif
    if (mf0.obj()->type < 0x200) {
    if (me0 == -1) {
        switch (mdc) {
        case 2:
            me0 = 0x3da; break;
        case 3: case 4:
            me0 = 0x3db; break;
        case 6:
            me0 = 0x365; break;
        case 10:
            me0 = 0x1a8; break;
        case 9: case 20:
            me0 = 0x3c3; break;
        case 24:
            me0 = 0x1a7; break;
        case 5: case 7: case 8: case 11: case 12: case 14: case 16: case 18: case 19: case 22: case 26: case 29: case 30: case 40:
            me0 = 0x1a6; break;
        case 31: case 43:
            me0 = 0x1a9; break;
        case 33:
            me0 = 0x367; break;
        case 35:
            me0 = 0x45a; break;
        case 13: case 27: case 34: case 36: case 46:
            me0 = 0x3ba; break;
        case 21: case 25: case 32: case 45:
            me0 = 0x366; break;
        case 1: case 15: case 17: case 23: case 47:
            me0 = 0x3c4; break;
        case 28: case 37: case 38: case 39: case 41: case 42: case 44:
            break;
#if U9_VER >= 107
        default: return 0;
#else
        default: return;
#endif
        }
    }
    Rq_O12f_5F3250 r;
    r.f0c = 1;
    r.id = me0;
    int t = GetId();
    r.t28 = 0x18;
    r.v2c = t;
#if U9_VER >= 118    // 1.07 does not ask for this event
    r.t34 = 0x1a;
    r.v38 = t;
#endif
#if U9_VER >= 107
    return mf0.obj()->GetAppearance()->m28->TransitionToAnimation(&r);
    }

    return 0;
#else
    mf0.obj()->GetAppearance()->m28->TransitionToAnimation(&r);
    }
#endif
}
