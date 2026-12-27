#include "light/Weather_5B79D0.h"
struct ES2_5B79D0 {
    int v;
    void Release(int); void AddReference(int);
    ~ES2_5B79D0() { Release(v); v = 0; }
};
struct Q_5B79D0 { char p[0x10]; Q_5B79D0(); };
struct P3_5B79D0;
struct Mat_5B79D0 { int a, level, b, c; };
char __fastcall Armor_FindNextByType(short, Mat_5B79D0 *, int *);        // 0x413960
ES2_5B79D0 __fastcall Item_CreateAt(unsigned short, short, P3_5B79D0 *, const Q_5B79D0 &, unsigned);
struct ES3_5B79D0 : ES2_5B79D0 { void set(const ES2_5B79D0 &o) { Release(v); int t = o.v; v = t; AddReference(t); } };
struct P3_5B79D0 { int x, y; short w; };
// 5B79D0 ElementInstance::TakeOffArmor: Called for the body part under the cursor: takes off the piece of armor that covers it and gives the new object back; returns 0 if there is none.
char __fastcall Gfx_5B7D80::TakeOffArmor(ES_5B79D0 *out)
{
    ES_5B79D0 slot;
    HRec_5B79D0 *nr = g_gev_5B79D0->Avatar_GetObject();
    slot.set((int)nr);
    slot.AssertValid();
    Obj_5B79D0 *o = g_recs_5B79D0[slot.v].obj->GetAppearance();
    slot.AssertValid();
    g_recs_5B79D0[slot.v].obj->GetNpcRecord();
    int lv[6];
    Armor_GetLevels_413A30(lv);
    Obj_5B79D0 *tmp = g_fac_5B79D0->Appearance_Load((short)0xc99, 1);
    int cur;
    int key = f9c;
    int val = 0;
    bool result = false;
    bool found = false;
    int fi;
    int i;
    for (i = 0; i < 6; i++) {
        if (found) break;
        for (int j = 0; j < g_grp_5B79D0[i].n; j++) {
            if (g_grp_5B79D0[i].e[j].key == key) {
                fi = i;
                val = lv[i];
                found = true;
                break;
            }
        }
    }
    if (found && val != 0) {
        int g = Armor_FindType(fi, val);
        short q = g_recs16_5B79D0[(unsigned short)g].w6;
        cur = 0;
        Mat_5B79D0 it;
        while (Armor_FindNextByType(g, &it, &cur)) {
            lv[it.level] = 0;
            Grp_5B79D0 cp = g_grp_5B79D0[it.level];
            for (int k = 0; k < cp.n; k++) {
                int k2 = cp.e[k].key;
                Flg_5B79D0 *a = o->FindElement(k2, 0, 0);
                Flg_5B79D0 *b = tmp->FindElement(k2, 0, 0);
                int t = a->fa8;
                a->fa8 = b->fa8;
                b->fa8 = t;
                a->fac = a->fa8;
                b->fac = b->fa8;
            }
        }
        Obj_5B79D0 *so = g_gev_5B79D0->Avatar_GetObject()->GetAppearance();
        so->MarkDirty();
        slot.RebuildCollisionBody(1);
        V3_5B79D0 pos;
        pos = *so->vget();
        P3_5B79D0 p;
        p.x = (int)pos.x;
        p.y = (int)pos.y;
        p.w = 0x7530;
        (*(ES3_5B79D0 *)out).set(Item_CreateAt(g, q, &p, Q_5B79D0(), 2));
        result = true;
    }
    if (tmp) delete tmp;
    Avatar_EquipArmor_413A50(lv);
    return result;
}
