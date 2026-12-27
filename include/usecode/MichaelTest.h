// Region_4DF250_O9e.h: types of 4E5210 (test effects by number), worker O9e
#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct Npc_4E5210;
struct SlotI_4E5210;
struct Slot_4E5210 {                                     // element handle
    int v;
    Slot_4E5210() { v = 0; }
    Slot_4E5210(const Slot_4E5210 &);                    // 0x408870
    void Release(int);                                   // 0x4C3B90
    int acquire(Npc_4E5210 *);                           // 0x4C3910
    void set(Npc_4E5210 *o) { Release(v); v = acquire(o); }
    ~Slot_4E5210() { Release(v); }                       // 0x401DE0
};
struct SlotI_4E5210 {                                    // the same handle, copied inline
    int v;
    void AddReference(int);                                     // 0x4C60A0
    SlotI_4E5210(const Slot_4E5210 &o) { v = o.v; AddReference(v); }
    SlotI_4E5210(const SlotI_4E5210 &o) { v = o.v; AddReference(v); }
};
struct P3_4E5210 { float x, y, z; };
struct V3_4E5210 {
    float x, y, z;
    V3_4E5210() {}
    V3_4E5210(float a, float b, float c) { x = a; y = b; z = c; }
    V3_4E5210(const P3_4E5210 &);                        // 0x5B3580
    V3_4E5210(const V3_4E5210 &);                        // 0x5B3560
};
struct Npc_4E5210 { P3_4E5210 GetPosition(); };                  // 0x4BE730
struct Hdr_4E5210 {                                      // font header, 0x18 bytes
    unsigned short id;
    char _2[11];
    unsigned char bd;
    unsigned char be, bf, b10, b11, b12, b13;
    int d14;
    Hdr_4E5210() { memset(this, 0, sizeof(*this)); }
};
struct Fx_4E5210 {
    void SetVisible(char);
    void SetTexture_4323A0(const Hdr_4E5210 *);
    void SetCenterPixels(int, int);
    void SetUsesCenter(char);
    void SetCornerColor(unsigned);
    void SetCenterColor(unsigned);
    void f4323f0(char);
    void SetCornerAlpha(unsigned char);
    void SetCenterAlpha(unsigned char);
    char _p[0x134];
};
struct Hud_4E5210 { char _p[0x4d0]; Fx_4E5210 a, b; };   // +0x4D0, +0x604
struct Scr_4E5210 { char _p[0x100]; Hud_4E5210 *hud; };
struct Avatar_4E5210 {
    char _p[0xbc];
    Scr_4E5210 *scr;
    Npc_4E5210 *Avatar_GetObject();                                   // 0x49D870
};
extern Avatar_4E5210 *g_850228_4E5210;
int __fastcall Effect_SpawnOnObject(int, int, Slot_4E5210, float, float, float, float, float, float, float, float, float, float, float, float);
int __fastcall Effect_SpawnSpellOnObject(int, int, Slot_4E5210, int, int, int, int);
int __fastcall Effect_SpawnPointToPoint(int, int, V3_4E5210, V3_4E5210, float, float, float, float, float, float, float, float, float, float, float, float);
void __stdcall Effect_StopByObject(SlotI_4E5210);
struct Test_4E5210 { Test_4E5210(int); };
