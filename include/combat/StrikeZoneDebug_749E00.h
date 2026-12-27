#pragma once
class Process { public: virtual ~Process(); char _body[0xd4]; };
class M_741B4C {
public:
    void Clear();                       // 0x5E1080
    virtual ~M_741B4C() { Clear(); }    // 0x411DA0 out of line
    int _4[4];
};
class StrikeZone_Debug : public Process {
public:
    M_741B4C m_d8;
    virtual ~StrikeZone_Debug();
};
