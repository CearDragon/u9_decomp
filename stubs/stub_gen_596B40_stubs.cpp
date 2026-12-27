// placeholder definitions for gen_596B40.cpp
struct Device_596B40 {
    virtual int __stdcall v00();
    virtual int __stdcall v01();
    virtual int __stdcall v02();
    virtual int __stdcall v03();
    virtual int __stdcall v04();
    virtual int __stdcall v05();
    virtual int __stdcall v06();
    virtual int __stdcall v07();
    virtual int __stdcall v08();
    virtual int __stdcall v09();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall v13();
    virtual int __stdcall v14();
    virtual int __stdcall v15();
    virtual int __stdcall v16();
    virtual int __stdcall v17();
    virtual int __stdcall v18();
    virtual int __stdcall v19();
    virtual int __stdcall SetRenderState(int state, int value);
    virtual int __stdcall v21();
    virtual int __stdcall BeginStateBlock();
    virtual int __stdcall EndStateBlock(int *block);
    virtual int __stdcall v24();
    virtual int __stdcall v25();
    virtual int __stdcall v26();
    virtual int __stdcall v27();
    virtual int __stdcall v28();
    virtual int __stdcall v29();
    virtual int __stdcall v30();
    virtual int __stdcall v31();
    virtual int __stdcall v32();
    virtual int __stdcall v33();
    virtual int __stdcall v34();
    virtual int __stdcall v35();
    virtual int __stdcall v36();
    virtual int __stdcall SetTextureStageState(int stage, int state, int value);
    virtual int __stdcall v38();
    virtual int __stdcall v39();
    virtual int __stdcall v40();
    virtual int __stdcall DeleteStateBlock(int block);
};
struct Blocks_596B40 {
    char _0[0x49d30];
    char m_multi;
    char _1[0x3fc3bc - 0x49d31];
    Device_596B40 *m_dev;
    char _2[0x158];
    int m_518;
    int m_51c;
    int m_520;
    int m_524;
    int m_528;
    int m_52c;
    int m_530;
    int m_534;
    int m_538;
    int m_53c;
    int m_540;
    int m_544;
    int m_548;
    int m_54c;
    int m_550;
    int m_554;
    int m_558;
    int m_55c;
    int CreateAdditionalStateBlocks(int);
};




