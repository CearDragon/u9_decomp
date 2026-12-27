// vc5flags: /Od /Ob1
/* Pk_S10b: fun_004ce7c0 (S10b_sonnet) */
#include "world/ObjectStore_4CBD80.h"
#include "world/ObjectSlot.h"
// 4CE7C0 ObjectSlot::CreateAppearance: Loads the drawn model of an object and sets its scale, color, opacity and flags.
Ent_4CBD80 *Hold_4CBD80::CreateAppearance()
{
    Obj_4CBD80 *p = GetObject_4CE700();
    unsigned fl = p->f14;
    if (e4 == 0)
        e4 = g_Fac_4CE7C0->Appearance_Load(((O_4CE7C0 *)p)->GetAppearanceNumber(), 1);
    if (g_flag_4CBD80 && (fl & 0x1000)) {
        ((E_4CE7C0 *)e4)->f170 |= 0x20;
        if (p->GetProperty(0x20) == 0x100)
            ((E_4CE7C0 *)e4)->f170 |= 0x10;
    }
    ((E_4CE7C0 *)e4)->f14 = p;
    if (p->gid() >= 0x200) {
        V_4CE7C0 a;
        if (g_Rg_4CE7C0->GetScaleFromProperties(p, &a))
            ((O_4CE7C0 *)p)->SetScale(a, 0);
    } else if (!g_flag_4CBD80) {
        int scale = p->gid();
        int q = g_Npc_4CE7C0[scale].b6c;
        int r = g_Npc_4CE7C0[scale].b6d;
        int s = g_Npc_4CE7C0[scale].b6e;
        V_4CE7C0 col;
        if (q == 0 || q == 100)
            col.x = 1.0f;
        else if (q < 100)
            col.x = q * 0.01f;
        else
            col.x = (q - 100) * 0.01f + 1.0f;
        if (r == 0 || r == 100)
            col.y = 1.0f;
        else if (r < 100)
            col.y = r * 0.01f;
        else
            col.y = (r - 100) * 0.01f + 1.0f;
        if (s == 0 || s == 100)
            col.z = 1.0f;
        else if (s < 100)
            col.z = s * 0.01f;
        else
            col.z = (s - 100) * 0.01f + 1.0f;
        V_4CE7C0 idx;
        if (g_Rg_4CE7C0->GetScaleFromProperties(p, &idx)) {
            col.x *= idx.x;
            col.y *= idx.y;
            col.z *= idx.z;
        }
        ((O_4CE7C0 *)p)->SetScale(col, 0);
    }
    unsigned x = p->GetProperty(0x4e);
    if (x) {
        E_4CE7C0 *e = (E_4CE7C0 *)e4;
        e->f14c = (x & 0x1f) / 31.0f;
        x >>= 5;
        e->f148 = (x & 0x1f) / 31.0f;
        x >>= 5;
        e->f144 = (x & 0x1f) / 31.0f;
    }
    if ((((Fl_4CE7C0 *)p)->gf() & 0x40100) == 0x40100) {
        E_4CE7C0 *e2 = (E_4CE7C0 *)e4;
        e2->f144 = 0.0f;
        e2->f148 = 0.0f;
        e2->f14c = 10.0f;
    }
    g_Rg_4CE7C0->UpdateModelTransform(((E_4CE7C0 *)e4)->f14, this);
    return e4;
}
