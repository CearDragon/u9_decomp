void *operator new(unsigned);
void operator delete(void *);

struct LN_53CB60;
struct Item_53CB60 { char _0[0x20]; int key; char _24[0x10]; short idx34; };
struct LN_53CB60 {
    LN_53CB60 *next;
    Item_53CB60 *item;
    void *data;
    int pc;
    void ComputeCorners(Item_53CB60 *it);          // 0x53E4F0
#if U9_VER < 107
    LN_53CB60 *destroy(int);
#endif
};
struct T_53CB60 {
    T_53CB60 *l, *r;
    LN_53CB60 *list;
    int d[4];
    int cnt;
    T_53CB60() { d[3] = 0; }
    void destroy(int);                   // 0x53BA70
    void Split();                          // 0x53E0C0
    int count();                         // 0x53D160
    T_53CB60 **ListNodes(T_53CB60 **p);       // 0x53D190
};

// stream model (as in the 0x4F1F30 area, renamed)
class VBase_53CB60 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_53CB60() { Close(); }
    VBase_53CB60();
    char _a[0x104];
    int h;
    char _b[0x14];
    bool valid() const { return h != -1; }
};
struct Mem_53CB60 { Mem_53CB60(); char p0[0x50]; unsigned cnt; char p1[0x2c]; };
struct Ent_53CB60 { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_53CB60 : public virtual VBase_53CB60 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_53CB60 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    virtual void Close();
    virtual int vf014();
    virtual int vf018(int idx, const void *buf, int size, int pos, int z);
    Strm_53CB60(const char *n, int a, unsigned b, int c);
#if U9_VER < 107
    char Create(char *name, int b, int c);
#endif
    ~Strm_53CB60();
    Mem_53CB60 m8;
    int f88, f8c;
};
#pragma vtordisp()

struct M_53CB60 {
    char _0[8];
    Item_53CB60 *items[0x2000];
    char _8008[0x8000];
    T_53CB60 *tree;
    int _c;
    int key;
    int *idx;
    int cnt;
    void reload(int k);       // 0x53CB60
    void BuildTree(int k);        // 0x53CD30
    int SaveTree(Strm_53CB60 *s, int h);   // 0x53CEE0
    int LoadTree(Strm_53CB60 *s, int k);   // 0x53D1C0
};
extern int g_flag_53CB60;
extern char g_Env_53CB60[];
extern char *g_Static_53CB60;
extern char g_Treedat_53CB60[];
char *__fastcall Path_Build_5DFEC0_10(void *, const char *, const char *, int);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)

// 0x53D670: plane-list volume test
struct V3_53D670 { float x, y, z; };
struct Plane_53D670 {
    float x, y, z, w;
    float GetSignedDistance(const float *o);       // 0x4A6820
    float Dot(const V3_53D670 *o);       // 0x5B3B70
};
struct PNode_53D670 {
    PNode_53D670 *next;
    int pad[3];
    Plane_53D670 pl;
};
struct Vol_53D670 {
    char pad[0x24];
    PNode_53D670 *head;
    int IntersectsBox(V3_53D670 a, V3_53D670 b, V3_53D670 c, V3_53D670 d);
};
