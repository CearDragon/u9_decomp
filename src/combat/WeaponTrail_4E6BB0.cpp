#include "combat/WeaponTrail_4E6BB0.h"
#include "combat/WeaponTrail_749620_2.h"

/* twin of 0041E590 (auto_twin.py) */
char g_s16dc_4E6BB0[4];
char g_s16cc_4E6BB0[4];
// 4E6BB0 WeaponTrail::SetLimb: Sets the limb and finds the two end points MOTION_TRAIL_1 and MOTION_TRAIL_2 on it.
char K4E6BB0::vf010(int a)
{
    p34 = (Obj34 *)a;
    if (!a)
        return 0;
    s30.touch();
    HObj *o = ((HRec *)g_Recs[s30.v].id)->GetAppearance();
    Flg *f = ((Obj1c *)o)->FindElement(g_ad0f5c->FindId(g_s16cc_4E6BB0), p34, p34->a4);
    if (f) {
        {
            V3f t(f->v);
            *(V3f *)v60 = t;
        }
        f = ((Obj1c *)o)->FindElement(g_ad0f5c->FindId(g_s16dc_4E6BB0), p34, p34->a4);
        if (f) {
            V3f t2(f->v);
            *(V3f *)v94 = t2;
            return 1;
        }
    }
    p34 = 0;
    return 0;
}

typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
// 4E6C90 WeaponTrail::SetTexture: Sets the texture with its animation; -2 selects 0xBEC, -1 none.
void vt_00749620::SetTexture_4E6C90(int n) {
    memset(&id, 0, 0x18);
    fl.w = 0x400;
    if (n == -2) n = 0xbec;
    if (n == -1) {
        id = 0xffff;
        b1e = 0;
        fl.dw = (fl.dw & ~0xc) | 1;
    } else {
        id = (short)n;
        BRec_749620 *r = g_flx_749620->GetHeader(n);
        if (r) {
            b1a = b1c = r->b6;
            b1b = r->b7;
            b1d = r->b3;
            b1e = r->b2;
            b1f = r->b9;
            fl.dw = ((r->b1 & 3) << 2) | (fl.dw & ~0xc);
        }
        if (b1a != b1b) {
            fl.dw |= 0x10;
            f28 = (float)b1d * 0.001f;
        }
        fl.dw |= 0x300;
    }
    if (m_dd) fl.b[1] |= 8;
    else fl.w &= 0xf7ff;
}
