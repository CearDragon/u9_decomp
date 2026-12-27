#ifndef CLASS_00742560_SCR_H
#define CLASS_00742560_SCR_H
// own model of the ObjectGump -> C742240 -> TextInputGump chain (does not include cls/ObjectGump.h)
struct S16_00742560 { int a, b, c, d; S16_00742560(int x, int y, int z, int w) { c = z; b = y; a = x; d = w; } };
struct Evt_00742560 { int _0, _4, _8, w0c; };
struct Child_00742560 {                     // object at +0xb4: vtable only
    virtual void s0() = 0; virtual void s1() = 0;
    virtual void vf008(int) = 0;
    virtual void s3() = 0; virtual void s4() = 0;
    virtual int vf014(int) = 0;
};
struct Mgr_007532C8 { void *GetRoot(); };
extern Mgr_007532C8 *g_Mgr_007532C8;
struct S12_00742560 { int a, b, c; S12_00742560(int); ~S12_00742560() {} };           // 0x41BA20, thiscall ret 4
struct R16_00742560 { int x, y, w, h; };
struct Slot_00742560 { void AssertValid(); };                // 0x4C4E30
struct Vec_00742560 { char **b, **e; };
class TextInputGump;
struct WidV_00742560 {                                 // virtual view of the widget
    virtual void q00() = 0; virtual void q04() = 0; virtual void q08() = 0; virtual void q0C() = 0; virtual void q10() = 0;
    virtual void q14() = 0; virtual void q18() = 0; virtual void q1C() = 0; virtual void q20() = 0; virtual void q24() = 0;
    virtual void q28() = 0; virtual void q2C() = 0; virtual void q30() = 0; virtual void q34() = 0; virtual void q38() = 0;
    virtual void q3C() = 0; virtual void q40() = 0; virtual void q44() = 0; virtual void q48() = 0; virtual void q4C() = 0;
    virtual void q50() = 0; virtual void q54() = 0; virtual void q58() = 0;
    virtual void vf05C() = 0;
};
struct Wid_00742560 {                                  // 0x84 B, ctor 0x41AEF0 ret 0x30
    Wid_00742560(S12_00742560, TextInputGump *, int, int *, int, R16_00742560 *, int, int, int, int);
    char _00[0x78];
    Vec_00742560 *v78;
    int f7c, f80;
};
class ObjectGump {
public:
    ObjectGump(int, void *, S16_00742560, int, int, int, int, int);   // 0x4BD7B0 ret 0x2c
    virtual void v00() = 0; virtual void v04() = 0; virtual void vf008(int) = 0; virtual void v0C() = 0;
    virtual int OnChildEvent(Evt_00742560 *) = 0; virtual int OnKey(int) = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0;
    virtual void vf034() = 0;
    virtual void vf038(void *) = 0;
    virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
    virtual void v4C() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0;
    virtual void v5C() = 0; virtual void v60() = 0;
    void Close_4BDB40();
    char _04[0x28 - 4];
    int m_28;
    int m_2c;
    char _30[0x5c - 0x30];
    int m_5c;
    char _60[0xac - 0x60];
    int m_ac;
};
class C742240 : public ObjectGump {
public:
    C742240(int a, void *b, S16_00742560 c, int d, int e, int f, int g, int h) : ObjectGump(a, b, c, d, e, f, g, h) {}
    ~C742240();                                 // 0x41A8A0 (non-virtual)
    int m_b0;
};
struct Obj2_00742560 {                // 0xA8 B, ctor 0x5C83B0 ret 0x24
    Obj2_00742560(int, TextInputGump *, int, int, int, int, int, int, int);
    char _00[0xa8];
};
class TextInputGump : public C742240 {
public:
    TextInputGump(int, int, int, int, int, int);
    virtual void vf008(int);
    virtual int OnChildEvent(Evt_00742560 *);
    virtual int OnKey(int);
    void Layout();                             // 0x41CCD0
    Child_00742560 *m_b4;
    void *m_b8;
};
void __cdecl AddWantedKeys(TextInputGump *, int);          // 0x5C4ED0
#endif
