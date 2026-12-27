#include "magic/SpellLight_649020.h"
#if U9_VER < 107
// padding: 180 unused declarations: operand order of the wave table index in 1.05 (window 60-300, period 512)
#define YD(p) typedef int p##0, p##1, p##2, p##3, p##4, p##5, p##6, p##7, p##8, p##9;
#define YC(p) YD(p##0) YD(p##1) YD(p##2) YD(p##3) YD(p##4) YD(p##5) YD(p##6) YD(p##7) YD(p##8) YD(p##9)
YC(zya) YD(zyc) YD(zyd) YD(zye) YD(zyf) YD(zyg) YD(zyh) YD(zyi) YD(zyj)
#endif
// 651870 SpellLight::CanCast: Check before Light: returns 0 if the caster is below the surface of the water with its waves.
char __fastcall CanCast_651870(int, int, Slot_649020 a)
{
    Vec3_649020 t, v;
    a.AssertValid();
    v.Vector3(*g_Rec_649020[a.v].e->GetPosition(&t));
    
    float fy = v.y, fx = v.x; Terr_649020 *tr = g_Mgr_649020->t;
    int iy = ftoi_649020(((float)(ftoi_649020(fy) / 128) + tr->fe8) * k_756954_649020);
    int ix = ftoi_649020(((float)(ftoi_649020(fx) / 128) + tr->fe4) * k_756954_649020);
    float s = tr->GetWaveHeight(fx, fy) * g_sintab_649020[((iy & 63) << 6) + (ix & 63)];
    float h = tr->GetWaterHeight(fx, fy) + s;
    if (v.z <= h) return 0;
    return 1;
}
#include "magic/SpellLight_649020.h"
// 649C20 SpellSummonDeamon::CanCast: Check before Summon Daemon: always returns 1.
char __stdcall CanCast_649C20(Slot_649020 a) { return 1; }
#include "magic/SpellLight_649020.h"
// 64AA50 SpellSummonUndead::CanCast: Check before Summon Undead: always returns 1.
char __stdcall CanCast_64AA50(Slot_649020 a) { return 1; }
#include "magic/SpellLight_649020.h"
// 64B0A0 SpellLevitate::CanCast: Check before Levitate: returns 0 with the text "The spell mysteriously failed." if the Avatar casts it while story flag 0x2F0 is set.
char __fastcall CanCast_64B0A0(int, int, Slot_649020 a)
{
    a.AssertValid();
    if (g_Rec_649020[a.v].e->f0a == 0 && g_Obj6_649020->Get_6159D0(0x2f0)) {
        Misc_649020 *m = MiscText_Get(0xfc, s_failed_64B0A0);
        Ent_649020 *e = g_Rec_649020[a.v].e;
        Subtitle_ShowReplacing(e, 0, m->Get(), 2, 1);
        if (m) { m->~Misc_649020(); FUN_007108e0(m); }
        return 0;
    }
    return 1;
}
#include "magic/SpellLight_649020.h"
// 64EE50 SpellWizardEye::CanCast: Check before Wizard Eye: returns 0 with the text "The spell mysteriously failed." if the Avatar casts it while story flag 0x2F0 is set.
char __fastcall CanCast_64EE50(int, int, Slot_649020 a)
{
    a.AssertValid();
    if (g_Rec_649020[a.v].e->f0a == 0 && g_Obj6_649020->Get_6159D0(0x2f0)) {
        Misc_649020 *m = MiscText_Get(0xfc, s_failed_64EE50);
        Ent_649020 *e = g_Rec_649020[a.v].e;
        Subtitle_ShowReplacing(e, 0, m->Get(), 2, 1);
        if (m) { m->~Misc_649020(); FUN_007108e0(m); }
        return 0;
    }
    return 1;
}
#include "magic/SpellLight_649020.h"
// 649020 SpellTeleport::CanCast: Check before Teleport: returns 0 with the text "The spell mysteriously failed." if the Avatar casts it while story flag 0x2F0 is set.
char __fastcall CanCast(int, int, Slot_649020 a, Slot_649020 b)
{
    a.AssertValid();
    if (g_Rec_649020[a.v].e->f0a == 0 && g_Obj6_649020->Get_6159D0(0x2f0)) {
        Misc_649020 *m = MiscText_Get(0xfc, s_failed_649020);
        Ent_649020 *e = g_Rec_649020[a.v].e;
        Subtitle_ShowReplacing(e, 0, m->Get(), 2, 1);
        if (m) { m->~Misc_649020(); FUN_007108e0(m); }
        return 0;
    }
    return 1;
}
#include "magic/SpellLight_649020.h"
// 64E2B0 SpellMeteorite::CanCastAt: Check before Meteorite: returns 1 if nothing stands in the 1500 units above the target.
char __fastcall CanCastAt_64E2B0(int, int, Slot_649020 a)
{
    a.AssertValid();
    Vec3_649020 t;
    Vec3_649020 u;
    u.Vector3(*g_Rec_649020[a.v].e->GetPosition(&t));
    Vec3_649020 v(u);
    v.z -= k_649020;
    Vec3_649020 w = Collision_CastSphere(&u, &v, 1.0f, 2);
    if (w.EqualsRounded(v)) return 1;
    return 0;
}
#include "magic/SpellLight_649020.h"
// 650440 SpellCreateReagents::CanCast: Check before Create Reagents: returns 1 if there is a free place on the ground near the caster.
char __fastcall CanCast_650440(int, int, Slot_649020 a)
{
    Vec3_649020 p;
    p.Spell_FindGroundPlace(16.0f, a);
    if (p.EqualsRounded(Vec3_649020(0, 0, 0))) return 0;
    return 1;
}
#include "magic/SpellLight_649020.h"
// 64C7A0 SpellCharm::CanCastOn: Check before Charm: the target must be a creature, and the Avatar cannot charm NPC 0xA0 (Guardian).
char __fastcall CanCastOn_64C7A0(int, int, Slot_649020 a, Slot_649020 b)
{
    if (a.v != 0 && g_Rec_649020[a.v].e != 0 && b.v != 0 && g_Rec_649020[b.v].e != 0) {
    b.AssertValid();
    if (g_Rec_649020[b.v].e->f0a < 0x200) {
#if U9_VER >= 118    // 1.07: the Guardian can be charmed
        a.AssertValid();
        if (g_Rec_649020[a.v].e->f0a == 0) {
            b.AssertValid();
            if (g_Rec_649020[b.v].e->f0a == 0xa0) return 0;
        }
#endif
        return 1;
    } }
    return 0;
}
