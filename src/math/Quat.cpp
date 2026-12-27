#include "math/Quat_4B1D00.h"
#include "math/Quat_583E30.h"

// 4B1D00 Quat_FromDirection: Returns the rotation (yaw and pitch) that points along a direction.
Quat_O12c1D00 __fastcall Quat_FromDirection(const V3_O12c1D00 &d)
{
    Quat_O12c1D00 q(g_axisZ_O12c1D00, (float)atan2(-d.x, d.y) - -3.14159274f);
    q = Quaternion_Multiply(q, Quat_O12c1D00(-g_axisX_O12c1D00, (float)atan2(d.z, sqrt(d.y * d.y + d.x * d.x))));
    return q;
}

// 585C10 Rasterizer::SetFarClipDistance: Stores the far clipping distance.
void Obj_583E30::SetFarClipDistance(int a) { f50 = a; }
// 585B70 Rasterizer::SetCamera: Sets the camera whose matrix and screen scale are used, and its clipping planes; also resets the color.
void Obj_583E30::SetCamera(int a) { f10 = a; if (a) f14 = a + 0x180; f3c = -1; }
// 585540 Movie_StartPending: Starts the movie whose window was created but that has not started yet.
void __stdcall Movie_StartPending()
{
    if (g_Mov_583E30 && g_Mov_583E30->m_c0)
        g_Mov_583E30->Start_5848F0();
}
// 585360 Movie_OnWindowMessage: Passes a window message to the running movie, if there is one; returns 0 otherwise.
int __stdcall Movie_OnWindowMessage(int a, int b, int c, int d)
{
    if (g_Mov_583E30)
        return OnWindowMessage_5851A0(g_Mov_583E30, a, b, c, d);
    return 0;
}
// 5846B0 MovementCon_IsInvalidHeight: Returns 1 if a ground height is one of the two marks for "no ground" (-1 or the largest float).
int __stdcall MovementCon_IsInvalidHeight(float a)
{
    if (a == g_f77c_583E30 || a == g_f780_583E30) return 1;
    return 0;
}
#pragma intrinsic(cos)
extern "C" double cos(double);
// 5845A0 Math_EaseInOut: Returns a value that rises from 0 to b along half a cosine wave while a goes from 0 to 1.
float __stdcall Math_EaseInOut(float a, float b)
{
    if (a < g_f758_583E30) a = 0.0f;
    return (g_f770_583E30 - ((float)cos(a * g_d760_583E30) - g_f768_583E30) * g_f76c_583E30) * b;
}
#pragma intrinsic(acos)
extern "C" double acos(double);
// 5845E0 Quat_FromSurfaceNormal: Gives the rotation that tips the vertical axis onto a surface normal; identity if nearly flat, 180 degrees if nearly upside down.
void __fastcall Quat_FromSurfaceNormal(V3_583E30 *in, Q_583E30 *out)
{
    V3_583E30 z;
    z.Set(0.0f, 0.0f, 1.0f);
    float d = in->Dot(z);
    if (d > g_f774_583E30) {
        *out = Q_583E30();
        return;
    }
    if (d < g_f778_583E30) {
        out->SetAxisLetterAngle_Copy2(0x78, 3.1415927f);
        return;
    }
    V3_583E30 axis;
    { V3_583E30 tmp;
    z.cross2(&tmp, in);
    axis = tmp; }
    axis.nz();
    float ang = (float)acos(d);
    out->SetAxisAngle_Copy2(&axis, ang);
}
