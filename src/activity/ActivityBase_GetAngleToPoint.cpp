#include "activity/ActivityBeg.h"
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
struct Pi;
struct V3d { float x, y, z; V3d *Vector3(const Pi &); };
struct Obj3_AB { V3d GetShortestVector(const V3d &, const V3d &); };
struct Av_AB { char _0[0xcc]; Obj3_AB *p; };
extern Av_AB *g_Av_AB;
struct Tgt_AB {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual float vf0D0(); virtual const V3d &vf0D4();
};
struct Own_AB { char _0[0xe8]; Tgt_AB *me8; };
float __stdcall Angle_Normalize(float);
// 4026C0 ActivityBase::GetAngleToPoint: Returns the heading from the NPC to a point.
float ActivityBeg::GetAngleToPoint(Pos3_ActivityBeg a, int b) {
    float &r = *(float *)&b;
    V3d t;
    t.Vector3(*(const Pi *)&a);
    V3d d = g_Av_AB->p->GetShortestVector(t, (*(Own_AB **)((char *)this + 0x100))->me8->vf0D4());
    r = Angle_Normalize((float)atan2(-d.x, d.y) + r);
    { float rs_t = (*(Own_AB **)((char *)this + 0x100))->me8->vf0D0() - r; r = rs_t; }
    return Angle_Normalize(r);
}
