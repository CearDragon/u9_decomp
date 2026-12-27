#pragma once
// Region_557DA0 working model (animation handle).
void *operator new(unsigned);
void operator delete(void *);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct Seq_559200 { int x; };
struct Anim_558FA0 {
    char p0[0x140];
    int *f140, *f144;
    int f148, f14c;
    char p150[0x10];
    Seq_559200 *f160;                                  // 0x160
    char p164[0x9c];
    char f200;                                         // 0x200
    char p201[0x73];
    char f274;                                         // 0x274
    char p275[0x73];
    char f2e8;                                         // 0x2E8
    char p2e9[0x73];
    char f35c;                                         // 0x35C
    void Unlock_558FA0(unsigned char m);
    bool ClearIdleAnimation();
    void ReleaseAnimation(Seq_559200 *s);                       // 0x5598F0
    void SetIncludedBones(int *src, int n);
    void SetExcludedBones(int *src, int n);
};

// ---- 0x55B640
struct C_005574C0 { int GetFrameCount(); };
struct Ref_55B640;
struct Mgr_55B640 {
    C_005574C0 *GetAnimation(int id, int *a, char *flag);    // 0x558250
    void ReleaseAnimation(C_005574C0 *r);                        // 0x5598F0
    int GetAnimationFrameCount(int id);
};
