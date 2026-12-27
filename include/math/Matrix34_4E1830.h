/* D2b: geometry helpers behind 4E17F0 and members of the 3x4 matrix (Mat_4E1D50 / Mat_4E1EC0) */
#ifndef D2B_4E1830_H
#define D2B_4E1830_H
struct V3g_D2b {
    float x, y, z;
    void SetFrom(const V3g_D2b *);                        /* 5B3610 */
    void Set(float, float, float);                   /* 5B35F0 */
    void Normalize();                                 /* 5B3630 */
    V3g_D2b *Subtract(const V3g_D2b &);                    /* 5B38D0 */
    void cross(V3g_D2b *, const V3g_D2b *) const;             /* 5B3B10 */
    V3g_D2b *Assign(const V3g_D2b &);                     /* 5B37D0 */
};
struct Mat_D2b {                                      /* 3 rows of (rx ry rz t) */
    float m[12];
    void SetScale(float);                              /* scale */
    void SetTranslation(const V3g_D2b *);                    /* translation */
    void SetScaleAndTranslation(const V3g_D2b *, float);             /* translation and scale */
    void Scale_4E2040(float, float, float);                /* scale the three axes */
};
extern "C" int __cdecl rand(void);
void __fastcall Matrix34_FromTriangle(const V3g_D2b *, const V3g_D2b *, const V3g_D2b *, Mat_D2b *, V3g_D2b *);
float __stdcall Random_FloatRange(float, float);
#endif
