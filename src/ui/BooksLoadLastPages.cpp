struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern char g_839260[4];
extern char g_838FA8[4];
extern char g_781764[4];
// 42EE00 Books_LoadLastPages: Reads them again; returns 0 on a newer version, else 1.
int __fastcall Books_LoadLastPages(int f)
{
    int v0;
    g_AD126C->Read(&v0, 4, 1, f);
    if (v0 > 1) return 0;
    g_AD126C->Read(g_839260, 4, 4098, f);
    g_AD126C->Read(g_838FA8, 4, 2, f);
    if (v0 > 0) {
        g_AD126C->Read(g_781764, 4, 1, f);
    }
    return 1;
}
