extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
extern "C" int g_98c760_5989E0;
extern "C" int g_98c764_5989E0;
struct Col_5989E0 { unsigned b : 8; unsigned g : 8; unsigned r : 8; unsigned a : 8; };
struct In_5989E0 { float x, w, y, r, g, b, a, r2, g2, b2, pad, tu, tv; };
struct Out_5989E0 { float x, y, z, rhw; Col_5989E0 color; Col_5989E0 spec; float tu, tv; };
struct Cam_5989E0 { char _0[8]; float f8, fc; char _10[0xa4 - 0x10]; float fa4, fa8; };
struct Q_5989E0 { int f0, f4; float f8; int fc; int f10; void *f14; };
struct Ob_5989E0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual int s2c(float); };
struct Batch_595E80;
struct Cls_595E80 { Batch_595E80 *AllocTriangle(); Batch_595E80 *AllocOverbrightTriangle(); };
class K_5989E0 {
public:
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual void q5();
    virtual void q6();
    virtual void q7();
    virtual void q8();
    virtual void q9();
    virtual void q10();
    virtual void q11();
    virtual void q12();
    virtual void q13();
    virtual void q14();
    virtual void q15();
    virtual void q16();
    virtual void q17();
    virtual void q18();
    virtual void q19();
    virtual void q20();
    virtual void q21();
    virtual void q22();
    virtual void q23();
    virtual void q24();
    virtual void q25();
    virtual void q26();
    virtual void q27();
    virtual void q28();
    virtual void q29();
    virtual void q30();
    virtual void vf07C(In_5989E0 *, In_5989E0 *, int);
    virtual void q32();
    virtual void q33();
    virtual void vf088(int, Out_5989E0 *);
    virtual void q35();
    virtual void q36();
    virtual void q37();
    virtual void q38();
    virtual void q39();
    virtual void q40();
    virtual void vf0A4(void *, void *);
    virtual void q42();
    virtual void q43();
    virtual void q44();
    virtual void q45();
    virtual void q46();
    virtual void q47();
    virtual void vf0C0(int);
    char _4[0x3fc509 - 4];
    char m_509;
    char _50a[2];
    int m_50c;
    void EmitTriangle(In_5989E0 *a, In_5989E0 *b, In_5989E0 *c, float alpha);
};
struct Me_5989E0 { char _0[0x2c]; float f2c, f30, f34; char _38[0x49cc8 - 0x38]; float f49cc8, f49ccc; };
#define F(t, off) (*(t *)((char *)this + off))
inline int ftoi_5989E0(float f) { int r; 
#ifdef U9_NO_MSASM
    r = u9_round(f);
#else
    __asm { fld f } __asm { fistp r }
#endif
 return r; }
#define FT(e) ((unsigned char)ftoi_5989E0(e))
// An empty asm label: keeps VC5 from joining this ending with the same calls at the end of the function (no code).
inline void no_merge_5989E0() { __asm lab: }
// 5989E0 DirectX7Rasterizer::EmitTriangle: Turns three lit points into screen vertices with fog and distance fade and puts them into a solid batch, the sorted translucent list, the overbright list or draws them at once (wireframe modes).
void K_5989E0::EmitTriangle(In_5989E0 *a, In_5989E0 *b, In_5989E0 *c, float alpha)
{
    Out_5989E0 *out;
    if (m_509) return;
    if (F(int, 0x40)) {
        out = (Out_5989E0 *)((char *)this + 0x3fc228);
        if (F(int, 0x40) == 2) {
            if (!F(char, 0x49ce4)) {
                vf0C0(0);
                F(char, 0x49ce4) = 1;
            }
            vf07C(a, b, F(int, 0x3c));
            vf07C(b, c, F(int, 0x3c));
            vf07C(c, a, F(int, 0x3c));
            g_98c764_5989E0 += 3;
            g_98c760_5989E0++;
            no_merge_5989E0();
            return;
        }
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        if (F(int, 0x49cbc) >= 0x2710) return;
        if ((unsigned)(m_50c + 3) >= 0x61a8) return;
        out = (Out_5989E0 *)((char *)this + 0x49d7c) + m_50c;
        m_50c += 3;
    } else {
        out = (Out_5989E0 *)((Cls_595E80 *)this)->AllocTriangle();
    }
    out[0].x = a->x;
    out[0].y = a->y;
    {
        float inv = 1.0f / a->w;
        out[0].rhw = inv;
        out[0].z = 1.0f - inv;
    }
    out[0].color.r = ftoi_5989E0(a->r);
    out[0].color.g = FT(a->g);
    out[0].color.b = FT(a->b);
    *(int *)&out[0].spec = F(Ob_5989E0 *, 0xc)->s2c((float)(a->w * ((Me_5989E0 *)this)->f49cc8)) << 24;
    out[1].x = b->x;
    out[1].y = b->y;
    {
        float inv = 1.0f / b->w;
        out[1].rhw = inv;
        out[1].z = 1.0f - inv;
    }
    out[1].color.r = ftoi_5989E0(b->r);
    out[1].color.g = FT(b->g);
    out[1].color.b = FT(b->b);
    *(int *)&out[1].spec = F(Ob_5989E0 *, 0xc)->s2c((float)(b->w * ((Me_5989E0 *)this)->f49cc8)) << 24;
    out[2].x = c->x;
    out[2].y = c->y;
    {
        float inv = 1.0f / c->w;
        out[2].rhw = inv;
        out[2].z = 1.0f - inv;
    }
    out[2].color.r = ftoi_5989E0(c->r);
    out[2].color.g = FT(c->g);
    out[2].color.b = FT(c->b);
    *(int *)&out[2].spec = F(Ob_5989E0 *, 0xc)->s2c((float)(c->w * ((Me_5989E0 *)this)->f49cc8)) << 24;
    if (alpha < 0.0f) {
        out[0].color.a = FT(a->a);
        out[1].color.a = FT(b->a);
        out[2].color.a = FT(c->a);
    } else {
        out[0].color.a = FT(alpha);
        out[1].color.a = FT(alpha);
        out[2].color.a = FT(alpha);
    }
    if (F(char, 0x29)) {
        if (a->w > ((Me_5989E0 *)this)->f30) {
            if (a->w >= ((Me_5989E0 *)this)->f2c)
                out[0].color.a = 0;
            else
                out[0].color.a = FT((((Me_5989E0 *)this)->f2c - a->w) * (double)(*(unsigned *)&out[0].color >> 24) / F(float, 0x34));
        }
        if (b->w > ((Me_5989E0 *)this)->f30) {
            if (b->w >= ((Me_5989E0 *)this)->f2c)
                out[1].color.a = 0;
            else
                out[1].color.a = FT((((Me_5989E0 *)this)->f2c - b->w) * (double)(*(unsigned *)&out[1].color >> 24) / F(float, 0x34));
        }
        if (c->w > ((Me_5989E0 *)this)->f30) {
            if (c->w >= ((Me_5989E0 *)this)->f2c)
                out[2].color.a = 0;
            else
                out[2].color.a = FT((((Me_5989E0 *)this)->f2c - c->w) * (double)(*(unsigned *)&out[2].color >> 24) / F(float, 0x34));
        }
    }
    if (F(int, 0x49cdc) & 0x20) {
        out[0].tu = a->tu;
        out[0].tv = a->tv;
        out[1].tu = b->tu;
        out[1].tv = b->tv;
        out[2].tu = c->tu;
        out[2].tv = c->tv;
    }
    if (F(int, 0x40)) {
        if (!F(char, 0x49ce4)) {
            vf0C0(0);
            F(char, 0x49ce4) = 1;
        }
        vf088(3, out);
        vf07C(a, b, F(int, 0x3c));
        vf07C(b, c, F(int, 0x3c));
        vf07C(c, a, F(int, 0x3c));
        g_98c764_5989E0 += 3;
        g_98c760_5989E0++;
        return;
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        float zmin = a->w < b->w ? (a->w < c->w ? a->w : c->w) : (b->w < c->w ? b->w : c->w);
        int k = ftoi_5989E0(F(float, 0x49ccc) * zmin);
        F(int, 0x49cd0) = k;
        if (k >= 0x20) F(int, 0x49cd0) = 0x1f;
        else if (k < 0) F(int, 0x49cd0) = 0;
        Q_5989E0 *q = (Q_5989E0 *)((char *)this + 0xed9c) + F(int, 0x49cbc)++;
        q->f4 = 0;
        q->f0 = 0;
        q->f14 = out;
        q->f10 = 3;
        q->f8 = zmin;
        vf0A4(((char *)this + 0x4971c + F(int, 0x49cd0) * 4), q);
        q->fc = F(int, 0x49cd4);
        m_50c += 3;
        g_98c764_5989E0 += 3;
        return;
    } else {
        g_98c764_5989E0 += 3;
        if (F(int, 0x49cdc) & 0x10) {
            Out_5989E0 *v = (Out_5989E0 *)((Cls_595E80 *)this)->AllocOverbrightTriangle();
            memcpy(v, out, 0x60);
            v[0].color.r = FT(a->r2);
            v[0].color.g = FT(a->g2);
            v[0].color.b = FT(a->b2);
            v[1].color.r = FT(b->r2);
            v[1].color.g = FT(b->g2);
            v[1].color.b = FT(b->b2);
            v[2].color.r = FT(c->r2);
            v[2].color.g = FT(c->g2);
            v[2].color.b = FT(c->b2);
            g_98c764_5989E0 += 3;
        }
    }
}
