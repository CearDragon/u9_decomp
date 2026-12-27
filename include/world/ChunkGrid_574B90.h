/* D3b: unused key handler (574B90) and save/load of the object lists of a map grid (574F80 575180) */
#pragma once
#include "world/ChunkGrid_572D60_2.h"
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct Gfx_574B90_D3b { char _p[0xb4]; int fb4; };
extern Gfx_574B90_D3b *g_ad127c_D3b;
struct Ev_574B90_D3b { int a[5]; unsigned flags; int b[2]; };
void __fastcall f574b90_D3b(Ev_574B90_D3b);
class File_574F80_D3b {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual int read(void *, int, int);          /* 0x1c */
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int write(void *, int, int);         /* 0x2c */
};
struct Cell_574F80_D3b;
struct Item_574F80_D3b {
    Item_574F80_D3b *next, *prev;
    int link;                    /* 0x08 pointer, in the file number + 1 */
    int ref;                     /* 0x0c pointer, in the file offset */
    Cell_574F80_D3b *cell;       /* 0x10 */
    int m14, m18, m1c, m20, m24;
};
struct Cell_574F80_D3b { int s[3]; Item_574F80_D3b *first; int m10[6]; };
struct Tag_574F80_D3b { char _p[0x14]; unsigned char fl; };
struct Reg_574F80_D3b { char _p[0x10]; int h10; char _q[0x20]; int h34; };
extern Reg_574F80_D3b *g_8515e8_D3b;
struct Grid_574F80_D3b {
    char _p[0x44];
    Cell_574F80_D3b *cells;      /* 0x44 */
    int m48;
    int w, h;                    /* 0x4c 0x50 */
    int WriteObjectLinks(File_574F80_D3b *);
    int ReadObjectLinks(File_574F80_D3b *);
};
