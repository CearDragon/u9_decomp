#if U9_VER < 118
// padding: 190 unused declarations: operand order of the wave table index in 1.07 and before (window 100-280, period 512)
#define YD(p) typedef int p##0, p##1, p##2, p##3, p##4, p##5, p##6, p##7, p##8, p##9;
#define YC(p) YD(p##0) YD(p##1) YD(p##2) YD(p##3) YD(p##4) YD(p##5) YD(p##6) YD(p##7) YD(p##8) YD(p##9)
YC(zya) YD(zyc) YD(zyd) YD(zye) YD(zyf) YD(zyg) YD(zyh) YD(zyi) YD(zyj) YD(zyk)
#endif
#include "usecode/Usecode_5EA590.h"
#include "usecode/Usecode_5EA220.h"

inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
inline float Map_5EA590::hgt(float x, float y)
{
    int iy = ftoi((ftoi(y) / 128 + fe8) * 8.0f);
    int ix = ftoi((ftoi(x) / 128 + fe4) * 8.0f);
    float s = GetWaveHeight(x, y) * g_tab_5EA590[iy & 63][ix & 63];
    return GetWaterHeight(x, y) + s;
}
// 005EA590: turns the object into type 0x15fb when it is under water or a 0x747 / 0x756 object covers it
// 5EA590 Usecode_DropFlask: Drop handler of the empty flask: in water or in a fountain it becomes a flask of water.
void Slot_5EA590::Usecode_DropFlask()
{
    V3_5EA590 p(obj()->GetPosition());
    float h = g_Av_5EA590->map->hgt(p.x, p.y);
    int k = g_Av_5EA590->map->GetWaterType(p.x, p.y);
    if (p.z < h && (k == 0 || k == 3)) {
        setType(0x15fb);
    } else {
        SlotD_5EA590 s;
        Iter_5EA590 it;
        s = it.FirstNearInMap(g_Av_5EA590->map, obj()->GetPosition(), 0x80, 3, -1);
        while (s.live()) {
            int hit = 0;
            int t = s.obj()->type;
            if (!(s.obj()->flags & 2) && (t == 0x747 || t == 0x756)) {
                s.obj()->AddFlags(0x42);
                Body_5EA590 *b = s.GetCollisionBody();
                if (b) {
                    float out[3];
                    if (b->CastSphereAgainstSelf(out, &p, &p.Plus(V3_5EA590(0, 0, 64.0f)), 0, 0) < 1.0f) hit = 1;
                }
                s.obj()->MaskFlags(-3);
            }
            if (hit) {
                setType(0x15fb);
                break;
            }
            s = it.NextNear();
        }
    }
}

// 5EAA60 Usecode_DropFlaskOfWater: Drop handler of the flask of water: a pan of flour under it becomes dough, an empty bread pan a pan of water; the flask is empty then.
void Cls_5EA410::Usecode_DropFlaskOfWater()
{
    AssertValid();
    Vx_5EAA60 tmp, b, c, d;
    struct { float p[3]; int r; char pad[36]; } e;
    b.AssignFromPoint(*((Obj4_5EAA60 *)g_Recs_5EA220[a].id)->GetPosition(&tmp));
    c = b;
    c.z = c.z - g_m10_5EAA60;
    d = b;
    d.z = 0.0f;
    Big_5EAA60 *big = GetCollisionBody();
    big->CastSphere(e.p, &c, &d, 10.0f, 0);
    Hold_5EAA60 *h = big->m110;
    if (h) {
        if (h->m14) {
            SlotS_5EAA60 s;
            Obj_5EA220 *o = h->m14;
            s.set(o);
            unsigned short t = o->type;
            if (t == 0x15f8) {
                s.SetType(0x15f7);
                this->SetType(0x31e);
                if (!g_Res_5EAA60->FindByName(s_Reserved2_5EAA60, &e.r))
                    g_Snd_5EAA60->PlayObjectSound(s, e.r, 0);
            } else if (t == 0x1277) {
                s.SetType(0x15f9);
                this->SetType(0x31e);
                if (!g_Res_5EAA60->FindByName(s_Reserved3_5EAA60, &e.r))
                    g_Snd_5EAA60->PlayObjectSound(s, e.r, 0);
            }
        }
    }
}

// 5EAE00 Usecode_DropFlour: Drop handler of flour (type name "Dough"): a pan of water under it becomes dough, an empty bread pan a pan of flour; the item is used up.
void Cls_5EA410::Usecode_DropFlour()
{
    AssertValid();
    Vx_5EAA60 tmp, b, c, d;
    struct { float p[3]; int r; char pad[36]; } e;
    b.AssignFromPoint(*((Obj4_5EAA60 *)g_Recs_5EA220[a].id)->GetPosition(&tmp));
    c = b;
    c.z = c.z - g_m10_5EAA60;
    d = b;
    d.z = 0.0f;
    Big_5EAA60 *big = GetCollisionBody();
    big->CastSphere(e.p, &c, &d, 10.0f, 0);
    Hold_5EAA60 *h = big->m110;
    if (h) {
        if (h->m14) {
            SlotS_5EAA60 s;
            Obj_5EA220 *o = h->m14;
            s.set(o);
            unsigned short t = o->type;
            if (t == 0x15f9) {
                s.SetType(0x15f7);
                Destroy();
                if (!g_Res_5EAA60->FindByName(s_Reserved4_5EAE00, &e.r))
                    g_Snd_5EAA60->PlayObjectSound(s, e.r, 0);
            } else if (t == 0x1277) {
                s.SetType(0x15f8);
                Destroy();
                if (!g_Res_5EAA60->FindByName(s_Reserved5_5EAE00, &e.r))
                    g_Snd_5EAA60->PlayObjectSound(s, e.r, 0);
            }
        }
    }
}
