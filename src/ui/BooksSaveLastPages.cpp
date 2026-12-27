struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern char g_839260[4];
extern char g_838FA8[4];
extern char g_781764[4];
// 42ED90 Books_SaveLastPages: Writes the last pages of 4098 books and the last sections to the savegame; returns 1.
int __fastcall Books_SaveLastPages(int f)
{
    int v0 = 1;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(g_839260, 4, 4098, f);
    g_AD126C->Write(g_838FA8, 4, 2, f);
    g_AD126C->Write(g_781764, 4, 1, f);
    return 1;
}
