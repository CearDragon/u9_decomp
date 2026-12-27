#pragma once
// Region_5613D0 working model: sphere vs view volume.
extern "C" int atexit(void (*)(void));
struct V3_5629C0 { float x, y, z; };
struct Xf_5629C0 { void TransformPointTo(V3_5629C0 *pos, V3_5629C0 *out); };       // 0x4E1F60
struct Frus_5629C0 {
    char p0[0x44];
    Xf_5629C0 f44;
    char p1[0x168 - 0x45];
    float f168, f16c;
    char p2[0x180 - 0x170];
    float f180, f184;
    char p3[0x190 - 0x188];
    float f190, f194;
    char p4[0x1a4 - 0x198];
    float f1a4, f1a8;
    char p5[0x1b4 - 0x1ac];
    float f1b4, f1b8;
    int IsSphereVisible(V3_5629C0 *pos, float r);
};
extern unsigned char g_guard_5629C0;
extern V3_5629C0 g_v_5629C0;
void tcf_562b10_5629C0();
