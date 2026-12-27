#include "addr.h"
#include "ai/AI_Wyrmguard_5B52B0.h"
// 5B5B50 AI_Wyrmguard::Init: Init of the guard; the stun settings are read at the first update.
void Wyr_5B5B50::Init_5B5B50() { Init_4ADC90(); m_258 = 1; }

// 5B5E00 AI_Wyrmguard::ArmSelf: Equips a carried shield and sword, or creates type A65 and a broadsword 412.
void Wyr_5B5B50::ArmSelf()
{
    ElemSlot a, b, c, d, e;
    a.~ElemSlot(); b.~ElemSlot(); c.~ElemSlot(); d.~ElemSlot();
    if (!v188(5, &b)) b.set(m_0c->FindOrCreateItemOfType(0xa65));
    int r = m_0c->FindEquipSlot(b);
    if (r == -1) v170(&b, &c, &d);
    else m_0c->Equip(r, &b, &e);
    if (!v188(1, &a)) a.set(m_0c->FindOrCreateItemOfType(0x412));
    r = m_0c->FindEquipSlot(a);
    if (r == -1) v170(&a, &c, &d);
    else {
        m_0c->Equip(r, &a, &e);
        v18c(&a);
    }
    m_23c = 0; m_220 = 0; m_224 = 0;
}

// 5B60F0 EquipSlot_FindBones: Looks up the numbers of the nodes HARD_1 to HARD_8 to which equipment is fixed.
void __stdcall EquipSlot_FindBones()
{
    int *p = &g_slots_79f000[0].id;
    do {
        int r = g_ad0f5c_5B60F0->FindId((const char *)p[-1]);
        if (r != 0) *p = r;
        p += 2;
    } while ((int)p < (int)&a_79F03C);
}

// 5B6120 EquipSlot_GetBone: Returns the number of the node to which an equipment slot is fixed.
int __fastcall EquipSlot_GetBone(int i) { return g_slots_79f000[i].id; }

// 5B6A60 AttachAdjust_Get: Returns place, scale and angles with which an item type is fixed in an equipment slot; returns 0 if the table has no row for it.
void __fastcall AttachAdjust_Get(short a, int b, Pa_5B6A60 *p3, Pa_5B6A60 *p4, Pb_5B6A60 *p5)
{
    int n = g_nrows_79ef2c;
    for (int i = 0; i < n; i++) {
        if ((short)g_ib_79eb38[i * 11] == a && g_ib_79eb38[i * 11 + 1] == b) {
            p3->Set_5B35F0(g_ib_79eb38[i * 11 + 2], g_ib_79eb38[i * 11 + 3], g_ib_79eb38[i * 11 + 4]);
            p4->Set_5B35F0(g_ib_79eb38[i * 11 + 5], g_ib_79eb38[i * 11 + 6], g_ib_79eb38[i * 11 + 7]);
            float *f = (float *)g_ib_79eb38;
            p5->SetFromEuler(f[i * 11 + 8] * 0.017453292f, f[i * 11 + 9] * 0.017453292f, f[i * 11 + 10] * 0.017453292f);
            return;
        }
    }
}

// 5B6CF0 WeaponTable_WriteIni: Unused. Writes the table of weapons to an ini file.
void __fastcall WeaponTable_WriteIni(const char *file)
{
    char key[0x40];
    char val[0x2000];
    int i;
    for (i = 0; i < g_nrows_79ef2c; i++) {
        sprintf(key, s_dd_79ef8c, g_adj_79eb38[i].a, g_adj_79eb38[i].b);
        sprintf(val, s_9f_79ef94, (double)g_adj_79eb38[i].f[0], (double)g_adj_79eb38[i].f[1], (double)g_adj_79eb38[i].f[2], (double)g_adj_79eb38[i].f[3], (double)g_adj_79eb38[i].f[4], (double)g_adj_79eb38[i].f[5], (double)g_adj_79eb38[i].f[6], (double)g_adj_79eb38[i].f[7], (double)g_adj_79eb38[i].f[8]);
        WritePrivateProfileStringA(s_AttachAdjust_79efb0, key, val, file);
    }
    float *q = &g_wt1_79f268[0].f;
    do {
        sprintf(key, s_d_79efc0, *(unsigned short *)((char *)q - 0x14));
        sprintf(val, s_ufmt_79efc4, ((int *)q)[-3], ((int *)q)[-2], (double)q[-1], (double)q[0]);
        WritePrivateProfileStringA(s_Properties_79efd0, key, val, file);
        q = (float *)((char *)q + 0x1c);
    } while ((int)q < (int)&a_79F82C);
    q = &g_wt2_79f818[0].f;
    do {
        sprintf(key, s_d2_79efdc, *(unsigned short *)((char *)q - 0x14));
        sprintf(val, s_ufmt2_79efe0, ((int *)q)[-3], ((int *)q)[-2], (double)q[-1], (double)q[0]);
        WritePrivateProfileStringA(s_Bloody_79efec, key, val, file);
        q = (float *)((char *)q + 0x1c);
    } while ((int)q < (int)&a_79F998);
}

// 5B7220 Avatar_WearArmorSet: Puts a whole armor set of one level on the Avatar, without needing the pieces.
char __fastcall Avatar_WearArmorSet(int param)
{
    ElemSlot s;
    int arr[6];
    Armor_GetLevels_413A30_4(arr);
    int npc = g_avatar_5B7070->Avatar_GetObject();
    s.set(npc);
    s.touch();
    Inner_5B7070 *self = g_Recs_5B7070[s.v].id->GetAppearance();
    Appr_5B7070 *ap = g_fac_5B7070->Appearance_Load(g_map_7a12c0[param], 1);
    s.touch();
    g_Recs_5B7070[s.v].id->GetNpcRecord_4BF6A0();
    int k = 0;
    int *o = arr;
    Grp_5B7020 *g = g_grp_7a0f48;
    do {
        for (int i = 0; i < g->n; i++) {
            Flg_5B7070 *a = self->FindElement(g->e[i].id, 0, 0);
            Flg_5B7070 *b = ap->FindElement(g->e[i].id, 0, 0);
            int t = a->a8; a->a8 = b->a8; b->a8 = t;
#if U9_VER >= 118
            t = a->ac; a->ac = b->ac; b->ac = t;
#else
            a->ac = a->a8; b->ac = b->a8;
#endif
        }
        *o = Armor_FindType_413930(k, param) ? param : 0;
        g++;
        k++;
        o++;
    } while ((int)g < (int)&a_7A12C0);
    if (ap) delete ap;
    s.RebuildCollisionBody(1);
    self->MarkDirty();
    Avatar_EquipArmor_413A50_4(arr);
    return 1;
}

