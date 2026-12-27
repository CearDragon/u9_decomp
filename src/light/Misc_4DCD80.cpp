#include "u9.h"

/* Float->int helpers written with inline asm in the original (LESSONS §5 floats, §9 asm rule). */

/* 0x004DCD80, 137 B */
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

struct Point3i {
    int x;
    int y;
    short z;
    Point3i &operator=(const float *v);
};

Point3i &Point3i::operator=(const float *v)
{
    x = ftoi(v[0]);
    y = ftoi(v[1]);
    z = (short)ftoi(v[2]);
    return *this;
}

/* 0x004DCE10, 137 B: twin of 0x4DCD80 (same helper, Sonnet worker W1) */
struct IVec { int x; int y; short z;
    IVec* Set(const float* p);
};
// 4DCE10 Vec3i::SetFromFloats: Sets three whole coordinates from three floats, rounded toward zero.
IVec* IVec::Set(const float* p) { x = ftoi(p[0]); y = ftoi(p[1]); z = (short)ftoi(p[2]); return this; }
