#pragma once
// O10j: 56DC60 = first (or every) entity of the sorted list whose box is hit by the segment a-b
inline int ftoi_56DC60(float f)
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
void *__cdecl operator new(unsigned int);
struct V_56DC60 { float x, y, z; V_56DC60(const V_56DC60 &); };
struct T_56DC60 { float x, y, z; };
struct Q_56DC60 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14; int IsSolidItem(); };
struct Ent_56DC60 {
    char _0[0x14]; int m14; char _18[0xc]; int m24; char _28[0xc]; int m34; char _38[0xc]; int m44; int m48;
    int f4c;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _50[0x20];
#else
    char _50[0x1c];
#endif
    Q_56DC60 **p70;
    float CastSphereAgainstSelf(T_56DC60 *, V_56DC60 *, V_56DC60 *, float, int);
};
struct Tn_56DC60 { int key; Ent_56DC60 *e; Tn_56DC60 *next; Tn_56DC60 *left; };
struct Out_56DC60 { Ent_56DC60 *e; Out_56DC60 *next; };
extern Out_56DC60 g_hit_56DC60;
extern int g_wth_56DC60;
struct Wld_56DC60 { Tn_56DC60 *head; Out_56DC60 *FindBodiesOnSegment(V_56DC60 *, V_56DC60 *, int, int); };
