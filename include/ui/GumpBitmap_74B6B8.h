struct BMgr_0074B6B8 { void *GetMemoryBitmap(int); void FreeMemoryBitmap(int, int); };
extern BMgr_0074B6B8 *g_ActiveBitmapFlx_0084F7F4;
void operator delete(void *);
class GumpBitmap {
public:
    virtual void v000();
    virtual void FreeTextures();
    char _4[0xc];
    int m10;
#if U9_VER >= 118
    char _14[0x4e4];
#else
    char _14[0x4e0];
#endif
    int arr[6];
    unsigned m510;
};
