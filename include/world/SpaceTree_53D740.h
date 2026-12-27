#pragma once
struct Link_53DF50 { Link_53DF50 *next; };
struct Holder_53DF50 { char pad[0x20]; Link_53DF50 *head; void clear(); };
struct Item_53E030 { Item_53E030 *next; int a; void *p; };
struct Node_53E030 { Node_53E030 *l, *r; Item_53E030 *items; void clear(); };
struct Own_53E4D0 { int a, b; void *p; void freeP(); };
struct Cls_53F070 {
    void *vptr; char ok; char pad[3]; char hdr[0x3c]; int data; int cur; int size; int src; int idx; unsigned pos;
    int m14(); char m38(); int m44();
};
struct V3_53D740 {
    float x, y, z;
    V3_53D740 *mk(float, float, float);          // 5B35B0 (ctor with 3 floats)
    V3_53D740 *set(const V3_53D740 *);           // 5B37D0
    V3_53D740 *cp(const V3_53D740 *);            // 5B3560
    void norm3();                                // 5B3630
    float dot(const V3_53D740 *);                // 5B3B70
    V3_53D740 sub(const V3_53D740 *);            // 5B3870 (hidden return)
    V3_53D740 add(const V3_53D740 *);            // 5B3840
    V3_53D740 *scl(V3_53D740 *, float);          // 5B3900
    void subeq(const V3_53D740 *);               // 5B38D0
    float len();                                 // 5B3BA0
};
struct Plane_53D740 { float n[3]; float d; float dist(const V3_53D740 *); float dot(const V3_53D740 *); };   // 4A6820
struct Edge_53D740 {
    Edge_53D740 *next; V3_53D740 a; V3_53D740 b; V3_53D740 c; V3_53D740 d; int pad[3]; int flags;
};
struct PNode_53D740 { PNode_53D740 *next; int pad[3]; Plane_53D740 pl; Edge_53D740 *edges; };
struct Res_53D740 { char pad0[0x18]; char data[1]; };
struct Handle_53D740 { Res_53D740 *p; Res_53D740 *load(); Res_53D740 *get() { return p ? p : load(); } };  // 4E3870
struct Sub_53D740 { char pad[0x30]; Handle_53D740 *h; int off; };
struct Mat_53D740 { void apply(V3_53D740 *in, V3_53D740 *out); };       // 4E1F60
struct Thing_53D740 { char pad[0xc]; float m[12]; char pad2[0xa8 - 0x3c]; Sub_53D740 *sub; };
struct List_53D740 { char reset(); Thing_53D740 *first(); Thing_53D740 *next(); };  // 5A7260 5A7280 5A7290
struct Space_53D740 { char pad[0xc]; List_53D740 list; char pad2[0x1c - 0xc - 1]; int cur; char pad3[0x170 - 0x20]; unsigned flags; V3_53D740 *GetWorldCenter(); };
struct Ent_53D740 { char pad[0xa]; unsigned short kind; int GetProperty(int); int SetProperty(int, int); };
struct Own_53D740 { struct Body_53D740 *body; };
struct Body_53D740 { char pad[0x4c]; unsigned char fl; char pad2[0x104 - 0x4d]; float r; float h; V3_53D740 *GetPosition(V3_53D740 *); };
struct Reg_53D740 { Own_53D740 *FindSlot(Ent_53D740 *); };
struct Obj_53D740 { char pad[0x24]; PNode_53D740 *planes; char pad2[0x34 - 0x28]; short id; int check(Space_53D740 *, Ent_53D740 *); };
extern char *tbl_53D740; extern Reg_53D740 *g_reg; 
extern char s970_53D740[]; extern char sA8_53D740[]; extern char sDC_53D740[];
extern "C" int __cdecl sprintf(char *, const char *, ...);
void __fastcall f41f450_53D740(const char *);
