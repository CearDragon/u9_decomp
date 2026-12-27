#ifndef Z14BD
#define Z14BD
#include "ui/ContainerGump_7534F0.h"
struct Npc_Z14b { char _0[0x3c]; };
extern Npc_Z14b *g_NpcTbl_Z14b;
struct Lst_Z14b {
    virtual ~Lst_Z14b();
    int cnt, head;
};
extern "C" {
unsigned f4bf250_Z14b(void *);
unsigned f4bf320_Z14b(void *);
void f4bf4c0_Z14b(void *, int *, int *);
void f4bf4e0_Z14b(void *, short, short);
void f4be730_Z14b(void *, int *);
int f4c0680_Z14b(void *, int, char, int, int, int);
int *f4bf880_Z14b(void *, void *);
int f4f0390_Z14b(Npc_Z14b *, int);
int *f5c94a0_Z14b(BackpackGump *, int, int, char);
int *f5c9560_Z14b(BackpackGump *);
void *nw_Z14b(unsigned);
void *c5cc3e0_Z14b(void *, int);
void c5cd090_Z14b(void *, BackpackGump *, int, int, int, int, int, ElemSlot, int);
void f5e0e90_Z14b(Lst_Z14b *, void *);
void f5e1080_Z14b(Lst_Z14b *);
char f44ceb0_Z14b(int *);
char f44cf20_Z14b(int *);
char f44cf80_Z14b(int *);
void f44d220_Z14b(int *);
void *f408ba0_Z14b(ElemSlot *);
void f4dcd80_Z14b(void *, int *);
}
#endif
