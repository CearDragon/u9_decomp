// Area_60C300: effect spawn wrappers around Effect_Build
struct Obj_60C300;
struct Rec12_60C300 { int a, b; Obj_60C300 *id; };
extern Rec12_60C300 *g_Recs;
struct ElemSlot_60C300 {
    int v;
    void Release(int);
    void AssertValid();
    ElemSlot_60C300(const ElemSlot_60C300 &);
    ElemSlot_60C300() { v = 0; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Obj_60C300 *obj();
    ~ElemSlot_60C300() { Release(v); v = 0; }
};
struct V3_60C300 {
    float x, y, z;
    V3_60C300() {}
    V3_60C300(const V3_60C300 &);
    void AssignFromPoint(const V3_60C300 &);
};
struct Obj_60C300 {
    V3_60C300 GetPosition();     // 0x4BE730, hidden return pointer
};
inline Obj_60C300 *ElemSlot_60C300::obj() { AssertValid(); return g_Recs[v].id; }
int __fastcall Effect_Build(int, int, ElemSlot_60C300, V3_60C300, ElemSlot_60C300, V3_60C300,
    int, int, int, int, int, int, int, int, int, int, int, int);
