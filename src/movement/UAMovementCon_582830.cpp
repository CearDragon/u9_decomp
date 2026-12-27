#include "movement/UAMovementCon_582090.h"
// 583C30 UAMovementCon::OnOtherAnimEnd: Animation event of kind 3, which the base class treats like the end of a slaved motion.
void UAMovementCon_582090::OnOtherAnimEnd() { fdc |= 0x800; }
// 583C40 UAMovementCon::OnLandingAnimEnd: Animation event: the landing animation is over, lets the controller go on.
void UAMovementCon_582090::OnLandingAnimEnd() { fdc &= ~0x400; }
// 585C20 Rasterizer::SetNearerFarClipDistance: Stores a second far distance that is used for triangles without draw flag 0x20.
void Obj_585C20::SetNearerFarClipDistance(int a) { f54 = a; }
// 585C30 Rasterizer::SetNearClipDistance: Stores the near distance of the Z-buffer projection.
void Obj_585C20::SetNearClipDistance(int a) { f58 = a; }
// 586460 Rasterizer::SetGamma: Sets the brightness of the three colors; does nothing here.
void __stdcall SetGamma(int, int, int) {}
// 586470 Rasterizer::BeginScene: Empty in the base class.
void __stdcall BeginScene_586470() {}
// 586480 Rasterizer::EndScene: Empty in the base class.
void __stdcall EndScene_586480() {}
// 586490 Rasterizer::DrawMesh: Returns 0: this rasterizer cannot draw a whole mesh, the caller draws triangle by triangle.
char Obj_586490::DrawMesh(int) { return 0; }
// 5864A0 Rasterizer::DrawLine: Draws a line between two screen points; empty in the base class.
void __stdcall DrawLine(int, int, int) {}
// 5864B0 Rasterizer::EmitTriangle: Puts a triangle into the queues; empty in the base class.
void __stdcall EmitTriangle(int, int, int, int) {}
// 5864C0 Rasterizer::EmitPolygon: Puts a polygon into the queues; empty in the base class.
void __stdcall EmitPolygon(int, int, int, int) {}
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern float g_f74f6b0, g_f74f6b4;
struct W_582830 { float e24; V3_582090 u1, u2; Hit_582090 h; };
// 582830 UAMovementCon::ApplyVerticalSwim: Moves a swimming object up or down by its vertical speed (+0x644) if the place is free.
void UAMovementCon_582090::ApplyVerticalSwim()
{
    W_582830 w;
    V3_582090 a(f160);
    V3_582090 b(f160);
    int st;
    w.h.c = -1.0f;
    w.e24 = -1.0f;
    unsigned short us = f144;
    st = us;
    if (us == 3 || us == 2) {
        if (us == 2 && f644 > g_f74f6b0) return;
        float t = f644; b.z = b.z + t * g_f74f6b4;
        if (vf174(&a, &b, &w.e24)) {
            if (vf178(&a, &b, &w.e24, &w.h, &st)) {
                f5ec = w.h;
                fdc |= 0x20;
                return;
            }
            if (b.z != f160.z) {
                f148 = 0xc;
                vf1a4(-1);
                f1d4 = (float)fabs(f644);
                vf184(&b, &w.e24);
                f146 = (short)st;
            }
        }
    }
}
