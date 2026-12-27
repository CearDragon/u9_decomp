struct ConB7 { int v; void m5B00(); void m5AB0_Z(); };
extern ConB7 g_Con_5AAB50;
struct HObj_74FFA8 { virtual void s0(); virtual void s1(); virtual void __stdcall rel(); };
#if U9_VER >= 107
struct HNode_74FFA8 { HNode_74FFA8 *next; int _4[4]; HObj_74FFA8 *obj; };      // 0x18 B
#else       // no size and format, 0x10 B
struct HNode_74FFA8 { HNode_74FFA8 *next; int _4[2]; HObj_74FFA8 *obj; };
#endif
struct HEnt_74FFA8 { HNode_74FFA8 *head; int b; int c; };                      // 12 B
extern int g_98fa54;
extern int g_98faa0;
class DirectX6TextureCache;
extern DirectX6TextureCache *g_131c708_A8;
/* hash/pool container, 0x40C B: twin of DirectX7TextureCache (same code, other vftable) */
class DirectX6TextureCache {
public:
    DirectX6TextureCache();
#if U9_VER >= 118
    virtual ~DirectX6TextureCache();
#else       // 1.07: no table of virtual functions, all members 4 lower
    ~DirectX6TextureCache();
#endif
    void HideDebugScreen();
#if U9_VER >= 107
    char _4[0x20];
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int **m38;
    HEnt_74FFA8 m3c[81];
    HNode_74FFA8 *m408;
#else       // 1.05: no pool of spare surfaces, 0x20 B
    char _4[0x10];
    int m28;
    int m2c;
    int **m38;
    HNode_74FFA8 *m408;
#endif
};
