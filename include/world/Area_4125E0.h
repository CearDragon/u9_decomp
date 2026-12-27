#pragma once
// 0x4125E0-0x4132A9: unused members of the trigger region classes (vftables 0x741B78 / 0x741B50)
void *operator new(unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct V3_4125E0 { int x, y, z; };
struct Obj_4125E0 { V3_4125E0 GetPosition(); unsigned short cond(); };          // 0x4BE730, 0x4BEE30
struct Map_4125E0;
extern Map_4125E0 *g_maps_4125E0[];                                         // 0x91AAD8
struct Iter_4125E0 {
    char b[0x60];
    Obj_4125E0 *begin(Map_4125E0 *, const V3_4125E0 &, int, short, unsigned);   // 0x4C20C0
    Obj_4125E0 *NextOfTypeNear();                                                     // 0x4C22A0
};
struct Script_4125E0 { void Trigger_RunScript(Obj_4125E0 *, int, int); };                 // 0x54F850
extern Script_4125E0 *g_Script_4125E0;                                      // 0xAE7C6C
struct Sh_4125E0 { short a, b; Sh_4125E0() { a = 0; b = 0; } };
struct ShX_4125E0 { short a, b; ShX_4125E0(short x, short y); };            // 0x412DC0
struct Items_4125E0 { int f0, n; Sh_4125E0 sh[12]; int t[2]; Items_4125E0() { n = 0; } };
struct ItemsX_4125E0 { int f0, n; Sh_4125E0 sh[12]; int t[2]; ItemsX_4125E0(); int valid(); };
struct Blk_413230 { char b[0x3e]; int Write(void **out, int avail); int Read(const void *src, int avail); };
struct P12_4125E0 { int x, y, z; P12_4125E0() {} };                         // 0x411FB0
struct Seg_4125E0 { P12_4125E0 a[2]; };
struct Seg2_4125E0 { V3_4125E0 a, b; Seg2_4125E0(const Seg2_4125E0 &o); Seg2_4125E0 operator=(const Seg2_4125E0 &o); };
struct SegI_4125E0 { int w[6]; };
class Base_4125E0 {
public:
    virtual int vf000(); virtual int vf004(void *); virtual V3_4125E0 vf008(); virtual int vf00C();
    int m4; V3_4125E0 v8; int m14; Items_4125E0 m18; int m58, m5c;
    union { int m60; unsigned char b60; };
    Base_4125E0(int id, int a4, Obj_4125E0 *o);
    Base_4125E0(const Base_4125E0 &o);
    Obj_4125E0 *find() {
        Map_4125E0 *m = g_maps_4125E0[m5c];
        if (!m) return 0;
        Iter_4125E0 it;
        Obj_4125E0 *n = it.begin(m, vf008(), vf00C(), 0x5fc, 1);
        while (1) { if (n == 0 || (n->cond() & 0xffff) == m4) return n; n = it.NextOfTypeNear(); }
    }
    void trigger(int off);         // 0x4126F0
    V3_4125E0 where();             // 0x412780
};
class Reg_4125E0 : public Base_4125E0 {
public:
    virtual int vf000();
    int count; Seg_4125E0 seg[8];
    int AddBox(const Seg_4125E0 *s);  // 0x413110
    int RemoveBox(int i);             // 0x413150
};
