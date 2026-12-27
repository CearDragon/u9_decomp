#ifndef D2G_53D500_H
#define D2G_53D500_H
// unused parts of the region (volume) code: two debug keys, copying and testing a volume, tree helpers, stream records
void *operator new(unsigned);
void operator delete(void *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
struct V3_D2gb {
    float x, y, z;
    V3_D2gb() {}
    V3_D2gb(const V3_D2gb &);                                 // 0x5B37D0
    V3_D2gb &operator=(const V3_D2gb &);                      // 0x5B37D0
};
struct Plane_D2gb {
    V3_D2gb n;
    float d;
    Plane_D2gb &operator=(const Plane_D2gb &);                // 0x4A66E0
    float dist(const V3_D2gb &);                              // 0x4A6820
};
struct Edge_D2gb {                                            // 0x44 B
    Edge_D2gb *next;
    V3_D2gb v[4];
    int m34, m38, m3c, m40;
    Edge_D2gb() {}
};
struct PNode_D2gb {                                           // 0x28 B
    PNode_D2gb *next;
    V3_D2gb pt;
    Plane_D2gb pl;
    Edge_D2gb *edges;                                         // +20
    int m24;
    PNode_D2gb() { pl.d = 0; next = 0; edges = 0; m24 = 0; }
    void CopyFrom(const PNode_D2gb *o);
};
struct Vol_D2gb {
    char name[0x20];
    int m20;
    PNode_D2gb *planes;                                       // +24
    int m28, m2c;
    short m30, m32, m34;
    void f53d570();
    void CopyFrom(const Vol_D2gb *o);
    int ContainsPoint(const V3_D2gb &p);
};
struct Regs_D2gb { char _0[0x1000c]; int show; };
extern Regs_D2gb *g_Regs_D2gb;                                // 0xAD1340
struct Ev_D2gb { int a[5]; unsigned flags; int b[2]; };       // key event
struct Lst_D2gb {
    Lst_D2gb *next;
    void *obj;
    V3_D2gb *v;
    int n;
    int GetSide(Plane_D2gb *p);
};
struct Tree_D2gb {
    Tree_D2gb *front, *back;
    Lst_D2gb *list;
    Plane_D2gb plane;
    int count;
    void f53e0b0();
};
class RecBase_D2gb {                                          // vftable 0x74DEF0
public:
    RecBase_D2gb();
    virtual ~RecBase_D2gb();
    char ok;
    char hdr[0x3f];
    int m44, m48, m4c;
};
class RecI_D2gb {                                             // inline copy of the same base
public:
    RecI_D2gb() { ok = 0; m44 = 0; m48 = 0; m4c = 0; }
    virtual ~RecI_D2gb();
    char ok;
    char hdr[0x3f];
    int m44, m48, m4c;
};
class RecW_D2gb : public RecI_D2gb {                          // vftable 0x74DF20
public:
    RecW_D2gb(void *s, int i);
    virtual ~RecW_D2gb();
    void *src;
    int idx;
};
class RecM_D2gb : public RecI_D2gb {                          // vftable 0x74DF38
public:
    RecM_D2gb();
    virtual ~RecM_D2gb();
};
#endif
