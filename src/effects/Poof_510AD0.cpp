#include "effects/Poof_511AA0.h"

// load routine: base calls, global header, then three object lists (last one resolves a type pointer by id)
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Obj_510F70 { void Load_510F70(int f); };
struct Obj_5121A0 { void Load_5121A0(int f); };
struct Fil_510AD0 { void Poof_LoadTemplates(); void Poof_LoadEffects(); };
struct Gx_510AD0 {
    char _0[0x4];
    int m_4;
    char _8[0x8];
    int m_10;
    char _14[0x8];
    int m_1c;
    int m_20;
    int Load_510E40(int f);
};
struct Q_510AD0 {
    char _0[0x64];
    Q_510AD0 *m_64;
    int m_68;
    int m_6c;
};
struct Slot_510AD0 {
    Q_510AD0 *m_0;
    int m_4;
    Vec3_io m_8;
    char _14[0xc];
    int m_20;
};
struct Io_510AD0 {
    int Poof_InitTables();
    int Load_5858B0(int f);
    int Load(int f);
};
extern Gx_510AD0 *g_993268;
extern Q_510AD0 *g_9931EC;
Obj_510F70 *EffectDef_Create();
Obj_5121A0 *EffectForce_Create();
Slot_510AD0 *EffectForceState_Create();

// 510AD0 Poof::Load: Reads counts, definitions, templates, effects, forces and force states.
int Io_510AD0::Load(int f)
{
    Poof_InitTables();
    Load_5858B0(f);
    if (!g_993268->Load_510E40(f)) return 0;
    for (int i = 0; i < g_993268->m_10; i++)
        { Obj_510F70 *o = EffectDef_Create(); o->Load_510F70(f); }
    for (int j = 0; j < g_993268->m_1c; j++)
        { Obj_5121A0 *o = EffectForce_Create(); o->Load_5121A0(f); }
    for (int k = 0; k < g_993268->m_20; k++) {
        int v;
        Slot_510AD0 *p = EffectForceState_Create();
        g_AD126C->Read(&p->m_20, 4, 1, f);
        g_AD126C->Read(&p->m_4, 4, 1, f);
        g_AD126C->Read(&p->m_8, 12, 1, f);
        g_AD126C->Read(&v, 4, 1, f);
        Q_510AD0 *q = g_9931EC;
        if (v != -1 && q) {
            for (; q; q = q->m_64)
                if (q->m_6c == v) goto found;
        }
        q = 0;
    found:
        p->m_0 = q;
        q->m_68++;
    }
    ((Fil_510AD0 *)f)->Poof_LoadTemplates();
    ((Fil_510AD0 *)f)->Poof_LoadEffects();
    g_993268->m_4 = 0;
    return 1;
}

Em_Poof1 *__fastcall EffectTemplate_CreateEmpty();   // 0x5126B0: __fastcall here and in the caller gives mov ecx,eax before the push
static inline Em_Poof1 *Find_511AA0(int id)
{
    Em_Poof1 *e = g_Ems_Poof1;
    if (id != -1)
        for (; e; e = e->n7c)
            if (e->id84 == id) return e;
    return 0;
}
// 511AA0 Poof_LoadTemplates: Creates and reads all templates.
int __fastcall Poof_LoadTemplates(Strm_Poof1 *th)
{
    for (int i = 0; i < g_Tot_Poof1->m14; i++)
        { Em_Poof1 *n = EffectTemplate_CreateEmpty(); n->Load((int)th); }
    for (Em_Poof1 *e = g_Ems_Poof1; e; e = e->n7c) {
        e->a4 = Find_511AA0(e->i88);
        if (e->a4) e->a4->ref80++;
        e->a8 = Find_511AA0(e->i8c);
        if (e->a8) e->a8->ref80++;
        e->ac = Find_511AA0(e->i90);
        if (e->ac) e->ac->ref80++;
        for (int j = 0; j < 10; j++) {
            e->a50[j] = Find_511AA0(e->i94[j]);
            if (e->a50[j]) e->a50[j]->ref80++;
        }
    }
    return 1;
}

static inline Eff_Poof1 *Find_511DB0(int id)
{
    if (id == -1) return 0;
    for (int i = 0; i < 1024; i++) {
        Eff_Poof1 *e = g_Effs_Poof1[i];
        if (e && e->IsActive() && e->idc8 == id) return e;
    }
    for (Lnk_Poof1 *l = g_Lnk_Poof1; l; l = l->n4) {
        Eff_Poof1 *e = l->m0c;
        if (e && e->IsActive() && e->idc8 == id) return e;
    }
    return 0;
}
// 511DB0 Poof_LoadEffects: Creates and reads all effects.
int Strm_Poof1::Poof_LoadEffects()
{
    for (int i = 0; i < g_Tot_Poof1->m18; i++) {
        if (i < 1024) {
            g_Effs_Poof1[i] = new Eff_Poof1;
            g_Effs_Poof1[i]->Load((int)this);
            g_NEff_Poof1++;
        } else {
            Eff_Poof1 *e = new Eff_Poof1;
            Lnk_Poof1 *l = new Lnk_Poof1;
            l->m0c = e;
            e->Load((int)this);
            if (g_Lnk_Poof1) {
                l->n4 = g_Lnk_Poof1;
                g_Lnk_Poof1->p8 = l;
            }
            g_Lnk_Poof1 = l;
        }
    }
    for (int k = 0; k < 1024; k++) {
        Eff_Poof1 *e = g_Effs_Poof1[k];
        if (e && e->IsActive()) {
            if (e->icc != -1) e->a80 = Find_511DB0(e->icc); else e->a80 = 0;
            for (int j = 0; j < 10; j++) {
                if (e->id0[j] != -1) e->a84[j] = Find_511DB0(e->id0[j]); else e->a84[j] = 0;
            }
        }
    }
    for (Lnk_Poof1 *l = g_Lnk_Poof1; l; l = l->n4) {
        Eff_Poof1 *e = l->m0c;
        if (e && e->IsActive()) {
            if (e->icc != -1) e->a80 = Find_511DB0(e->icc); else e->a80 = 0;
            for (int j = 0; j < 10; j++) {
                if (e->id0[j] != -1) e->a84[j] = Find_511DB0(e->id0[j]); else e->a84[j] = 0;
            }
        }
    }
    return 1;
}
