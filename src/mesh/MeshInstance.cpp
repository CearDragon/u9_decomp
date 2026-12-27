#include "mesh/MeshInstance_575C10.h"
// 50 typedefs: symbol numbers decide the operand order
typedef int zp0_575C10, zp1_575C10, zp2_575C10, zp3_575C10, zp4_575C10, zp5_575C10, zp6_575C10, zp7_575C10, zp8_575C10, zp9_575C10;
typedef int zp10_575C10, zp11_575C10, zp12_575C10, zp13_575C10, zp14_575C10, zp15_575C10, zp16_575C10, zp17_575C10, zp18_575C10, zp19_575C10;
typedef int zp20_575C10, zp21_575C10, zp22_575C10, zp23_575C10, zp24_575C10, zp25_575C10, zp26_575C10, zp27_575C10, zp28_575C10, zp29_575C10;
typedef int zp30_575C10, zp31_575C10, zp32_575C10, zp33_575C10, zp34_575C10, zp35_575C10, zp36_575C10, zp37_575C10, zp38_575C10, zp39_575C10;
typedef int zp40_575C10, zp41_575C10, zp42_575C10, zp43_575C10, zp44_575C10, zp45_575C10, zp46_575C10, zp47_575C10, zp48_575C10, zp49_575C10;
// 575C10 InertiaTensor::SetFromBoxPtr: Unused. Calls SetFromBox with the two corners of a box record.
void Mx_575C10_D3b::SetFromBoxPtr(const Box_575C10_D3b *b, float mass) { SetFromBox(&b->mn, &b->mx, mass); }
// 576190 MeshInstance::GetFaceCorner: Unused. Returns a corner of a face.
E1C_576160_D3b *Y_576020_D3b::GetFaceCorner(int i, int j) { return &row1_D3b(i)->e[j]; }
// 576210 MeshInstance::GetMarkerFaceCorner: Unused. Returns a corner of a marker face.
E1C_576160_D3b *Y_576020_D3b::GetMarkerFaceCorner(int i, int j) { return &row2_D3b(i)->e[j]; }
// 576230 MeshInstance::GetMarkerFacePoint: Unused. Returns the transformed point of a corner of a marker face.
E18_575FE0_D3b *Y_576020_D3b::GetMarkerFacePoint(int i, int j) { return &m28[row2_D3b(i)->e[j].idx]; }
// 576CE0 MeshInstance::PrependDetailLevel: Unused. Links an instance in front as a finer detail level.
void Anim_576360_D3b::PrependDetailLevel(Anim_576360_D3b *o)
{
    if (!o->m44 && !o->m48) {
        if (m44) m44->PrependDetailLevel(o);
        else {
            o->m48 = this;
            m44 = o;
        }
    }
}
// 576D60 MeshInstance::GetFinerLevel: Unused. Returns the instance of the next finer detail level.
Anim_576360_D3b *Anim_576360_D3b::GetFinerLevel() { return m44; }
void del575f40_D3b(E18_575FE0_D3b *p) { delete[] p; }
// the rest only makes the compiler emit 575F40 575F90 576800 (and 575FE0 576160 576820)
#pragma inline_depth(0)
void del575f40b_D3b(E18_575FE0_D3b *p) { delete[] p; }
void del575f90_D3b(E60_576150_D3b *p) { delete[] p; }
E60_576150_D3b *new576800_D3b(int n) { return new E60_576150_D3b[n]; }
#pragma inline_depth()
