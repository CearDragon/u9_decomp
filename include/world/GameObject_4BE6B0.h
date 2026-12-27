#pragma once
// D2a_4BE6B0: unused methods and helpers of the world object (0x4BE6B0..0x4C0F20)
struct V3_D2a {
    float x, y, z;
    V3_D2a() {}
    V3_D2a(float a, float b, float c) { x = a; y = b; z = c; }
    V3_D2a(const V3_D2a &);                       // 0x5B3560
};
struct P3s_D2a {
    int x, y; short z;
    P3s_D2a() {}
    P3s_D2a(int a, int b, short c) { x = a; y = b; z = c; }
    void SetFromFloats(const float *);                      // 0x4DCE10
};
struct V3p_D2a {
    float x, y, z;
    V3p_D2a() {}
    V3p_D2a(const P3s_D2a &);                     // 0x5B3580
    V3p_D2a(const V3p_D2a &);                     // 0x5B3560
};
struct Q_D2a { float w; V3p_D2a v; Q_D2a(const Q_D2a &o) : w(o.w), v(o.v) {} };
struct Nd_D2a;
struct Ent_D2a { char _p[0x170]; unsigned f170; void SetAlpha(int); };
struct Hold_D2a { Ent_D2a *GetAppearance(Nd_D2a *); };
struct Reg_D2a {
    char _p[0x34]; char *base;
    Hold_D2a *GetSlot(Nd_D2a *);
    void ChangeAppearance(Nd_D2a *, short, int);
    int GetProperty(Nd_D2a *, int);
    void SetProperty(Nd_D2a *, int, int);
    Nd_D2a *FindContainedByClassAndLink(Nd_D2a *, unsigned, unsigned);
};
struct Store_D2a { char _p[0xd0]; Reg_D2a *reg; };
struct Root_D2a { char _p[0x64]; Store_D2a *s64; };
struct R16_D2a { int a, b; unsigned short w8; unsigned char ba, bb; int c; void Usecode_SendEvent(int, Nd_D2a *, int, int, int); };
struct P3i_D2a { int x, y, z; };
struct Npc_D2a { char _p[0x48]; unsigned f48; char _q[0x5c - 0x4c]; P3i_D2a p5c; char _r[0x13c - 0x68]; };
struct Flx_D2a { void IsPointInArea(P3s_D2a *, int); };
extern int g_850220_D2a;
extern Root_D2a *g_root_D2a;
extern R16_D2a *g_r16_D2a;
extern Reg_D2a *g_reg_D2a;
extern Store_D2a *g_store_D2a;
extern Npc_D2a *g_npc_D2a;
extern Flx_D2a *g_flx_D2a;
struct Page_D2a { char _p[0xc]; int ox, oy; };
struct Nd_D2a {
    int a0; short s4, s6, s8; unsigned short w0a; int off0c; unsigned flags10; unsigned flags14;
    void IsInArea(int);
    void ChangeAppearance(int, Store_D2a *);
    void SendExamineEvent(int);
    int GetPropertyIn(int, Store_D2a *);
    void SetPropertyIn(int, int, Store_D2a *);
    int GetOwnerFields(int *);
    Nd_D2a *FindContainedByClassAndLink(unsigned, unsigned);
    int FindReachablePositionRotated(const P3s_D2a *, const Q_D2a *, P3s_D2a *);
    float GetHeadingTo(Nd_D2a *);
    int IsCarriable();
    void DestroyGlobal_UnitScale();
    Nd_D2a *GetOwner();
    P3s_D2a GetPosition();
    P3s_D2a GetOutermostPosition();
    int FindReachablePosition(V3p_D2a *, Q_D2a *);
    Nd_D2a *par()
    {
        if (flags14 & 0x200) {
            int o = off0c;
            if (flags10 & 0x80000000) {
                if (o) return (Nd_D2a *)(g_store_D2a->reg->base + o);
            } else {
                if (o) return (Nd_D2a *)(g_reg_D2a->base + o);
            }
        }
        return 0;
    }
};
