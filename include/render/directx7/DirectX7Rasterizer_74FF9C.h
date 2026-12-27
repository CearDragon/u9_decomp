struct V3_0074FF9C { float x, y, z; V3_0074FF9C(float, float, float); };
struct Hmtx_0074FF9C { Hmtx_0074FF9C(); int _m[12]; };
struct X_0074FF9C { X_0074FF9C(); int _b[4]; };
class Base_0074FF9C {
public:
    int m_04, m_08;
    Base_0074FF9C() { m_04 = 0; m_08 = 0; }
    virtual ~Base_0074FF9C();
};
class Appearance_74FF9C : public Base_0074FF9C {
public:
    int m_0c;
    Appearance_74FF9C *m_10;
    int m_14, m_18, m_1c, m_20, m_24, m_28;
    Hmtx_0074FF9C h2c, h5c, h8c;
    V3_0074FF9C vbc;
    int mc8, mcc, md0, md4, md8, mdc;
    short me0;
    V3_0074FF9C ve4, vf0, vfc, v108;
    int m114;
    char _p118[0x140 - 0x118];
    int m140;
    float f144, f148, f14c;
    char _p150[0x168 - 0x150];
    short m168;
    int m16c, m170, m174, m178;
    V3_0074FF9C v17c;
    X_0074FF9C x188;
    char m198, m199;
    int m19c, m1a0;
    V3_0074FF9C v1a4, v1b0, v1bc;
    int m1c8;
    char _p1cc[4];
    Appearance_74FF9C *m1d0;
    Appearance_74FF9C();
    virtual ~Appearance_74FF9C();
};
