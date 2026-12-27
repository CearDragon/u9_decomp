#include "world/ObjectStore_4D0BE0.h"
struct Nd { int nx; };
static inline int *at(char *b, int o) { return o ? (int *)(b + o) : 0; }
static inline int *at2(int o, char *b) { return (int *)(o ? b + o : 0); }
#define AT(o) ((int *)((o) ? base + (o) : 0))
// 4D1490 ObjectPage::Init: Sets up an empty page: origin, no lists, chain of 166 fixed or 125 nonfixed free records.
void Page_4D1490::Init(int a0, int a1, int a2, char *base)
{
    int *p = (int *)((char *)this + 0x60); int h = (char *)p - base; m4 = h;
    m8 = 0;
    m18 = 0;
    m14 = 0;
    int n, sz;
    if (a2 == 0) { n = 0xa6; sz = 0x18; } else { n = 0x7d; sz = 0x20; }
    int nx = sz + h;
    for (int i = 0; i < n; i++) {
        if (i == n - 1) *p = 0; else *p = nx; p = AT(*p);
        nx += sz;
    }
    mc = a0;
    m10 = a1;
    for (int j = 0; j < 16; j++) pay[j] = 0;
}
