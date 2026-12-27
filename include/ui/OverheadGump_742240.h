#pragma once
struct S16_00742560 { int a, b, c, d; S16_00742560(int x, int y, int z, int w) { c = z; b = y; a = x; d = w; } };
class ObjectGump {
public:
    ObjectGump(int, void *, S16_00742560, int, int, int, int, int);   // 0x4BD7B0 ret 0x2c
    virtual ~ObjectGump();
    virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
    virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
    virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0;
    virtual void v5C() = 0; virtual void v60() = 0;
    char _04[0xb0 - 4];
};
class OverheadGump : public ObjectGump {
public:
    OverheadGump(int, void *, S16_00742560, int, int, int, int, int);
    virtual ~OverheadGump();
    int m_b0;
};
extern OverheadGump *g_menus_742240[30];
extern int g_nMenus_742240;
