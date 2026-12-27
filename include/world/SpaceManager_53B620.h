// Area_53B620 header
struct Rec16_44CB20 { char p0[8]; unsigned char b8; char p9[7]; };
extern Rec16_44CB20 *g_Recs16_44CB20;
struct RefObj_53C7C0 { char p0[10]; unsigned short k; };
struct Obj_53C7C0 {
    char p0[0x14]; RefObj_53C7C0 *ref; int p18; int idx; char p20[0x150]; unsigned int flags;
};
struct Link_53BE50;
struct Flg_53C7C0 { union { unsigned int f; unsigned char b; }; Link_53BE50 *l4; Link_53BE50 *l8; };
struct Sub_53BAF0 { Sub_53BAF0 *next; char p4[0x3c]; int m40; };
struct Node_53BAF0 { Node_53BAF0 *next; char p4[0x18]; int m1c; Sub_53BAF0 *sub; int m24; };
struct Ent_53BAF0 { char p0[0x24]; Node_53BAF0 *head; char p28[0xc]; unsigned short w34; };
class Strm_5DF6C0 { public:
    virtual int vf00(); virtual int vf04(); virtual int vf08(); virtual int vf0C();
    virtual int vf10(int, void *, int, int);
    void GetUsedFlags(char *, int, int); };
char *FUN_007108f0(unsigned);
void FUN_007108e0(void *);
struct Hv3_4A3450 { float x, y, z; Hv3_4A3450 Times(float); Hv3_4A3450 Plus(const Hv3_4A3450 &); Hv3_4A3450 Negated(); };
struct Hp_4A3450 { float x, y, z; };
struct Hv4_4A6570 { float x, y, z, w; void SetFromNormalAndPoint(const Hv3_4A3450 *, const Hv3_4A3450 *); void SetFromNormalAndPoint_4A6570(const Hv3_4A3450 &, const Hv3_4A3450 *); void SetFromPoints(const Hp_4A3450 *, const Hp_4A3450 *, const Hp_4A3450 *); };
struct Link_53BE50 {
    Link_53BE50 *next; Link_53BE50 *prev; int idx; Node_53BAF0 *node; Sub_53BAF0 *sub; Hv4_4A6570 v[6]; int m74;
    Link_53BE50() { for (int k = 0; k < 6; k++) v[k].w = 0; }
    void *operator new(unsigned n) { return FUN_007108f0(n); }
};
struct World_53C440 { char p0[0xb8]; Hv3_4A3450 b8; Hv3_4A3450 c4; char pd0[0x16c - 0xd0]; float f16c; };
class Spaces_53B620 {
public:
    World_53C440 *w;
    Strm_5DF6C0 *strm;
    Ent_53BAF0 *tab[0x2000];
    Flg_53C7C0 *tab2[0x2000];
    int p10008;
    unsigned int flags;
    int p10010, p10014, p10018;
    float f1001c;
    int p10020;
    void UpdateVisibility(World_53C440 *);
    Spaces_53B620 *m53B620();
    void LoadAllSpaces();
    void LoadSpace(int);
    void BuildPortalLists();
    void OpenPortalsInto(int);
    int IsObjectVisible(Obj_53C7C0 *);
    int IsVisibleThroughPortals(Obj_53C7C0 *);
    void AssignSpace(struct Act_53C5B0 *, struct Obj_53C5B0 *);
};
