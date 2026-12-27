struct V3_00749DFC { int x, y, z; V3_00749DFC(const V3_00749DFC &); };
struct P16_00749DFC : V3_00749DFC { int w; };                    // 16-byte by-value argument
struct Node_00749DFC { Node_00749DFC(V3_00749DFC, int); char _b[0x10]; };
class Base_00749DFC {
public:
    int m_04;
    Base_00749DFC() { m_04 = 0; }
    virtual ~Base_00749DFC();
};
class StrikeZoneMark : public Base_00749DFC {
public:
    Node_00749DFC *m_08;
    int m_0c;
    StrikeZoneMark(P16_00749DFC p, int b);
    virtual ~StrikeZoneMark();
};
