#pragma once
struct Pos_5701E0 { int x, y; short z; };                    // map position
struct V3_5701E0 { float x, y, z; V3_5701E0() {} V3_5701E0(const Pos_5701E0 &); };   // 5B3580: int -> float
struct Ob_5701E0 { Pos_5701E0 GetPosition(); };
struct Part_5701E0 {
    Ob_5701E0 *obj;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _4[0x84];
#else
    char _4[0x80];
#endif
    int z88[12];
    void ComputeBounds(V3_5701E0 *);
    void ResetAtObject();
};
