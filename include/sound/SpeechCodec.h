void __cdecl FUN_007108e0(void *);
class SpeechCodec {
public:
    int m_04;
    void *m_08;
    void *m_0c;
    int m_10;
    int m_14;
    SpeechCodec();
    SpeechCodec(int a);
    virtual ~SpeechCodec();
    virtual int Encode();
    virtual int Decode();
    virtual char Reset();
    virtual int GetBufferSize();
};
