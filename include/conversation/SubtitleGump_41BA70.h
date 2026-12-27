#pragma once
// 0x41BA70: constructor of the gump with vtable 0x742428 (base ObjectGump, ctor 0x4BD7B0)
struct Mgr_41BA70 { void *GetRoot(); };         // 0x5C3FA0
extern Mgr_41BA70 *g_Mgr_41BA70;                // 0x13259C4
struct R4_41BA70 { int a, b, c, d; R4_41BA70(int x, int y, int z, int w) { c = z; b = y; a = x; d = w; } };
class Gump_41BA70 {
public:
    Gump_41BA70(int, void *, R4_41BA70, int, int, int, int, int);   // 0x4BD7B0
    virtual ~Gump_41BA70();
    char _4[0xe0 - 4];
};
class Mid_41BA70 : public Gump_41BA70 {        // class with an inline constructor between the two
public:
    Mid_41BA70(int a, void *b, R4_41BA70 c, int d, int e, int f, int g, int h) : Gump_41BA70(a, b, c, d, e, f, g, h) {}
};
class C_41BA70 : public Mid_41BA70 {
public:
    C_41BA70(int, int, int);                    // 0x41BA70
    virtual ~C_41BA70();
    int page, e4, e8, ec;
};
