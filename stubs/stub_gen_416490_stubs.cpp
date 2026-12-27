// placeholder definitions for gen_416490.cpp
struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Raw24_io { char b[24]; };
struct Raw28_io { char b[28]; };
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
struct Io_416490 {
    char _0[0x240];
    int m_240;
    int m_244;
    char _248[0x7];
    char m_24f;
    char _250[0x8];
    int m_258;
    Raw16_io m_25c;
    Sub_io m_26c;
    int m_270;
    int m_274;
    Raw24_io m_278;
    Raw28_io m_290;
    int m_2ac;
    Vec3_io m_2b0;
    int m_2bc;
    int m_2c0;
    char _2c4[0x4];
    int m_2c8;
    int m_2cc;
    int Save_4B7A30(int f);
    int Save(int f);
};
extern char g_850224;

int Io_416490::Save_4B7A30(int) { return 0; }

