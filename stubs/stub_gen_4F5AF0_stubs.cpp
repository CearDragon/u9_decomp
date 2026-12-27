// placeholder definitions for gen_4F5AF0.cpp
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Ent_4F5AF0 {
    char _0[0xa];
    unsigned short m_a;
    char _c[0x8];
    int m_14;
};
struct Rec_4F5AF0 {
    int m_0;
    char _4[0x54];
    int m_58;
    char _5c[0xe0];
    Ent_4F5AF0 *GetObject();   // 0x4F1D90
};
struct Cur_4F5AF0 {
    char _0[0x20];
    int m_20;
};
struct Mgr_4F5AF0 {
    char _0[0xcc];
    Cur_4F5AF0 *m_cc;
};
struct Node_4F5AF0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual int vf56(int f);
    virtual void vf57();
    virtual char vf58();
    Node_4F5AF0 *m_4;
};
struct Io_4F5AF0 {
    char _0[0x800];
    Node_4F5AF0 *m_800;
    char _804[0x80c];
    int m_1010;
    int m_1014;
    int m_1018;
    int m_101c;
    int m_1020;
    void CreateAI(int id);   // 0x4F5DC0
    int Load(int f);
};
void Debug_Print(char *s);
extern Rec_4F5AF0 *g_98F31C;
extern Mgr_4F5AF0 *g_850228;
extern char s_78B4CC[43];

Ent_4F5AF0 *Rec_4F5AF0::GetObject() { return 0; }
void Io_4F5AF0::CreateAI(int) {}
Rec_4F5AF0 *g_98F31C;
Mgr_4F5AF0 *g_850228;
char s_78B4CC[43];

