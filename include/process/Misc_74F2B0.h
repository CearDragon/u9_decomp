class CursorListNode {
public:
    CursorListNode();
    virtual ~CursorListNode();
    virtual void vf004();
    virtual int vf008();
    virtual int vf00C();
    int m_4, m_8;
};
class MeshNormalNode : public CursorListNode {
public:
    MeshNormalNode();
    int m_c, m_10, m_14;
};
