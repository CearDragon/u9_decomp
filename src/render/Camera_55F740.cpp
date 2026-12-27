#include "render/Camera_55DF20.h"
#include "render/Camera_55DCF0.h"

// 55F740 Camera::AddYaw: Turns the camera about the vertical axis.
void C_55E5B0::AddYaw(volatile float v) {
    f140 = v + f140;
    d0.SetFromEulerVector(V3_55E5B0(f144, f148, f140));
    f14c = 1;
    f220 = 0;
}

// 55F7F0 Camera::AddPitch: Turns the camera up or down.
void C_55DCF0::AddPitch(volatile float v) {
    f144 = v + f144;
    d0.SetFromEulerVector(V3_55DCF0(f144, f148, f140));
    f14c = 1;
    f220 = 0;
}

// 55F850 Camera::SetRoll: Sets the tilt about the view direction.
void C_55DCF0::SetRoll(float v) {
    f148 = v;
    d0.SetFromEulerVector(V3_55DCF0(f144, f148, f140));
    f14c = 1;
    f220 = 0;
}

typedef int q0;
typedef int q1;
typedef int q2;
typedef int q3;
typedef int q4;
typedef int q5;
typedef int q6;
typedef int q7;
typedef int q8;
typedef int q9;
typedef int q10;
typedef int q11;
typedef int q12;
typedef int q13;
typedef int q14;
typedef int q15;
typedef int q16;
typedef int q17;
typedef int q18;
typedef int q19;
typedef int q20;
typedef int q21;
typedef int q22;
typedef int q23;
typedef int q24;
typedef int q25;
typedef int q26;
typedef int q27;
typedef int q28;
typedef int q29;
#include "render/Camera_55DCF0.h"
#include "render/Camera_55FB40.h"
inline int ftoi_55FB40(float f)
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
#define cur (*(Ob_55FB40 **)_fc)
// 55FB40 Camera::DrawModels: Draws all models: skips hidden, too small and distant ones, picks the detail level, updates animations, projects, draws and adds the debug lines.
void C_55DCF0::DrawModels()
{
    int hid = 0;
    g_ae8fc4 = 0;
    g_8515f0_55FB40.ComputeLightAt(*(V3_55FB40 *)&c4, 64.0f, &g_ae8fe4, &g_ae8fe0, &g_ae8fdc, &g_ae90bc, &g_ae90b8, &g_ae90b4, 0);
    if (_13c0)
        cur = (Ob_55FB40 *)L124.f4;
    else
        cur = (Ob_55FB40 *)L118.f4;
    while (cur) {
        g_ae8fc4++;
        g_ae8fcc = -1;
        It_55FB40 *it = cur->m14;
        if (it)
            g_ae8fcc = it->wa;
        g_98c780++;
        bool drawn = false;
        int b4 = cur->b4;
        float rad = cur->fdc;
        V3_55FB40 d = *cur->GetWorldCenter() - *(V3_55FB40 *)&e0;
        float dist = d.GetLength();
        int small;
        if (!(cur->fl & 0x50000) && rad < 500.0f && dist > g_794490 && rad * 500.0f / dist < g_79448c) {
            small = 1;
        } else {
            small = 0;
            hid = !g_ad1340_55FB40->IsObjectVisible(cur) && !_13c0;
        }
        if (!b4 && !hid && !small) {
            if (cur->b6)
                f10 = 0x20;
            else
                f10 = 0x40;
            if (!IsModelOutside((Pl_55DCF0 *)cur)) {
                if (cur->b5) {
                    It_55FB40 *o = cur->m14;
                    int r;
                    if (o && (r = o->GetProperty(0x20)) != 0) {
                        if (r >= 0x100)
                            goto skip;
                        cur->SetAlpha(-r);
                    } else if (o && (r = Object_GetDefaultTransparency_61E970(o->wa)) != 0) {
                        cur->SetAlpha(-r);
                    } else {
                        cur->SetAlpha(0x4b);
                    }
                }
                if (cur->n16c > 1) {
                    V3_55FB40 a(*cur->GetWorldCenter());
                    V3_55FB40 b;
                    if (g_990fa8)
                        b.AssignFromPoint(&g_850228_55FB40->Avatar_GetObject()->GetPosition());
                    else
                        b = *(V3_55FB40 *)&c4;
                    if (g_990ff4) {
                        a.z = 0.0f;
                        b.z = 0.0f;
                    }
                    V3_55FB40 e = a - b;
                    cur->SetDetailLevel(cur->ChooseDetailLevel(ftoi_55FB40(e.GetLengthSquared()
#if U9_VER >= 118
                        * *(float *)_224    // the distance limit follows the view width since 1.18
#endif
                        )));
                }
                if (cur->b13) {
                    if (cur->m28) {
                        cur->m28->EnablePosing();
                        cur->m28->v04();
                    }
                    cur->b13 = 0;
                }
                cur->UpdatePose(0, 0);
                if (*(int *)f104)
                    cur->AnimateMaterials();
                g_78a978_55FB40->LightModel(cur);
                if (f10 == 0x20)
 ((Dev_55FB40 *)m4)->v08(f16c);
 else
 ((Dev_55FB40 *)m4)->v08(f170);
                Pl_55DCF0 *p = cur->m174;
                if (p) {
                    Geo_55DCF0 *g = p->ma8;
                    if (g) {
                        if (p->c4_2) {
                            int n = g->n;
                            float *r = g->GetPoints();
                            while (n--) {
                                *(int *)&r[4] = *(int *)&r[1];
                                r[3] = f8 * r[0] / r[1] + a4;
                                r[5] = a8 - r[2] * fc / r[1];
                                r += 6;
                            }
                        } else {
                            int n = g->n;
                            float *r = g->GetPoints();
                            while (n--) {
                                m44.TransformPointTo(r, (V3_55DCF0 *)(r + 3));
                                r[3] = f8 * r[3] / r[4] + a4;
#if U9_VER >= 118
                                { float q = r[5]; r[5] = a8 - q * fc / r[4]; }
#else
                                r[5] = a8 - r[5] * fc / r[4];
#endif
                                r += 6;
                            }
                        }
#if U9_VER >= 118    // 1.18 offers the part to the renderer as a mesh first
                        if (!m4->v48(p)) DrawPart(p);
#else
                        DrawPart(p);
#endif
                    }
                    DrawModelParts(p->mb4);
                    DrawModelParts(p->mb8);
                }
                Cx_55FB40 *cx = (Cx_55FB40 *)this;
                if (cur->b6) {
                    cx->DrawOnGround(cur);
                    if (*((char *)this + (U9_VER >= 118 ? 0x24d : 0x249)))
                        cx->DrawNormals(cur);
                } else {
                    if (g_ae90d4)
                        cx->DrawBoundingSphere(cur);
                    if (g_ae90d8)
                        cx->DrawNpcCylinders(cur);
                    if (g_ae90e0)
                        cx->DrawNpcSight(cur);
                    if (g_ae90e4)
                        cx->DrawObjectCylinder(cur);
                }
                drawn = true;
            }
        }
    skip:
        if (!drawn && !(cur->fl & 0x2000)) {
            if (cur->m28)
                cur->m28->DisablePosing();
            cur->fl |= 0x2000;
        }
        cur = cur->next;
    }
}
