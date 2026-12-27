// placeholder definitions for gen_4EBDF0.cpp
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct List_4EBDF0 {
    virtual int vf0(int f);
    virtual int vf1(int f);
    int m_4;
    List_4EBDF0 *next;
};
extern List_4EBDF0 *g_98F30C;
extern int g_98F310;

List_4EBDF0 *g_98F30C;
int g_98F310;
int List_4EBDF0::vf0(int) { return 0; }
int List_4EBDF0::vf1(int) { return 0; }

