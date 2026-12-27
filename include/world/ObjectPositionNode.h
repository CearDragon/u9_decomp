struct ElemSlot_754750 {
    int v;
    ElemSlot_754750() { v = 0; }
    void Release(int);
    void addref(int);
    void AssertValid();
    void assign(const ElemSlot_754750 &o) { Release(v); v = o.v; addref(v); }
    ~ElemSlot_754750() { Release(v); v = 0; }
};
struct V3_754750 { float x, y, z; };
struct Obj_754750 { V3_754750 GetPosition(); };
struct Rec12_754750 { int a, b; Obj_754750 *id; };
extern Rec12_754750 *g_Recs;
struct V3Dst_754750 { float x, y, z; void AssignFromPoint(const V3_754750 &); };
class Base_754750 {
public:
    int m_04, m_08;
    Base_754750();
    virtual ~Base_754750();
};
class ObjectPositionNode : public Base_754750 {
public:
    ElemSlot_754750 m_0c;
    V3Dst_754750 m_10;
    ObjectPositionNode(ElemSlot_754750 s);
    virtual ~ObjectPositionNode();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
};
