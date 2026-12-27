// O11c: vector class of 5B3DD0 (same class as 5B39E0 eq and 5B3BE0 len2d)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
inline int ftoi_5B3DD0(float f)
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
struct V3_5B3DD0 {
    float x, y, z;
    V3_5B3DD0() {}
    V3_5B3DD0(float, float, float);     // 0x5B35B0
    void set(float a, float b, float c) { x = a; y = b; z = c; }
    float len() const { return (float)sqrt(x * x + y * y + z * z); }
    float dot(const V3_5B3DD0 &o) const { return x * o.x + y * o.y + z * o.z; }
    V3_5B3DD0 operator-(const V3_5B3DD0 &o) const { V3_5B3DD0 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    int eq(const V3_5B3DD0 *o)
    {
        int a = ftoi_5B3DD0(x * 100.0f), b = ftoi_5B3DD0(y * 100.0f), c = ftoi_5B3DD0(z * 100.0f);
        int d = ftoi_5B3DD0(o->x * 100.0f), e = ftoi_5B3DD0(o->y * 100.0f), g = ftoi_5B3DD0(o->z * 100.0f);
        return a == d && b == e && c == g;
    }
    int near_(V3_5B3DD0 *p1, V3_5B3DD0 *p2);
};
