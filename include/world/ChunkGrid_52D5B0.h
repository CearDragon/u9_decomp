/* 52D5B0: visits every 8x8 map block that a light object covers. The object's property 0x60 holds four reach bytes (west, east, north, south). */
#pragma once
struct Pt_52D5B0 { int x, y; short z; Pt_52D5B0() {} };
class Obj_52D5B0 {
public:
    unsigned short GetLinkNumber();
    int GetProperty(int);
    Pt_52D5B0 GetPosition();
};
class Map_52D5B0 {
public:
    char _0[0x4c];
    unsigned m4c, m50;                   // blocks in x and y
    void UpdateWaterAt(Pt_52D5B0 *);
    void UpdateWaterUnderObject(Obj_52D5B0 *o);
};
inline int ftoi_52D5B0(float f)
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
