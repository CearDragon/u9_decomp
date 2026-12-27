#ifndef REGION_5A3190_H
#define REGION_5A3190_H
struct P2_5A3190 { int x, y; };
inline int ftoi_5A3190(float f) {
    unsigned short cw, cw2; int r;
    
#ifdef U9_NO_MSASM
    r = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        wait
        mov ax, cw
        or ah, 0ch
        mov cw2, ax
        fldcw cw2
        fistp r
        fldcw cw
    }
#endif

    return r;
}
extern int g_12fc6a0_5A3190;      // 0x12FC6A0
extern int g_131c6ac_5A3200;      // 0x131C6AC
void __fastcall SoftRaster_ClipEdgeAtY(P2_5A3190 *out, const P2_5A3190 *a, const P2_5A3190 *b, int n, int m);
void __fastcall SoftRaster_ClipEdgeAtX(P2_5A3190 *out, const P2_5A3190 *a, const P2_5A3190 *b, int n, int m);
#endif
