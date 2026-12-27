#ifndef O7B_5A2760_H
#define O7B_5A2760_H
struct Pt_O7b { int x, y; Pt_O7b *next; };
extern Pt_O7b *g_free_O7b;                 // 0xAFC450
extern Pt_O7b g_tri_O7b[3];                // 0xAFC454
extern Pt_O7b g_pool_O7b[];                // 0xAFC478
extern float g_magic_O7b;                  // 0x84F138
inline int f2i_O7b(const float &f)
{
    double t;
    __asm {
        mov eax, f
        fld dword ptr [eax]
        fadd g_magic_O7b
        fstp t
    }
    return *(int *)&t;
}
inline int ftoi_O7b(float f)
{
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
struct Span_O7b { Span_O7b *next; int x; int slope; unsigned key; };
inline double fx_O7b(int t) { return (double)t * (1.0 / 65536.0); }
struct V2_O7b { float x, y; };
struct Poly_O7b {
    Poly_O7b *next;
    int _4;
    int y;
    unsigned char fl, _d, be, bf;
    int _10[3];
    Span_O7b *l, *r;
    static void ins(Span_O7b **h, Span_O7b *s, unsigned key)
    {
        Span_O7b *w = (Span_O7b *)h;
        while (w->next && w->next->key <= key)
            w = w->next;
        s->next = w->next;
        w->next = s;
    }
    void insr(Span_O7b *s, unsigned key) { ins(&r, s, key); }
    void insl(Span_O7b *s, unsigned key) { ins(&l, s, key); }
    void SetupShadePacked(V2_O7b *, float *, float *, float *);
    void SetupTexturePacked(V2_O7b *, float *, float *, float *);
    void SetupShadeLarge(V2_O7b *, float *, float *, float *);
    void SetupTextureLarge(V2_O7b *, float *, float *, float *);
};
struct Arena_O7b {
    int *p;
    int *adv(int n);                       // 0x5A2FA0
    int *adv_i(int n) { int *o = p; p += n; return o; }
};
struct Mat_O7b { char _0[4]; unsigned char b4; };
struct MatRef_O7b { int _0; Mat_O7b *m4; };
extern Arena_O7b g_arena_O7b;              // 0xAFC688
extern Poly_O7b *g_tiles_O7b[];            // 0xAFC5D8
extern MatRef_O7b *g_mat_O7b;              // 0x131C6BC
extern int g_clipx_O7b, g_clipy_O7b;       // 0x131C6AC 0x12FC6A0
extern float g_398_O7b, g_39c_O7b, g_3a0_O7b, g_3a4_O7b;
void __fastcall SoftRaster_ClipEdgeAtY(Pt_O7b *, Pt_O7b *, Pt_O7b *, int, int);
void __fastcall SoftRaster_ClipEdgeAtX(Pt_O7b *, Pt_O7b *, Pt_O7b *, int, int);
#endif
