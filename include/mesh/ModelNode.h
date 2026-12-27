struct V3_0074FF80 { float x, y, z; V3_0074FF80() {} V3_0074FF80(float, float, float); V3_0074FF80 &operator=(const V3_0074FF80 &); };
struct Hmtx_0074FF80 { Hmtx_0074FF80(); int _m[12]; };
struct X_0074FF80 { X_0074FF80(); int _b[4]; };
class Base_0074FF80 {
public:
    int m_04, m_08;
    Base_0074FF80();
    virtual ~Base_0074FF80();
};
class ModelNode : public Base_0074FF80 {
public:
    int m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30;
    V3_0074FF80 v34, v40;
    Hmtx_0074FF80 mtx;
    X_0074FF80 x7c;
    ModelNode();
    virtual ~ModelNode();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
};
