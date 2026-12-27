struct Child_00753268 {
    virtual void vf000();
    virtual void vf004(int);
    char pad[0x24];
    unsigned char m_28;
};
struct Arg_00753268 { char pad[0xc]; int m_c; };
class ModalRootGump {
public:
    virtual int vf000_00753268();
    virtual int OnIdle(int);
    virtual int vf008_00753268();
    virtual int vf00C_00753268();
    virtual int OnChildEvent(Arg_00753268*);
    char pad[0x18];
    Child_00753268* m_1c;
    char pad2[0x4c];
    int* m_6c;
};
