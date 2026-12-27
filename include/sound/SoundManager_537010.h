#pragma once
// sound engine: sets position and direction of a 3D buffer from an object (0x537010)
struct V3_537010 {
    float x, y, z;
    V3_537010() {}
    V3_537010(int, int, int);                                 // 0x5B35D0
    V3_537010 &operator=(const V3_537010 &);                  // 0x5B37D0
    V3_537010 RotatedBy(const struct Q_537010 &);                   // 0x5B4130
};
struct F3_537010 { float x, y, z; };
struct Q_537010 { float w; V3_537010 v; Q_537010(); };        // 0x4FF5C0
struct P_537010 { int x, y; short z; };
struct Inner_537010 { char _00[0xc8]; float h; };
struct Obj_537010 {
    P_537010 *GetPosition(P_537010 *);                            // 0x4BE730
    Inner_537010 *GetAppearance();                                  // 0x4BF7B0
    Q_537010 *GetRotation(void *);                                // 0x4BECE0
};
struct Rec_537010 { int a, b; Obj_537010 *obj; };
extern Rec_537010 *g_Recs_537010;                             // 0x8515D0
struct Slot_537010 {
    int v;
    void Release(int);                                        // 0x4C3B90
    void AssertValid();                                             // 0x4C4E30
    Obj_537010 *obj() { AssertValid(); return g_Recs_537010[v].obj; }
    ~Slot_537010() { Release(v); v = 0; }
};
struct Src_537010 {
    int UpdateStream();
    int SetPosition(F3_537010, char, char, float);
    int SetDirection(F3_537010, float);
};
extern float g_74d7bc_537010;                                 // 0x74D7BC
inline int ftoi_537010(float f)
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
struct Snd_537010 { int MoveSoundWithObject(Src_537010 *, Slot_537010, char); };
