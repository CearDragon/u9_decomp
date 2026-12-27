struct Hmtx { Hmtx(); int _m[12]; };
class DoublyLinkedListNode {
public:
    int m_04, m_08;
    DoublyLinkedListNode() { m_04 = 0; m_08 = 0; }
    virtual ~DoublyLinkedListNode();
};
class JointTurn : public DoublyLinkedListNode {
public:
    int m_0c;
    char m_10, m_11, m_12;
    int m_14, m_18, m_1c, m_20, m_24, m_28;
    float f2c, f30, f34, f38;
    char _p3c[0xc];
    int m_48, m_4c, m_50;
    char m_54;
    Hmtx mtx;
    JointTurn();
    virtual ~JointTurn();
};
