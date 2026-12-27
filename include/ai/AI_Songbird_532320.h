#pragma once
// Songbird AI constructor, 0x532320 (same layout as AI_Butterfly_430600)
struct AI_FlyingBase_O17c {
    virtual void v000();
    AI_FlyingBase_O17c(int);
    char pad0[0x40];
    char m_44;
    char pad1[0x224 - 0x45];
    unsigned m_224;
    char pad2[0x24c - 0x228];
};
struct AI_Songbird_O17c : AI_FlyingBase_O17c {
    AI_Songbird_O17c(int);
    virtual void v000();
    int m_24c; float m_250; int m_254; int m_258; int m_25c; float m_260; int m_264; int m_268; int m_26c; int m_270;
    float m_274; int m_278; int m_27c; int m_280; int m_284; int m_288; int m_28c; int m_290; int m_294; int m_298; float m_29c;
    int m_2a0; int m_2a4;
};
