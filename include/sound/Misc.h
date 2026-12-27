#pragma once
/* SpeechCodec with its destructor inline (as the TU of 0x439590 had it): gives ??_G 0x4395B0. Own name: the other TUs
   declare the destructor out of line and their ??_G would be linked instead. */
void __cdecl FUN_007108e0(void *);
class SpeechCodecg {
public:
    int m_04;
    void *m_08;
    void *m_0c;
    int m_10;
    int m_14;
    SpeechCodecg(int a);
    virtual ~SpeechCodecg() { FUN_007108e0(m_08); FUN_007108e0(m_0c); }
    virtual int vf004();
    virtual int vf008();
    virtual char vf00C();
    virtual int vf010();
};
