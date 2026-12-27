#ifndef O21B_53D740_H
#define O21B_53D740_H
struct V3_O21b {
    float x, y, z;
    V3_O21b() {}
    V3_O21b(float, float, float);                       // 5B35B0
    V3_O21b(const V3_O21b &);                         // 5B3560
    V3_O21b &operator=(const V3_O21b &);              // 5B37D0
    V3_O21b operator+(const V3_O21b &) const;         // 5B3840
    V3_O21b operator-(const V3_O21b &) const;         // 5B3870
    V3_O21b operator*(float) const;                     // 5B3900
    V3_O21b &operator-=(const V3_O21b &);             // 5B38D0
    void Normalize();                                          // 5B3630
    float Dot(const V3_O21b &) const;                   // 5B3B70
    float GetLength() const;                                    // 5B3BA0
    void set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Plane_O21b { V3_O21b n; float d; float dot(const V3_O21b &v) const { return n.Dot(v); } float dist(const V3_O21b &); };   // 4A6820
struct Portal_O21b { Portal_O21b *next; V3_O21b a, b, c, d; int p34, p38, p3c; int flags; };
struct Wall_O21b { Wall_O21b *next; int p4[3]; Plane_O21b pl; Portal_O21b *portals; };
struct Bound_O21b { char p0[0x18]; V3_O21b lo, hi; };
struct Res_O21b { char *volatile p; char *Load(); char *get() { return p == 0 ? Load() : p; } };   // 4E3870
struct Ref_O21b { Res_O21b *h; int off; Bound_O21b *get() { char *b = h->get(); return (Bound_O21b *)(b + off); } };
struct Mesh_O21b { char p0[0x30]; Ref_O21b r; };
struct Mtx_O21b { float m[3][4]; void TransformPointTo(const V3_O21b &, V3_O21b *); };   // 4E1F60
struct Thing_O21b { char p0[0xc]; Mtx_O21b m; char p3c[0xa8 - 0x3c]; Mesh_O21b *mesh; };
struct List_O21b { bool Reset(); Thing_O21b *GetCurrent(); Thing_O21b *Next(); };
struct Act_O21b { char p0[0xc]; List_O21b list; char pd[0x1c - 0xd]; int sector; char p20[0x150]; unsigned flags; V3_O21b &GetWorldCenter(); };
struct Body_O21b { char p0[0x4c]; unsigned char fl;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char p4d[0x104 - 0x4d];
#else
char p4d[0x100 - 0x4d];
#endif
float r, h; V3_O21b GetPosition(); float ht() { return h; } };
struct Own_O21b { Body_O21b *body; };
struct Item_O21b { char p0[0xa]; unsigned short k; int GetProperty(int); void SetProperty(int, int); };
struct Reg_O21b { Own_O21b *FindSlot(Item_O21b *); };
struct Rec16_O21b { char p0[8]; unsigned char b8; char p9[7]; };
extern Rec16_O21b *g_Recs16_O21b;                      // AE7C7C
extern Reg_O21b *g_Reg_O21b;                           // 8515E8
extern char g_msg_O21b[], g_fmt8_O21b[], g_fmt9_O21b[];   // 790970 7909A8 7909DC
extern "C" int __cdecl sprintf(char *, const char *, ...);
void __fastcall MessageGump_Show_41F450_5(const char *);
struct Sec_O21b {
    char p0[0x24]; Wall_O21b *walls; char p28[12]; short id;
    int ContainsBody(Act_O21b *, Item_O21b *);
};
#endif
