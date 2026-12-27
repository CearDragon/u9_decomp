#include "light/LightManager_4D7850.h"
#include "light/LightManager_4D8D10.h"
#include "light/Light_624600.h"
#include "light/Light_6254E0_2.h"

struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4D6570 {
    int m_0;
    Sub_io m_4;
    char m_8;
    char m_9;
    char m_a;
    char _b[0x1];
    Vec3_io m_c;
    Vec3_io m_18;
    int m_24;
    int m_28;
    char m_2c;
    char m_2d;
    char m_2e;
    char _2f[0x1];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char _44[0x4];
    int m_48;
    int m_4c;
    int Load(int f);
};

// 4D6570 Light::Load: Reads the light from a save game.
int Io_4D6570::Load(int f)
{
    g_AD126C->Read(&m_0, 4, 1, f);
    g_AD126C->Read(&m_8, 1, 1, f);
    g_AD126C->Read(&m_9, 1, 1, f);
    g_AD126C->Read(&m_a, 1, 1, f);
    g_AD126C->Read(&m_c, 12, 1, f);
    g_AD126C->Read(&m_18, 12, 1, f);
    g_AD126C->Read(&m_24, 4, 1, f);
    g_AD126C->Read(&m_28, 4, 1, f);
    g_AD126C->Read(&m_2c, 1, 1, f);
    g_AD126C->Read(&m_2d, 1, 1, f);
    g_AD126C->Read(&m_2e, 1, 1, f);
    g_AD126C->Read(&m_30, 4, 1, f);
    g_AD126C->Read(&m_34, 4, 1, f);
    g_AD126C->Read(&m_38, 4, 1, f);
    g_AD126C->Read(&m_3c, 4, 1, f);
    g_AD126C->Read(&m_48, 4, 1, f);
    g_AD126C->Read(&m_4c, 4, 1, f);
    m_4.Load(f);
    m_40 = 0;
    return 1;
}

// 4D80A0 Light_MarkModelDirty: Marks all parts of a model to be lit again.
void __stdcall Light_MarkModelDirty(Owner_4D7850 *o, unsigned char m)
{
    List_4D7850 *l = &o->list;
    l->Reset();
    Node_4D7850 *n = l->GetCurrent();
    while (n) {
        Flags_4D7850 *p = n->flags;
        if (p) {
            p->f0 |= 1;
            if (m & 1) p->f4 = 0;
            if (m & 2) p->f0 &= ~2;
        }
        n = l->Next();
    }
}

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
#define CLAMPB(dst, expr) { float x = (expr); if (x < 0.0f) x = 0.0f; if (x > 255.0f) x = 255.0f; dst = ftoi(x); }
#define STORE3(r, g, b) for (int j = 0; j < 3; j++) { \
    t->vt[j].r = (unsigned char)r; t->vt[j].g = (unsigned char)g; t->vt[j].b = (unsigned char)b; \
    t->vt[j].z0 = 0; t->vt[j].z1 = 0; t->vt[j].z2 = 0; }
// 4D9EE0 LightManager_SetUnlitColors: Gives all faces the material color times one brightness, without any light source.
void __stdcall LightManager_SetUnlitColors(Mesh_4D8D10 *m, float fr, float fg, float fb)
{
    ColTri_4D9EE0 *t = (ColTri_4D9EE0 *)m->get_field1c();
    for (int i = 0; i < m->ntri; i++, t++) {
        ColMat_4D9EE0 *mat = t->mat;
        if (mat->flags & 1) {
            int r, g, b;
            CLAMPB(r, mat->cr * fr);
            CLAMPB(g, mat->cg * fg);
            CLAMPB(b, mat->cb * fb);
            STORE3(r, g, b)
        } else {
            int r, g, b;
            CLAMPB(r, fr * 255.0f);
            CLAMPB(g, fg * 255.0f);
            CLAMPB(b, fb * 255.0f);
            STORE3(r, g, b)
        }
    }
}
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
void Cls_4D8D10::ComputeDirectionalLightAngles(Ref_4D8D10 *r, int unused, int p3)
{
    Blk_4D8D10 *blk = (Blk_4D8D10 *)((char *)r->res->get() + r->off);
    Elem7c_4D8D10 *el = blk->p50();
    Vec3_4D8D10 a, b;
    a.Assign((Vec3_4D8D10 *)p3);
    a.nz();
    int i = 0;
    int base = 0;
    p3 = (int)el;
    while (i < ((Blk_4D8D10 *)((char *)r->res->get() + r->off))->count) {
        int j = 0;
        do {
            int idx = j + base;
            char *e = (char *)this + idx * 0x4c;
            int v = *(int *)(e + 0xe8);
            Rec88_4D8D10 *f = &((Rec88_4D8D10 *)this)[v + 0x10e1];
            if (!(f->flags & 1)) {
                ((Vec3_4D8D10 *)((char *)this + v * 0x58 + 0x5cd44))->Assign(&a);
                f->flags |= 1;
            }
            Elem7c_4D8D10 *q = (Elem7c_4D8D10 *)p3;
            if (*(int *)(e + 0xec) != 0) {
                if (!(f->flags & 2)) {
                    b.Assign((Vec3_4D8D10 *)((int *)q + j * 7 + 2));
                    a.Assign((Vec3_4D8D10 *)((char *)this + v * 0x58 + 0x5cd44));
                    float d = a.Dot(&b);
                    if (((char)(q->fl54 >> 10) & 1) && d < 0.0f)
                        d = -d;
                    *(float *)((char *)this + v * 0x58 + 0x5cd54) = d;
                    f->flags |= 2;
                }
            } else {
                b.Assign((Vec3_4D8D10 *)((int *)q + j * 7 + 2));
                a.Assign((Vec3_4D8D10 *)((char *)this + v * 0x58 + 0x5cd44));
                float d = a.Dot(&b);
                if (((char)(q->fl54 >> 10) & 1) && d < 0.0f)
                    d = -d;
                *(float *)((char *)this + (idx + 3) * 0x4c) = d;
                *(float *)((char *)this + (idx + 4) * 0x4c) = d;
                *(float *)((char *)this + (idx + 5) * 0x4c) = d;
                j = 3;
            }
            j++;
        } while (j < 3);
        i++;
        p3 += 0x7c;
        base += 3;
    }
}
/* fun_004d8d10 (set 6 Q1: not first in the obj) */
struct MatF_4D8D10 { char pad[0x54]; unsigned flags; };
// 4D8D10 LightManager::LightMesh: Lights one mesh and selects the method: full brightness, one color for all, per vertex, or the accurate method.
int Cls_4D8D10::LightMesh(Obj_4D8D10 *o, float *p2, float f3, float f4, float f5, int a6, int a7, float f8, float f9)
{
    Mesh_4D8D10 *n = o->node;
    if (n) {
        if (n->res->get() && n->ntri) {
            if (mode == 0) {
                int off = n->res->get();
                if (!(*(unsigned *)(n->data + off) & 0x100))
                    return LightMeshUniform(o, p2, f3, f4, f5);
            }
            if (mode == 1) {
                int off = n->res->get();
                if (*(float *)(n->data + off + 0x14) < 400.0f && a6)
                    return LightMeshUniform(o, p2, f3, f4, f5);
            }
            unsigned fl = ((MatF_4D8D10 *)((SrcTri_4D8D10 *)n->get_field1c())->mat)->flags;
            if ((char)(fl >> 9) & 1)
                return LightMeshUniform(o, p2, f3, f4, f5);
            if (f68)
                return LightMeshAccurate(o, p2);
            return LightMeshPerVertex(o, p2, f3, f4, f5, a7, f8, f9);
        }
    }
    return 0;
}

/* Region_624600: 0x624D60, properties of a light source by object type (O6h) */
// 624D60 Light_GetTypeInfo: Fills a record with the properties of a light type: burning time, lit and unlit type, flame type and count, what may switch it.
void __fastcall Light_GetTypeInfo(Obj_624D60 *o, Light_624D60 *t)
{
    int type = o->w0a;
    int burnt = o->fl14 & 0x20000;
    if (g_flag_624D60 == -1) g_flag_624D60 = g_poof_624D60;
    switch (type) {
    case 0x23e:
    case 0x23f:
        t->life = burnt ? 600 : 0xffff; t->lit = 0x23f; t->unlit = 0x23e; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 1;
        break;
    case 0x240:
        t->life = 0xf0; t->lit = 0x240; t->unlit = 0x240; t->flame = 0x130b;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0x2ed:
        t->life = 0xffff; t->lit = 0x2ed; t->unlit = 0x2ed; t->flame = 0xe14;
        t->count = 1; t->f14 = 1; t->f18 = g_flag_624D60 != 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0x2ee:
        t->life = 0xffff; t->lit = 0x2ee; t->unlit = 0x2ee; t->flame = 0xece;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0x35d:
        t->life = 0xffff; t->lit = 0x35d; t->unlit = 0x35d; t->flame = 0x130b;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0x35f:
    case 0x360:
        t->life = burnt ? 600 : 0xffff; t->lit = 0x360; t->unlit = 0x35f; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 1;
        break;
    case 0x362:
        t->life = 0xffff; t->lit = 0x362; t->unlit = 0x362; t->flame = 0x130c;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 1;
        break;
    case 0x364:
        t->life = 0xffff; t->lit = 0x364; t->unlit = 0x364; t->flame = 0x130c;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0x3b7:
        t->life = 0xf0; t->lit = 0x3b7; t->unlit = 0x3b7; t->flame = 0x130b;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0x5f5:
    case 0x691:
    case 0x693:
    case 0x6a5:
        t->life = 0xffff; t->lit = 0x691; t->unlit = 0x5f5; t->flame = 0xead;
        t->count = 1; t->f14 = 1; t->f18 = g_flag_624D60 != 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0x66d:
        t->life = 0xffff; t->lit = 0x66d; t->unlit = 0x66d; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 1; t->f24 = 1; t->f28 = 1; t->f2c = 1;
        break;
    case 0x84f:
        t->life = 0xffff; t->lit = 0x84f; t->unlit = 0x84f; t->flame = 0xece;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xafb:
        t->life = 0xffff; t->lit = 0xafb; t->unlit = 0xafb; t->flame = 0x130c;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xb01:
        t->life = 0xffff; t->lit = 0xb01; t->unlit = 0xb01; t->flame = 0x130c;
        t->count = 3; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xb60:
    case 0x1566:
        t->life = 0xffff; t->lit = 0xb60; t->unlit = 0xb60; t->flame = 0x130c;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xb61:
        t->life = 0xffff; t->lit = 0xb61; t->unlit = 0xb61; t->flame = 0x130c;
        t->count = 3; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xbf6:
        t->life = 0xffff; t->lit = 0xbf6; t->unlit = 0xbf6; t->flame = 0x130c;
        t->count = 8; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xbfa:
        t->life = 0xffff; t->lit = 0xbfa; t->unlit = 0xbfa; t->flame = 0x130c;
        t->count = 8; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xbfb:
        t->life = 0xffff; t->lit = 0xbfb; t->unlit = 0xbfb; t->flame = 0x130c;
        t->count = 0xc; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xc38:
        t->life = 0xffff; t->lit = 0xc38; t->unlit = 0xc38; t->flame = 0x130c;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xc47:
        t->life = 0xffff; t->lit = 0xc47; t->unlit = 0xc47; t->flame = 0xe14;
        t->count = 1; t->f14 = 1; t->f18 = g_flag_624D60 != 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 0; t->f28 = 0; t->f2c = 1;
        break;
    case 0xe36:
    case 0xe37:
        t->life = 0xffff; t->lit = 0xe37; t->unlit = 0xe36; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 1; t->f24 = 1; t->f28 = 1; t->f2c = 1;
        break;
    case 0x119d:
    case 0x1287:
        t->life = 0xffff; t->lit = 0x1287; t->unlit = 0x119d; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 0;
        break;
    case 0x119e:
    case 0x1289:
        t->life = 0xffff; t->lit = 0x1289; t->unlit = 0x119e; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 0;
        break;
    case 0x1250:
    case 0x1288:
        t->life = 0xffff; t->lit = 0x1288; t->unlit = 0x1250; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 1; t->f24 = 1; t->f28 = 1; t->f2c = 0;
        break;
    case 0x1267:
        t->life = 0xffff; t->lit = 0x1267; t->unlit = 0x1267; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 0;
        break;
    case 0x126f:
    case 0x1270:
        t->life = 0xffff; t->lit = 0x1270; t->unlit = 0x126f; t->flame = -1;
        t->count = 0; t->f14 = 0; t->f18 = 0; t->f1c = 0;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 0;
        break;
    default:
        t->life = 0xffff; t->lit = 0x240; t->unlit = 0x240; t->flame = 0x130b;
        t->count = 1; t->f14 = 1; t->f18 = 0; t->f1c = 1;
        t->f20 = 0; t->f24 = 1; t->f28 = 1; t->f2c = 1;
        break;
    }
}

// 625430 Light_GetFuel: Returns the rest of the burning time of a light, 0xFFFF for a light without limit.
unsigned short __fastcall Light_GetFuel(ElemSlot_6254E0 s) {
    TS_6254E0 ts;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &ts);
    if (*(int *)&ts.w0 == 0xffff) return 0xffff;
    return s.getprop(7);
}
// 6254E0 Light_TurnOn: Lights a torch, lamp or candle: type, flames, light source, sound trigger; a candle beside a binding circle starts the Bind ritual.
void __fastcall Light_TurnOn(ElemSlot_6254E0 s) {
    TS_6254E0 ts;
    if (Light_GetFuel(ElemSlot_6254E0(s, 0)) == 0) return;
    s.AssertValid();
    g_Recs_6254E0[s.v].id->AddFlags(0x4000);
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &ts);
    s.AssertValid();
    if (!(g_Recs_6254E0[s.v].id->fl14 & 0x10)) {
        s.AssertValid();
        if ((g_Recs_6254E0[s.v].id->fl14 & 0x200) && ts.p4 != ts.p8) {
            s.SetType(ts.p4);
            g_ObjMgr_6254E0->GetRoot()->RefreshContainerGumps();
        }
        return;
    }
    float q = 1.0f;
    if (Light_GetFuel(ElemSlot_6254E0(s, 0)) < 15.0f) q = Light_GetFuel(ElemSlot_6254E0(s, 0)) * 0.06666667f;
    Light_CreateForItem(1, s, q);
    if (ts.p4 != ts.p8) s.SetType(ts.p4);
    Light_RemoveFlames(ElemSlot_6254E0(s, 0));
    if (ts.i0c != -1) Light_CreateFlames(ElemSlot_6254E0(s, 0));
    s.AssertValid();
    if (g_Recs_6254E0[s.v].id->w0a == 0x66d) Light_UpdateAttachedLanterns(ElemSlot_6254E0(s, 0));
    Fx_6254E0 *fx = Process_FindFirstByObject(g_Recs_6254E0[s.v].id, -1);
    if (fx) fx->fl |= 1;
    if (s.getprop(0x3d)) {
        s.AssertValid();
V3c_6254E0 v; { Point3i_6254E0 p; v.Vector3(g_Recs_6254E0[s.v].id->mapPos(&p)); }
        ElemSlot_6254E0 e;
        Iter_6254E0 it;
{ Point3i_6254E0 p; p.set(&v);  e.set(it.FirstNear(&p, 0x46, 3, -1)); }
        while (e.live()) {
            e.AssertValid();
            if (g_Recs_6254E0[e.v].id->w0a == 0x14c6) {
                new BindRitual_6254E0(ElemSlot_6254E0(e, 0));
                break;
            }
            e.set(it.NextNear());
        }
    }
    g_wtc_6254E0->Trigger_RunScript(g_Recs_6254E0[s.v].id, 0, 0);
}
// 626030 Light_CreateFlameEffect: Starts the fire effect 6 for braziers and campfires in the size of the type.
void __fastcall Light_CreateFlameEffect(ElemSlot_6254E0 s) {
    TS_6254E0 ts;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &ts);
    float a, b;
    s.AssertValid();
    switch (g_Recs_6254E0[s.v].id->w0a) {
case 0x2ee: a = 8.0f; b = 1.0f; break; case 0x84f: case 0xc47: a = 8.0f; b = 1.0f; break;
case 0x2ed: case 0x5f5: case 0x691: case 0x693: case 0x6a5: a = 20.0f; b = 1.0f; break;
case 0x240: a = 1.0f; b = 0.0f; break; default: a = 1.0f; b = 0.0f; break;
    }
    Effect_SpawnObjectToObject(6, 0, s, s, -1.0f, a, b, -1.0f, -1.0f, -1.0f, 0.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
}
// 626280 Light_RemoveFlameObjects: Deletes the flame objects at the flame nodes of a light.
void __fastcall Light_RemoveFlameObjects(ElemSlot_6254E0 s) {
    ElemSlot_6254E0 found[20];
    TS_6254E0 ts;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &ts);
    int k = ts.i0c;
    if (k != -1) {
        int n = Light_FindFlameObjects(s, k, found, 20);
        for (int i = 0; i < n; i++) found[i].Destroy();
    }
}
// 626680 Light_RemoveFlameEffect: Deletes the carrier objects (0x108F) of the fire effect of a light.
void __fastcall Light_RemoveFlameEffect(ElemSlot_6254E0 s) {
    ElemSlot_6254E0 found[20];
    TS_6254E0 ts;
    Light_GetTypeInfo(g_Recs_6254E0[s.v].id, &ts);
    if (ts.i0c != -1) {
        int n = Light_FindFlameObjects(s, 0x108f, found, 20);
        for (int i = 0; i < n; i++) found[i].Destroy();
    }
}
