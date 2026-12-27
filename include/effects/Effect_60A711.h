// Area_60A711: effect spawn wrappers around Effect_Build
struct Obj_60C5C0;
struct Rec12_60C5C0 { int a, b; Obj_60C5C0 *id; };
extern Rec12_60C5C0 *g_Recs;
struct ElemSlot_60C5C0 {
    int v;
    void Release(int);
    void AssertValid();
    ElemSlot_60C5C0(const ElemSlot_60C5C0 &);
    ElemSlot_60C5C0() { v = 0; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Obj_60C5C0 *obj();
    ~ElemSlot_60C5C0() { Release(v); v = 0; }
};
struct V3_60C5C0 {
    float x, y, z;
    V3_60C5C0() {}
    V3_60C5C0(const V3_60C5C0 &);
    void AssignFromPoint(const V3_60C5C0 &);
};
struct Obj_60C5C0 {
    V3_60C5C0 GetPosition();     // 0x4BE730, hidden return pointer
};
inline Obj_60C5C0 *ElemSlot_60C5C0::obj() { AssertValid(); return g_Recs[v].id; }
int __fastcall Effect_Build(int, int, ElemSlot_60C5C0, V3_60C5C0, ElemSlot_60C5C0, V3_60C5C0,
    int, int, int, int, int, int, int, int, int, int, int, int);
