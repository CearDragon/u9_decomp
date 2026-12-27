#pragma once
// Bone pass of the animation controller (0x55A8B0): same object as Ctl_O6j / UAAnimCon, only the fields used here.
struct V3_BO6 { float x, y, z; V3_BO6 &operator=(const V3_BO6 &); V3_BO6 operator-(const V3_BO6 &) const; };   // 5B37D0, 5B3870
struct Quat_BO6 { float w; V3_BO6 v; Quat_BO6 &operator=(const Quat_BO6 &o) { w = o.w; v = o.v; return *this; } };
struct Pose_BO6 { Quat_BO6 q; V3_BO6 pos; Pose_BO6(); };   // 4FF5C0
Quat_BO6 __fastcall Quaternion_Slerp(const Quat_BO6 &, const Quat_BO6 &, float);   // 501700
void __fastcall Anim_GetRootMotionFlags_411020(int id, char *, char *, char *);
struct Seq_BO6 {
    char _0[0x1c]; int id;
    char HasBone(int bone);
    void GetBoneRotation(int time, int bone, Pose_BO6 *, int *key);
    void GetBonePose(int time, int bone, Pose_BO6 *, int *key);
};
struct Track_BO6 { Seq_BO6 *seq; int f4, pos, prev, key, lim; float blend; int d1c; float move; char _24[0x74-0x24]; };
struct Bone_BO6 {
    char _0[0x9c]; int id; int fa0; int fa4; char _a8[8]; Bone_BO6 *parent, *next, *child; char _bc[8]; unsigned char fc4; char _c5[0x13];
    V3_BO6 posd8; char _e4[0x1c]; Quat_BO6 q;
    void SetRotation(const Quat_BO6 &); void SetPosition(const V3_BO6 &);
};
struct Obj_BO6 { char _0[0x174]; Bone_BO6 *root; };
struct List_BO6 { int n; int id[1]; bool has(int b) { for (int i = 0; i < n; i++) if (id[i] == b) return true; return false; } };
struct Ctl_BO6 {
    char _0[0xd8]; V3_BO6 pd8; char _e4[0xc]; List_BO6 *f0; char _f4[0x10]; Obj_BO6 *m104; char _108[0x18];
    V3_BO6 p120, p12c; char m138; char _139[3]; int m13c; int *only, *skip; int nonly, nskip; char _150[0xc]; int m15c;
    Track_BO6 s0, s1, s2, s3, s4;
    bool inOnly(int b) { if (only == 0) return true; for (int i = 0; i < nonly; i++) if (only[i] == b) return true; return false; }
    bool inSkip(int b) { if (skip) { for (int i = 0; i < nskip; i++) if (skip[i] == b) return true; } return false; }
    void PoseBones(Bone_BO6 *);
};
