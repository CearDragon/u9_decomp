#ifndef C74FFB0_H
#define C74FFB0_H
struct HObj_74FFB0 { virtual void s0(); virtual void s1(); virtual void __stdcall rel(); };
struct HNode_74FFB0 { HNode_74FFB0 *next; int _4[4]; HObj_74FFB0 *obj; };      // 0x18 B
struct HEnt_74FFB0 { HNode_74FFB0 *head; int b; int c; };                      // 12 B
extern int g_98fa54;
extern int g_98faa0;
class DirectX7TextureCache;
extern DirectX7TextureCache *g_131c708;
/* hash/pool container, 0x40C B, held by m_3a8 of the owner classes */
class DirectX7TextureCache {
public:
    DirectX7TextureCache();
    virtual ~DirectX7TextureCache();
    virtual void v4();
    char _4[0x20];
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int **m38;
    HEnt_74FFB0 m3c[81];
    HNode_74FFB0 *m408;
};
#endif
