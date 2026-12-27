#include "ai/AI_Dragon_44FF60.h"

/* own model: AI_Dragon.h has no base/member layout usable for the destructor */
struct ElemSlot {
    int v;
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
class AI_Flying { public: virtual ~AI_Flying(); char _04[0x2a4 - 4]; };
class AI_Dragon : public AI_Flying {
public:
    ElemSlot m_2a4;
    virtual ~AI_Dragon();
};
// 4504C0 AI_Dragon::~AI_Dragon: Releases its object handle, then the flying base class.
AI_Dragon::~AI_Dragon()
{
}

// 4507B0 AI_Dragon::Update: Brain of one frame: stops the smoke, measures the distance to the Avatar, chooses a state and runs its action.
void Dragon_4501E0::Update() {
    if ((char)(fl228 >> 1) & 1) {
        v170();
        fl228 &= ~2u;
    }
    unsigned long tk = GetTickCount();
    if (i2cc && tk > i2cc) {
        Effect_StopByKey_50BEE0(i2c8, 0);
        i2cc = 0;
    }
    if (!v128(1, 1) && b2dc) {
        v134();
        if (f40) {
            vf0();
            o14->v1e8(0);
        }
        return;
    }
    if (!v11c()) return;
    if (v9c()) return;
    if (va0()) return;
    if ((char)(fl228 >> 4) & 1) return;
    if ((fl228 & 4) && st214 == 0) Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20("DRAGON FLY_RANDOMLY COLLISION");
    if ((char)(fl228 >> 5) & 1) {
        if (o14->vec() != 7) {
            fl228 &= ~0x20u;
            if (st214 == 4) {
                v20();
                return;
            }
        }
    }
    fl228 = (fl228 & ~0x1000u) | ((fl228 & 0x800) << 1);
    n2a8 = g_Avatar_44FF60->Avatar_GetObject();
    if (n2a8) {
        v2ac.AssignFromPoint(n2a8->GetPosition());
        V3_44FF60 a(v2ac);
        V3_44FF60 b(*o14->vd4());
        a.sub1(b);
        float d = a.GetLength();
        if (d < f29c) {
            fl228 |= 0x800;
            o14->v8c(&v2ac, -1);
        } else {
            fl228 &= ~0x800u;
        }
        if (d < f2f8) {
            b2fd = 1;
            b2fc = 1;
        } else {
            b2fd = 0;
        }
    }
    int c;
    if (GetTickCount() > t22c || b2de) c = 1;
    else c = 0;
    b2dd = (char)c;
    if (!(char)c) return;
    i2e0 = st214;
    st214 = ChooseState();
    t22c = 0;
    switch (st214) {
    case 0:
        v174();
        t22c = GetTickCount() + Random_Range_5E88A0_6(1000, 1000);
        break;
    case 1:
        v1b0();
        break;
    case 10:
        v1b4();
        break;
    case 6:
        v1a8();
        break;
    case 7:
        vf1a4();
        break;
    case 2:
        v04();
        break;
    case 5:
        Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20("INVALID DRAGON STATE - CIRCLE");
        break;
    default:
        break;
    }
}

// 450C70 AI_Dragon::TakeOff: State 7: leaves the landing spot, plays the take-off animation, frees the spot and changes to flying.
void Dragon_4501E0::vf1a4() {
    if ((fl228 & 0x300) || (fl228 & 0x80)) {
        fl228 &= 0xfffffc7f;
        if (v1a0(i278, 0x96, 0, 2.0f, 0x34c)) fl228 |= 0x10;
        V3_44FF60 a(*o238->vd4());
        float x, y;
        o238->vb0(&x, &y);
        if ((char)(fl224 >> 1) & 1) a.z = a.z - y;
        else a.z = y + a.z;
        o238->fd8 |= 0x200;
        o238->fd8 &= ~0x200u;
        o238->v104();
    }
    if (sl23c.v && g_Recs2_44FF60[sl23c.v].o) {
        sl23c.AssertValid();
        g_Recs2_44FF60[sl23c.v].o->MaskFlags(0xffffbfff);
    }
    ElemSlot_44FF60 *p = &sl23c;
    p->Release(p->v);
    p->v = 0;
    o14->vf4(4, 0);
    if ((char)(fl228 >> 6) & 1) {
        fl228 &= ~0x40u;
        o238->v1dc();
        return;
    }
    o14->v1e8(1);
}

#define __max(a,b) (((a) > (b)) ? (a) : (b))
extern const float g_deg_450FA0;   // 57.29578, .rdata
inline float dg_450FA0(float x) { return (float)(x * (double)g_deg_450FA0); }
// 450FA0 AI_Dragon::FlyToLandingSpot: Flies to the chosen landing spot, corrects the height on the way, slows down and lands.
void Dragon_4501E0::FlyToLandingSpot() {
    sl23c.AssertValid();
    V3_44FF60 P;
    P.Vector3(g_Recs2_44FF60[sl23c.v].o->GetPosition());
    v2e8.Assign(&P);
    v2e8.z = f2e4 + v2e8.z;
    v48.Set(&v2e8.x);
    V3_44FF60 Q(*o238->vd4());
    float deg = dg_450FA0(o238->vc8());
    float ang = deg;
    float u, w;
    o238->vb0(&u, &w);
    if ((char)(fl228 >> 8) & 1) {
        v1a0(i26c, 0x96, i270, f274, -1);
        fl228 = (fl228 & 0xfffffe7f) | 0x200;
        o238->v1dc();
        return;
    }
    if ((fl228 & 0x80) || (fl228 & 0x200)) return;
    V3_44FF60 R1 = v2e8.sub(Q);
    float d = R1.GetLength();
    fl228 |= 0x40;
    if (d < 200.0f) o238->v1d8();
    if ((char)(fl228 >> 6) & 1) {
        if (n2a8 && b2fc) {
            v2ac.AssignFromPoint(n2a8->GetPosition());
            o14->v1ec(v2ac);
        } else {
            o14->v1ec(g_zero_44FF60);
        }
        PlaySound_43FD30(4);
        o14->v1f0(&v2e8, -1, 0);
    }
    V3_44FF60 R2 = v2e8.sub(Q);
    d = R2.GetLength();
    if (d < u * 0.5f && !(fl228 & 0x80)) {
        fl228 |= 0x80;
        o238->fd8 |= 0x200;
        if (n2a8 && b2fc) {
            v2ac.AssignFromPoint(n2a8->GetPosition());
            o14->v1ec(v2ac);
        }
        o14->v1f0(&P, -1, 0);
        o238->v88(0);
        if (v1a0(i264, 0x12c, i268, 1.0f, i26c)) fl228 |= 0x10;
        else fl228 |= 0x100;
        o14->vf4(0, 0);
        return;
    }
    if (d < u + u && !(fl228 & 0x80)) o14->v1e8(1);
    float m = __max(o238->fe0, o238->ff4);
    float zz = o238->vd4()->z;
    if (m <= 0.0f) return;
    if (fl228 & 0x40) return;
    float l1 = o238->f66c + m;
    if (zz <= l1) {
        if (!(ang >= 0.0f && ang <= 180.0f)) {
            { int r1 = Random_Range_5E88A0_6(10, i294); o238->v88((float)r1 * 0.01745329238474369f); }
        }
    }
    float l2 = o238->f668 + m;
    if (zz < l2) return;
    if (ang <= 0.0f) return;
    int r2 = Random_Range_5E88A0_6(-i294, -10);
    o238->v88((float)r2 * 0.01745329238474369f);
}
