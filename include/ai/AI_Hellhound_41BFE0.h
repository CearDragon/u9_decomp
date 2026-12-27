/* 41BFE0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
struct S16_00742560 { int a, b, c, d; S16_00742560(int x, int y, int z, int w) { c = z; b = y; a = x; d = w; } };
struct Mgr_007532C8 { void *GetRoot(); };
extern Mgr_007532C8 *g_Mgr_007532C8;
class ObjectGump {
public:
    ObjectGump(int, void *, S16_00742560, int, int, int, int, int);   // 0x4BD7B0 ret 0x2c
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void Draw(int, int, int);
    virtual void v34() = 0; virtual void v38() = 0;
    virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
    virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0;
    virtual void v5C() = 0; virtual void v60() = 0;
    char _04[0xa8 - 4];
    int m_a8;
    char _ac[0xec - 0xac];
};
class Mid_00742490 : public ObjectGump {
public:
    Mid_00742490(int a, void *b, S16_00742560 c, int d, int e, int f, int g, int h) : ObjectGump(a, b, c, d, e, f, g, h) { }
    struct Z { int v; Z() { v = 0; } }; Z fec;
    char fF0;
    char _f1[3];
    Z ff4;
};
class SpeechGump : public Mid_00742490 {
public:
    SpeechGump(int, int, int);
    virtual ~SpeechGump();
    virtual void Draw(int, int, int);
};
