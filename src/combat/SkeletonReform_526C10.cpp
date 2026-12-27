#define S_IMPLICIT_DTOR_SR
/* SkeletonReform: fun_00526c10, fun_00526de0, fun_00526ee0, fun_00527070 (Z27p_sonnet) */
#include "combat/SkeletonReform_526C10.h"
// 526C10 SkeletonReform::SkeletonReform: Constructor used by the loader of saved games: name, type 0x37 and run mask.
// 526DE0 SkeletonReform::SkeletonReform: Constructor for the bones of a skeleton that fell apart; waits 15 to 30 s before it starts.
SkeletonReform::SkeletonReform() {
    SetName(str_SR_a);
    m18 = 0x37;
    SetRunMask(0x2a);
}
SkeletonReform::SkeletonReform(ElemSlot a) {
    SetName(str_SR_b);
    m18 = 0x37;
    SetRunMask(0x2a);
    sA = a;
    f4cc = Random_Range(0x3a98, 0x7530);
    b4d0 = 0;
    b4d1 = 0;
    AddObject(g_Recs[sA.v].id);
}
// 526EE0 SkeletonReform::Save: Writes the process part, version 2 and the flight data of the eleven bones; returns the version.
int SkeletonReform::Save(int s) {
    int h = s;
    if (Base_SR::Save(h)) {
        s = 2;
        g_saver->Write(&s, 4, 1, h);
        for (int i = 0; i < 11; i++) {
            arr[i].s.Save(h);
            g_saver->Write(&arr[i].p4, 12, 1, h);
            g_saver->Write(&arr[i].p10, 12, 1, h);
            g_saver->Write(&arr[i].a, 16, 1, h);
            g_saver->Write(&arr[i].b, 16, 1, h);
            g_saver->Write(&arr[i].p3c, 12, 1, h);
            g_saver->Write(&arr[i].f48, 4, 1, h);
            g_saver->Write(&arr[i].p4c, 12, 1, h);
            g_saver->Write(&arr[i].c58, 1, 1, h);
        }
        g_saver->Write(&f4cc, 4, 1, h);
        g_saver->Write(&b4d0, 1, 1, h);
        g_saver->Write(&b4d1, 1, 1, h);
        sA.Save(h);
        sB.Save(h);
        g_saver->Write(&v4dc, 12, 1, h);
        g_saver->Write(&f4e8, 4, 1, h);
        return s;
    }
    return 0;
}
// 527070 SkeletonReform::Load: Reads the same values; returns 0 if the version is too high.
int SkeletonReform::Load(int s) {
    int h = s;
    if (Base_SR::Load(h)) {
        g_saver->Read(&s, 4, 1, h);
        if (s <= 2) {
            for (int i = 0; i < 11; i++) {
                arr[i].s.Load(h);
                g_saver->Read(&arr[i].p4, 12, 1, h);
                g_saver->Read(&arr[i].p10, 12, 1, h);
                g_saver->Read(&arr[i].a, 16, 1, h);
                g_saver->Read(&arr[i].b, 16, 1, h);
                g_saver->Read(&arr[i].p3c, 12, 1, h);
                g_saver->Read(&arr[i].f48, 4, 1, h);
                g_saver->Read(&arr[i].p4c, 12, 1, h);
                g_saver->Read(&arr[i].c58, 1, 1, h);
            }
            g_saver->Read(&f4cc, 4, 1, h);
            g_saver->Read(&b4d0, 1, 1, h);
            g_saver->Read(&b4d1, 1, 1, h);
            sA.Load(h);
            sB.Load(h);
            g_saver->Read(&v4dc, 12, 1, h);
            g_saver->Read(&f4e8, 4, 1, h);
            return s;
        }
    }
    return 0;
}
// 526D40 SkeletonReform::~SkeletonReform: Destructor: releases the handles of all bones and of the skeleton.
// implicit destructor (no vptr store in the original); replaces the stub SkeletonReform::~SkeletonReform() {
// 526CD0 SkeletonBoneFlight::SkeletonBoneFlight: Constructor: empty handle and default vectors.
Elem_SR::Elem_SR() {}
// 526CB0 SkeletonBoneFlight::~SkeletonBoneFlight: Releases the handle of the bone.
Elem_SR::~Elem_SR() {}
