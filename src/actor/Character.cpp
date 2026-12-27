#include "actor/CharacterFile_554160_2.h"
#include "actor/CharacterFile_554160.h"
#include "actor/CharacterFile_5552F0.h"

#define min(a,b) (((a) < (b)) ? (a) : (b))
#define max(a,b) (((a) > (b)) ? (a) : (b))
#define Int GetPrivateProfileIntA
// 554160 CharacterFile_Load: Reads a text INI file (option Game/Start) with place, time, attributes, items, armor and story flags and starts the game with it; returns 0 if Version is not 100.
int __fastcall CharacterFile_Load(const char *ini) {
    ES_554160 p, q;
    if (Int(s_793260_554160, s_793258_554160, 0, ini) != 100) return 0;
    int a3c = Int(s_79326c_554160, s_793268_554160, 9, ini);
    V3F_554160 v3;
    v3.x = (float)Int(s_793278_554160, s_793274_554160, 0, ini);
    v3.y = (float)Int(s_793284_554160, s_793280_554160, 0, ini);
    v3.z = (float)Int(s_793290_554160, s_79328c_554160, 0, ini);
    float f38 = (float)((float)Int(s_79329c_554160, s_793298_554160, 0, ini) * 0.01745329238474369f);
    int e7 = Int(s_7932a8_554160, s_7932a4_554160, 0, ini);
    int x = Int(s_7932b8_554160, s_7932b0_554160, 0, ini);
    int hh = x / 100;
    int mm = x - hh * 100;
    int s18 = Int(s_7932cc_554160, s_7932c0_554160, 0, ini);
    int s1c = Int(s_7932e0_554160, s_7932d4_554160, 0, ini);
    int s20 = Int(s_7932f8_554160, s_7932e8_554160, 0, ini);
    int s48 = Int(s_79330c_554160, s_793300_554160, 0, ini);
    int s44 = Int(s_79331c_554160, s_793314_554160, 0, ini);
    int s50 = Int(s_793330_554160, s_793324_554160, 0, ini);
    int s4c = Int(s_793340_554160, s_793338_554160, 0, ini);
    int s24 = Int(s_793354_554160, s_793348_554160, 0, ini);
    int s28 = Int(s_79336c_554160, s_79335c_554160, 0, ini);
    int s2c = Int(s_793384_554160, s_793374_554160, 0, ini);
    int s30 = Int(s_793398_554160, s_79338c_554160, 0, ini);
    int s34 = Int(s_7933ac_554160, s_7933a0_554160, 0, ini);
    g_Mgr_554160 = new Av_554160;
    g_Mgr_554160->d8.Assign(&v3);
    if (!g_Mgr_554160->Init_49D890(a3c, &v3, f38, 6, 0)) return 0;
    g_Ti_554160->fa8.set(e7, hh, mm);
    if (g_ad1320_554160 && g_Mgr_554160) {
        g_Snd_554160->Shutdown();
        snd5_554160(g_98fe90_554160, g_98fe44_554160, g_98fedc_554160, g_98ff28_554160, g_99000c_554160);
        snd2_554160(g_98fdac_554160, g_98fdf8_554160);
        g_Snd_554160->Initialize(g_Mgr_554160->f4);
    }
    g_Mgr_554160->StartWorld();
    {
        for (int i = 0; i < 480; i++)
            g_O6_554160->Set_6159F0(i, Int(s_k3_554160, g_Tab_554160[i] + 3, 0, ini));
    }
    int npc = g_Mgr_554160->Avatar_GetObject();
    p.Release(p.v); p.v = p.acquire(npc);
    p.AssertValid();
    {
    {
    P3_554160 pos;
    pos = g_Recs_554160[p.v].obj->GetPosition();
    *(unsigned short *)&pos.z = 0x7530;
    p.AssertValid();
    int first = g_Recs_554160[p.v].obj->FirstChild();
    q.Release(q.v); q.v = q.acquire(first);
    while (q.live()) {
        q.AssertValid();
        int r = g_Recs_554160[q.v].obj->RemoveFromContainer(0, 1);
        q.Release(q.v); q.v = q.acquire(r);
        q.Destroy();
        p.AssertValid();
        first = g_Recs_554160[p.v].obj->FirstChild();
        q.Release(q.v); q.v = q.acquire(first);
    }
    CharacterFile_LoadBackpack(p, ini, pos);
    CharacterFile_LoadToolbelt(p, ini, pos);
    CharacterFile_LoadGoldAndArrows(p, ini, pos);
    }
    {
    int lv[6];
    lv[0] = Int(s_793444_554160, s_79343c_554160, 0, ini);
    lv[1] = Int(s_793458_554160, s_79344c_554160, 0, ini);
    lv[2] = Int(s_793468_554160, s_793460_554160, 0, ini);
    lv[3] = Int(s_79347c_554160, s_793470_554160, 0, ini);
    lv[4] = Int(s_79348c_554160, s_793484_554160, 0, ini);
    lv[5] = Int(s_79349c_554160, s_793494_554160, 0, ini);
    Avatar_EquipArmor_413A50_3(lv);
    Avatar_DressArmor_5B7070();
    }
    }
    CharacterFile_LoadInterface(ini);
    Nt_554160 *o = g_Nt_554160;
    s18 = max(0, min(3, s18)); o->f28 = s18;
    s1c = max(0, min(3, s1c)); o->f2c = s1c;
    s20 = max(0, min(3, s20)); o->f30 = s20;
    if (s44) o->w36 = o->w38 = (unsigned short)s44;
    if (s48) { int n = min(o->w36, (unsigned short)s48); o->w34 = min(o->w36, (unsigned short)n); }
    if (s4c) o->w3c = o->w3e = (unsigned short)s4c;
    if (s50) o->w3a = min(o->w3c, (unsigned short)s50);
    s24 = max(0, min(3, s24)); o->f124 = s24;
    s28 = max(0, min(3, s28)); o->f128 = s28;
    s2c = max(0, min(3, s2c)); o->f12c = s2c;
    s30 = max(0, min(3, s30)); o->f130 = s30;
    s34 = max(0, min(3, s34)); o->f134 = s34;
    return 1;
}

// 555150 CharacterFile_LoadInterface: Shows or hides compass, backpack, toolbelt, journal, spellbook and the two bars and sets the interface state 0 to 2.
int __fastcall CharacterFile_LoadInterface(const char *ini) {
    Rr_554160 *r;
    unsigned long v;
    v = GetPrivateProfileIntA(s_Interface0_554160, s_Compass_554160, 0, ini);
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->EnableElement(5, (v != 0 ? true : false));
    v = GetPrivateProfileIntA(s_Interface1_554160, s_Backpack_554160, 0, ini);
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->EnableElement(6, (v != 0 ? true : false));
    v = GetPrivateProfileIntA(s_Interface2_554160, s_Toolbelt_554160, 0, ini);
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->EnableElement(9, (v != 0 ? true : false));
    v = GetPrivateProfileIntA(s_Interface3_554160, s_Journal_554160, 0, ini);
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->EnableElement(8, (v != 0 ? true : false));
    v = GetPrivateProfileIntA(s_Interface4_554160, s_Spellbook_554160, 0, ini);
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->EnableElement(7, (v != 0 ? true : false));
    v = GetPrivateProfileIntA(s_Interface5_554160, s_HealthBar_554160, 0, ini);
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->EnableElement(0, (v != 0 ? true : false));
    v = GetPrivateProfileIntA(s_Interface6_554160, s_ManaBar_554160, 0, ini);
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->EnableElement(1, (v != 0 ? true : false));
    int s = (int)GetPrivateProfileIntA(s_Interface7_554160, s_State_554160, 0, ini);
    if (s < 0) s = 0;
    if (s > 2) s = 2;
    r = g_ObjMgr_554160->GetRoot();
    r->pnl->SetState(s);
    r->RefreshContainerGumps();
    return 1;
}
// 554960 CharacterFile_LoadBackpack: Creates the items of the keys Slot0 to Slot19 and puts them into the backpack grid of 5 columns.
int __fastcall CharacterFile_LoadBackpack(ES_554160 s, const char *ini, P3_554160 pos) {
    ES_554160 c;
    char key[256], out[256];
    char flag;
    int npc = g_Mgr_554160->Avatar_GetObject();
    s.Release(s.v); s.v = s.acquire(npc);
    int i = 0;
    do {
        unsigned short id = 0;
        char cnt = 0;
        unsigned fl = 0;
        sprintf(key, s_fmt_554960, s_slot_554960, i);
        if (GetPrivateProfileStringA(s_sec_554960, key, s_bogus_554960, out, 0x100, ini) > 0) {
            char *t = f714830_554160(out, s_sep1_554960);
            if (t) id = (unsigned short)f714750_554160(t);
            t = f714830_554160(0, s_sep2_554960);
            if (t) cnt = (char)f714750_554160(t);
            t = f714830_554160(0, s_sep3_554960);
            if (t) fl = f714750_554160(t);
            if (id != 0) {
                c = Object_CreateAt(id, &pos, 2);
                if (cnt != 0 && fl != 0) c.snd(cnt, fl);
                Obj_554160 *item = g_Recs_554160[c.v].obj;
                s.AssertValid();
                int r = g_Recs_554160[s.v].obj->AddItem((int)item, &flag, 1);
                c.Release(c.v); c.v = c.acquire(r);
                c.AssertValid();
                g_Recs_554160[c.v].obj->SetInventoryPosition(i / 5, i % 5);
            }
        }
        i++;
    } while (i < 20);
    return 1;
}
// 554C00 CharacterFile_LoadToolbelt: Creates the items of the keys Slot0 to Slot11 and puts them into the toolbelt (property 0x70).
int __fastcall CharacterFile_LoadToolbelt(ES_554160 s, const char *ini, P3_554160 pos) {
    ES_554160 c;
    char key[256], out[256];
    char flag;
    int i = 0;
    do {
        unsigned short id = 0;
        char cnt = 0;
        unsigned fl = 0;
        sprintf(key, s_fmt_554C00, s_slot_554C00, i);
        if (GetPrivateProfileStringA(s_sec_554C00, key, s_bogus_554C00, out, 0x100, ini) > 0) {
            char *t = f714830_554160(out, s_sep1_554C00);
            if (t) id = (unsigned short)f714750_554160(t);
            t = f714830_554160(0, s_sep2_554C00);
            if (t) cnt = (char)f714750_554160(t);
            t = f714830_554160(0, s_sep3_554C00);
            if (t) fl = f714750_554160(t);
            if (id != 0) {
                c = Object_CreateAt(id, &pos, 2);
                c.snd(0x70, 1);
                if (cnt != 0 && fl != 0) c.snd(cnt, fl);
                Obj_554160 *item = g_Recs_554160[c.v].obj;
                s.AssertValid();
                int r = g_Recs_554160[s.v].obj->AddItem((int)item, &flag, 1);
                c.Release(c.v); c.v = c.acquire(r);
                c.AssertValid();
                g_Recs_554160[c.v].obj->SetInventoryPosition(0, i);
            }
        }
        i++;
    } while (i < 12);
    return 1;
}
// 554E60 CharacterFile_LoadGoldAndArrows: Gives the Avatar gold (type 908) and arrows (type 1298) in the amounts from the file and equips the arrows.
int __fastcall CharacterFile_LoadGoldAndArrows(ES_554160 s, const char *ini, P3_554160 pos) {
    ES_554160 c, d;
    char flag;
    int a = GetPrivateProfileIntA(s_sec1_554E60, s_key1_554E60, 0, ini);
    int b = GetPrivateProfileIntA(s_sec2_554E60, s_key2_554E60, 0, ini);
    if (a != 0) {
        c = Object_CreateAt(0x38c, &pos, 2);
        c.snd(0x11, a);
        Obj_554160 *item = g_Recs_554160[c.v].obj;
        s.AssertValid();
        g_Recs_554160[s.v].obj->AddItem((int)item, &flag, 1);
    }
    if (b != 0) {
        c = Object_CreateAt(0x512, &pos, 2);
        c.snd(0x11, b);
        Obj_554160 *item = g_Recs_554160[c.v].obj;
        s.AssertValid();
        g_Recs_554160[s.v].obj->AddItem((int)item, &flag, 1);
        s.AssertValid();
        Eq_554160 *e = g_Recs_554160[s.v].obj->GetNpcRecord_4BF6A0();
        e->GetEquippedItem(5, &d);
        if (!d.live()) e->Equip(5, &c, &d);
    }
    return 1;
}

#pragma intrinsic(strlen, strcpy)
// 556150 Type_FormatName: Writes "Type N" as the name of an object type.
void __fastcall Type_FormatName(int type, char *buf, int unused) { sprintf(buf, "Type %d", type); }

// 556170 not named: Empty function with one argument, called when a map object is instantiated.
void __stdcall f556170(int) {}

// 556650 AnimHeader::~AnimHeader: Frees the name of the animation.
void Str_556650::freeA() { if (name) { FUN_007108e0(name); name = 0; } }

// 556670 AnimHeader::FreeName: Frees the name of the animation.
void Str_556650::freeB() { if (name) { FUN_007108e0(name); name = 0; } }

// 556690 AnimHeader::SetName: Replaces the name of the animation by a copy of the text.
void Str_556650::SetName(const char *s) {
    if (name) { FUN_007108e0(name); name = 0; }
    name = FUN_007108f0(strlen(s) + 1);
    strcpy(name, s);
}

// 556790 AnimKeyframe::AnimKeyframe: Clears a keyframe: time 0, no rotation, position 0, scale 1.
Elem_556790::Elem_556790() { key = 0; pos = Hv3_556790(0, 0, 0); scale = Hv3_556790(1, 1, 1); }

// 5561C0 Debug_AssertFailed: Shows an assertion box and ends the game, or asks whether to continue if errors are not trapped.
void __fastcall Debug_AssertFailed(const char *file, unsigned line, const char *expr) {
    char buf[512];
    if (g_flag_5561C0 == 1 && g_flag2_5561C0) {
        if (g_Mgr_5552F0->fbc) {
            if (g_Sys_5561C0->f60 == g_Mgr_5552F0->fbc) g_Sys_5561C0->f60 = 0;
            Obj_5561C0 *p = g_Mgr_5552F0->fbc;
            if (p) { p->f55e5b0(); FUN_007108e0(p); }
            g_Mgr_5552F0->fbc = 0;
        }
        sprintf(buf, s7938D4, expr, file, line);
        g_MsgBox_5561C0(0, buf, s_AF1_5561C0, 0x10);
        f713400(1);
        return;
    }
    sprintf(buf, s793910, expr, file, line);
    if (g_MsgBox_5561C0(0, buf, s_AF2_5561C0, 0x24) == 7) u9_break();
}

// 5562C0 Debug_VerifyFailed: Same as Debug_AssertFailed with the title Verify Failed.
void __fastcall Debug_VerifyFailed(const char *file, unsigned line, const char *expr) {
    char buf[512];
    if (g_flag_5561C0 == 1 && g_flag2_5561C0) {
        if (g_Mgr_5552F0->fbc) {
            if (g_Sys_5561C0->f60 == g_Mgr_5552F0->fbc) g_Sys_5561C0->f60 = 0;
            Obj_5561C0 *p = g_Mgr_5552F0->fbc;
            if (p) { p->f55e5b0(); FUN_007108e0(p); }
            g_Mgr_5552F0->fbc = 0;
        }
        sprintf(buf, s793964, expr, file, line);
        g_MsgBox_5561C0(0, buf, s_VF1_5562C0, 0x10);
        f713400(1);
        return;
    }
    sprintf(buf, s79399C, expr, file, line);
    if (g_MsgBox_5561C0(0, buf, s_VF2_5562C0, 0x24) == 7) u9_break();
}

// 5552F0 CharacterFile_SaveBackpack: Writes type and quantity of each item in the backpack grid as Slot keys.
int __fastcall CharacterFile_SaveBackpack(ES_5552F0 s, const char *ini) {
    ES_5552F0 c;
    char b1[256], b2[256];
    int npc = g_Mgr_5552F0->Avatar_GetObject();
    s.Release(s.v); s.v = s.acquire(npc);
    s.AssertValid();
    int first = g_Recs_5552F0[s.v].node->FirstChild();
    c.Release(c.v); c.v = c.acquire(first);
    while (c.live()) {
        if (!c.getprop(0x70) && !c.getprop(0x74)) {
            c.AssertValid();
            unsigned short t = *(unsigned short *)((char *)g_Recs_5552F0[c.v].node + 0xa);
            int p = c.getprop(0x11);
            c.AssertValid();
            int a, b;
            g_Recs_5552F0[c.v].node->GetInventoryPosition(&a, &b);
            sprintf(b2, s79355C, s793554, a + a * 4 + b);
            sprintf(b1, s793564, t, 0x11, p);
            WritePrivateProfileStringA(s793570, b2, b1, ini);
        }
        c.AssertValid();
        int nx = g_Recs_5552F0[c.v].node->NextSibling();
        c.Release(c.v); c.v = c.acquire(nx);
    }
    return 1;
}

// 555530 CharacterFile_SaveToolbelt: Writes type and quantity of each toolbelt item as Slot keys.
int __fastcall CharacterFile_SaveToolbelt(ES_5552F0 s, const char *ini) {
    ES_5552F0 c;
    char b1[256], b2[256];
    int npc = g_Mgr_5552F0->Avatar_GetObject();
    s.Release(s.v); s.v = s.acquire(npc);
    s.AssertValid();
    int first = g_Recs_5552F0[s.v].node->FirstChild();
    c.Release(c.v); c.v = c.acquire(first);
    while (c.live()) {
        if (c.getprop(0x70)) {
            c.AssertValid();
            unsigned short t = *(unsigned short *)((char *)g_Recs_5552F0[c.v].node + 0xa);
            int p = c.getprop(0x11);
            c.AssertValid();
            int a, b;
            g_Recs_5552F0[c.v].node->GetInventoryPosition(&a, &b);
            sprintf(b2, s_fmt1_555530, s_slot_555530, b + a * 12);
            sprintf(b1, s_fmt2_555530, t, 0x11, p);
            WritePrivateProfileStringA(s793598, b2, b1, ini);
        }
        c.AssertValid();
        int nx = g_Recs_5552F0[c.v].node->NextSibling();
        c.Release(c.v); c.v = c.acquire(nx);
    }
    return 1;
}

// 555760 CharacterFile_SaveGoldAndArrows: Writes the amount of gold; by mistake writes the gold amount as Arrows too.
int __fastcall CharacterFile_SaveGoldAndArrows(ES_5552F0 s, const char *ini) {
    ES_5552F0 c;
    char buf[64];
    int r = g_Reg_555760->FindContainedType(g_Recs_5552F0[s.v].node, 0x38c);
    c.Release(c.v); c.v = c.acquire(r);
    unsigned val;
    if (c.live()) {
        val = Gold_GetPileAmount(c);
        WritePrivateProfileStringA(s7935AC, s7935A4, _itoa(val, buf, 10), ini);
    }
    int r2 = g_Reg_555760->FindContainedType(g_Recs_5552F0[s.v].node, 0x512);
    c.Release(c.v); c.v = c.acquire(r2);
    if (c.live()) {
        Arrows_GetBundleCount(c);
        WritePrivateProfileStringA(s7935BC, s7935B4, _itoa(val, buf, 10), ini);
    }
    return 1;
}

// 555900 CharacterFile_SaveArmor: Writes the six worn armor levels.
int __fastcall CharacterFile_SaveArmor(const char *ini) {
    int lv[6];
    char buf[64];
    Armor_GetLevels_413A30_2(lv);
    WritePrivateProfileStringA(s7935CC, s7935C4, _itoa(lv[0], buf, 10), ini);
    WritePrivateProfileStringA(s7935E0, s7935D4, _itoa(lv[1], buf, 10), ini);
    WritePrivateProfileStringA(s7935F0, s7935E8, _itoa(lv[2], buf, 10), ini);
    WritePrivateProfileStringA(s793604, s7935F8, _itoa(lv[3], buf, 10), ini);
    WritePrivateProfileStringA(s793614, s79360C, _itoa(lv[4], buf, 10), ini);
    WritePrivateProfileStringA(s793624, s79361C, _itoa(lv[5], buf, 10), ini);
    return 1;
}

// 5559F0 CharacterFile_SaveInterface: Writes which interface elements are shown and the interface state.
int __fastcall CharacterFile_SaveInterface(const char *ini) {
    Sub_5559F0 *h = g_ObjMgr_5559F0->GetRoot()->fd8;
    char buf[64];
    WritePrivateProfileStringA(s79363C, s793634, h->IsElementEnabled(5) ? s79362C : s793630, ini);
    WritePrivateProfileStringA(s79365C, s793650, h->IsElementEnabled(6) ? s793648 : s79364C, ini);
    WritePrivateProfileStringA(s79367C, s793670, h->IsElementEnabled(9) ? s793668 : s79366C, ini);
    WritePrivateProfileStringA(s793698, s793690, h->IsElementEnabled(8) ? s793688 : s79368C, ini);
    WritePrivateProfileStringA(s7936B8, s7936AC, h->IsElementEnabled(7) ? s7936A4 : s7936A8, ini);
    WritePrivateProfileStringA(s7936D8, s7936CC, h->IsElementEnabled(0) ? s7936C4 : s7936C8, ini);
    WritePrivateProfileStringA(s7936F4, s7936EC, h->IsElementEnabled(1) ? s7936E4 : s7936E8, ini);
    WritePrivateProfileStringA(s793708, s793700, _itoa(h->GetState(), buf, 10), ini);
    return 1;
}
