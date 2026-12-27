// Anon_498720: the gump (Gump) seen by the search 0x5C4890
#pragma once
struct Gump_5C4890;
struct Msg_5C4890 { int code, x, y, c, d, e; Gump_5C4890 *prev, *src; };   // 0x20 bytes, by value
struct Kids_5C4890 {
    virtual void d0();
    Gump_5C4890 *first, *last;
};
struct Gump_5C4890 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual char v44(int, int, int);
    Gump_5C4890 *m_04, *m_08;
    unsigned m_0c;
    int m_10;
    char m_14, _15[3];
    Kids_5C4890 m_18;
    int m_24, m_28, m_2c, m_30, m_34, m_38;
    unsigned m_3c;
    Gump_5C4890 *next(Gump_5C4890 *c) { return c ? c->m_08 : m_18.last; }
    Gump_5C4890 *FindGumpAt(Msg_5C4890);
    int IsPointInRect(Msg_5C4890 *);
    Gump_5C4890 *FindGumpAtExcept(Msg_5C4890, Gump_5C4890 *, unsigned);
};
