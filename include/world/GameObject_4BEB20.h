#pragma once
extern "C" double exp(double);
#pragma intrinsic(exp)

inline int ftoi_4BEC10(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

struct Node_4BEB20;
struct Reg_4BEB20;
struct Own_4BEB20 { int a0; int a4; };
struct Store_4BEB20 { char _p[0xd0]; Reg_4BEB20 *reg; };
struct Reg_4BEB20 {
    char _p[0x34]; char *base;
    Own_4BEB20 *FindSlot(Node_4BEB20 *);
    int GetProperty(Node_4BEB20 *, int);
    int SetProperty(Node_4BEB20 *, int, int);
};
struct Rec16_4BEB20 { char _p[6]; short s6; unsigned char b8; char _9; unsigned char ba; char _b[5]; };
struct Npc_4BEB20 { int a0; char _p[0x44]; unsigned f48; char _q[0xc4 - 0x4c]; unsigned fc4; char _r[0x13c - 0xc8]; };

extern Store_4BEB20 *g_Store_4BEB20;
extern Reg_4BEB20 *g_Reg_4BEB20;
extern Npc_4BEB20 *g_Npc_4BEB20;
extern Rec16_4BEB20 *g_Rec16_4BEB20;

struct Hd_S9f; struct En_S9f;
struct Reg2_S9f { Hd_S9f *GetSlot(Node_4BEB20 *); };
struct Hd_S9f { En_S9f *GetAppearance(Node_4BEB20 *); };
struct Mgr_S9f { char _p[0xd0]; Reg2_S9f *r; };
struct V3q_S9f { float x, y, z; V3q_S9f() {} V3q_S9f(const V3q_S9f &); V3q_S9f(int, int, int); V3q_S9f &operator=(const V3q_S9f &); };
struct Qt_S9f { float w; V3q_S9f v; Qt_S9f(); Qt_S9f(const Qt_S9f &); };
struct P3s_S9f { int x, y; short z; };
struct Grid_S9f { char TestPlacement(int, V3q_S9f *, Qt_S9f, int, int); };
extern Grid_S9f *g_Grid_S9f;
struct Node_4BEB20 {
    int a0; float f4; char _8[2]; unsigned short id; int off0c; unsigned flags10; unsigned flags14; short s18;
    int GetAppearanceInStore(Store_4BEB20 *);
    En_S9f *GetAppearanceOnMap(Mgr_S9f *);
    Qt_S9f *GetRotation(Qt_S9f *);
    int CanBePlacedAt(P3s_S9f *, Qt_S9f *);
    float GetWeight();
    short GetAppearanceNumber();
    void SetAppearanceNumber(short);
    int GetProperty(int);
    int SetProperty(int, int);
    Node_4BEB20 *FirstChild();
    Node_4BEB20 *NextSibling();
    Node_4BEB20 *FindChildOfType(unsigned short);
    Node_4BEB20 *GetOwner();
    int CanHoldItems();
    void SetOwner(Node_4BEB20 *, int);
    int IsInNpcInventory();
    Node_4BEB20 *par();
    Node_4BEB20 *nxt();
    int CanHoldItems_4BF410();
};

inline Node_4BEB20 *Node_4BEB20::par()
{
    if (flags14 & 0x200) {
        int o = off0c;
        if (flags10 & 0x80000000) {
            if (o) return (Node_4BEB20 *)(g_Store_4BEB20->reg->base + o);
        } else {
            if (o) return (Node_4BEB20 *)(g_Reg_4BEB20->base + o);
        }
    }
    return 0;
}
inline Node_4BEB20 *Node_4BEB20::nxt()
{
    if (flags14 & 0x200) {
        unsigned f = flags10;
        if (f & 0x80000000) {
            if (a0) return (Node_4BEB20 *)(a0 + g_Store_4BEB20->reg->base);
        } else {
            if (a0) return (Node_4BEB20 *)(a0 + g_Reg_4BEB20->base);
        }
    }
    return 0;
}

struct Box_4BEC10 {
    char _p[0xc]; short s0c, s0e, s10, s12;
    void SetRotation(float *);
};
