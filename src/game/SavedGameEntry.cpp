#include "game/SavedGameEntry.h"

/* 0x00426920, 146 B: named object ctor, vftable 0x742D48 (Sonnet worker W35). Base dtor 0x5E0BC0 (stub). */
extern "C" { unsigned int strlen(const char*); char *strcpy(char*,const char*); }
void *operator new(unsigned int);
struct NamedBase {
    int a, b;
    virtual ~NamedBase();
    NamedBase() { a = 0; b = 0; }
};
struct Named742D48 : NamedBase {
    int c, d;
    char *name;
    Named742D48(int c_, int unused, char *s);
    virtual ~Named742D48();
};
#if U9_VER < 107
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct Picture_105 { int _0, _4, n, _c; struct Part { int offset, size; } e[1]; };
#endif
// 426920 SavedGameEntry::SavedGameEntry: Constructor: number and name of a found savegame. Not called, the code is inlined.
Named742D48::Named742D48(int c_, int unused, char *s) {
#if U9_VER >= 107
    c = c_; d = 0; name = 0;
#else    // 1.05 copies the picture that it is given
    c = c_; d = 0;
    Picture_105 *p = (Picture_105 *)unused;
    if (p) {
        Picture_105::Part *q = &p->e[p->n - 1];
        int size = q->offset + q->size;
        d = (int)operator new(size);
        memcpy((void *)d, p, size);
    }
    name = 0;
#endif
    if (s) {
        name = (char *)operator new(strlen(s) + 1);
        strcpy(name, s);
    }
}

// 4269E0 SavedGameEntry::~SavedGameEntry: Destructor: frees picture and name.
C_4269E0::~C_4269E0() {
    if (m10) { delete m10; m10 = 0; }
    if (m14) { delete m14; m14 = 0; }
}
