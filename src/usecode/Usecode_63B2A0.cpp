#include "usecode/Usecode_63B2A0.h"
#include "usecode/Usecode_63BD30.h"
#include "usecode/Usecode_652A80.h"

/* D4d: unused door functions 63B2A0-63D880 */
// row of the door table for an object: by type, else by its kind
static inline int idx_63B2A0_D4d(Ob_63B2A0_D4d *o)
{
    int i = 0;
    for (; i < 7; i++)
        if (o->w0a == g_tbl_63B2A0_D4d[i].id) return i;
    switch (g_Recs16_63B2A0_D4d[o->w0a].w4) {
    case 0x448: i = 0; break;
    case 0x449: i = 1; break;
    case 0x44a: i = 2; break;
    }
    return i;
}
// 63B2A0 Door_GetSwingSpeed: Returns the swing speed of a door type; unused, copied into both door processes.
float __fastcall Door_GetSwingSpeed(Ob_63B2A0_D4d *o) { return g_tbl_63B2A0_D4d[idx_63B2A0_D4d(o)].f; }
// 63B310 Door_GetKindIndex: Returns the row of a door type in the table of special doors; unused.
int __fastcall Door_GetKindIndex(Ob_63B2A0_D4d *o)
{
    int i = 0;
    for (; i < 7; i++)
        if (o->w0a == g_tbl_63B2A0_D4d[i].id) return i;
    switch (g_Recs16_63B2A0_D4d[o->w0a].w4) {
    case 0x448: i = 0; break;
    case 0x449: i = 1; break;
    case 0x44a: i = 2; break;
    }
    return i;
}
// swing angle of a door: the Euler angle about the axis its orientation block names
// 63B360 Door_GetCurrentAngle: Returns the present angle of a door around its axis.
float __fastcall Door_GetCurrentAngle(Ob_63B2A0_D4d *o)
{
    Q_63B2A0_D4d q;
    o->GetRotation(&q);
    float a, b, c;
    q.GetEulerTransposed(&a, &b, &c);
    V3_63B2A0_D4d v;
    Door_GetSwingAxis(&v, o);
    float r;                       // not set when v is all zero (as in the original)
    if (v.x != 0.0f) r = b;
    if (v.y != 0.0f) r = c;
    if (v.z != 0.0f) r = a;
    return r;
}
// is this type one half of a double door?
// 63B4A0 Door_IsFirstOfPair: Tells if a door type is the first half of a double door.
bool __fastcall Door_IsFirstOfPair(unsigned short w)
{
    for (int i = 0; i < 13; i++)
        if (w == g_pairs_63B2A0_D4d[i].a) return true;
    return false;
}
// the type of the other half
// 63B4C0 Door_GetPartnerType: Returns the type of the other half of a double door, or 0.
unsigned short __fastcall Door_GetPartnerType(unsigned short w)
{
    for (int i = 0; i < 13; i++) {
        if (w == g_pairs_63B2A0_D4d[i].a) return g_pairs_63B2A0_D4d[i].b;
        if (w == g_pairs_63B2A0_D4d[i].b) return g_pairs_63B2A0_D4d[i].a;
    }
    return 0;
}
// uses a door: unlock it with the key the user carries, else open or close it
// 63B8E0 Usecode_UseDoor: Use handler of doors: opens or closes both halves, unlocks with a fitting key or says that the door is locked. 1.07 does not free the texts it shows.
void Use_63B8E0_D4d::Usecode_UseDoor()
{
    Proc_63B2A0_D4d *p = Process_FindFirstByObject(id.raw(), -1);
    while (p) {
        if (p->GetType() == 0x35 || p->GetType() == 0x36) return;
        p = Process_FindNextByObject(id.raw(), -1);
    }
    if (!(id.obj()->f14 & 0x20000)) {
        if (id.obj()->f14 & 0x8000) {
            Tr_63B2A0_D4d tr;
            Slot_63B2A0_D4d key;
            int n = id.obj()->GetLinkNumber();
            key.set(m4.obj()->FindContainedByClassAndLink(0x23d, n));
            if (key.live()) {
                Slot_63B2A0_D4d other;
                other = Door_FindPartner(id);
                Txt_63B2A0_D4d *txt;
                if (other.live()) {
                    other.obj()->MaskFlags(0xffff7fff);
                    txt = Door_IsGate(id) ? MiscText_Get(3, str_63B8E0_0_D4d) : MiscText_Get(4, str_63B8E0_1_D4d);
                } else {
                    txt = Door_IsGate(id) ? MiscText_Get(5, str_63B8E0_2_D4d) : MiscText_Get(6, str_63B8E0_3_D4d);
                }
                Subtitle_ShowReplacing(id.raw(), 0, txt->GetText(), 2, 1);
#if U9_VER >= 118    // 1.07 forgets it
                delete txt;
#endif
                id.obj()->MaskFlags(0xffff7fff);
                bool locked = false;
                if (key.obj()->f14 & 0x200) locked = true;
                key.Destroy();
                if (locked) g_13259c4_D4d->GetRoot()->RefreshContainerGumps();
            } else {
                if (!g_ad1310_D4d->FindByName(str_63B8E0_4_D4d, &tr))
                    g_ad1324_D4d->PlayObjectSound(id, tr.id, 0);
                Txt_63B2A0_D4d *txt = Door_IsGate(id) ? MiscText_Get(0, str_63B8E0_5_D4d) : MiscText_Get(1, str_63B8E0_6_D4d);
                g_ae7c6c_D4d->Trigger_RunScript(id.raw(), 0, 0);
                Subtitle_ShowReplacing(id.raw(), 0, txt->GetText(), 2, 1);
#if U9_VER >= 118
                delete txt;
#endif
                return;
            }
        }
        mc = 0x8000;
        Usecode_TriggerDoor();
        g_ae7c6c_D4d->Trigger_RunScript(id.raw(), 0, 0);
    } else {
        mc = 0x8001;
        Usecode_TriggerDoor();
        g_ae7c6c_D4d->Trigger_RunScript(id.raw(), 1, 0);
    }
}
// 63D870 not named: Empty use handler of type 0x4C6.
void C_63D870_D4d::f63d870_D4d() {}
// 63D880 Usecode_UseLockpick: Empty use handler of the lockpick.
void C_63D870_D4d::Usecode_UseLockpick() {}

// swing angle of a door: the Euler angle about the axis its orientation block names
static inline float swing_63BD30(Obj_63BD30 *o) {
    Q_63BD30 q;
    o->GetRotation(&q);
    float a, b, c;
    q.GetEulerTransposed(&a, &b, &c);
    V3_63BD30 v;
    Door_GetSwingAxis(&v, o);
    float r;                       // not set when v is all zero (as in the original)
    if (v.x != 0.0f) r = b;
    if (v.y != 0.0f) r = c;
    if (v.z != 0.0f) r = a;
    return r;
}
// 63BD30 Usecode_TriggerDoor: Trigger handler of doors: 0 opens, 1 closes, 2 changes; 0x8000 takes the other half along; starts the closing timer.
void Use_63BD30::Usecode_TriggerDoor() {
    Slot_63BD30 s;
    bool timer = true;
    bool use = false;
    if (!(id.obj()->f14 & 0x10)) return;
    int link = 0;
    if (m0c & 0x8000) { m0c &= ~0x8000; link = 1; }
    if (id.getprop(0x3d) == 0) {
        Obj_63BD30 *o = id.obj();
        if (o->f14 & 1) {
            Subtitle_ShowReplacing(o, 0, "Doors that have their fixed flag set will not work properly.  Edit this door's properties and unselect the fixed flag.", 4, 1);
            return;
        }
        float h = swing_63BD30(o) - -10.0f;
        id.snd(0x3d, *(int *)&h);
    }
    if (m0c == 0 && !(id.obj()->f14 & 0x20000)) new Open_63BD30(this);
    if (m0c == 1 && (id.obj()->f14 & 0x20000)) new Close_63BD30(this);
    if (m0c == 2) {
        if (id.obj()->f14 & 0x20000) new Close_63BD30(this);
        else new Open_63BD30(this);
    }
    if (link) {
        s = Door_FindPartner(id);
        if (s.live()) {
            Proc_63BD30 *p = Process_FindFirstByObject(g_Recs_63BD30[s.v].obj, -1);
            use = true;
            while (p) {
                if (p->get18() == 0x35 || p->get18() == 0x36) use = false;
                if (p->get18() == 0xc5) { timer = false; if (m0c == 1) p->v2c(); }
                p = Process_FindNextByObject(g_Recs_63BD30[s.v].obj, -1);
            }
        }
    }
    Proc_63BD30 *p = Process_FindFirstByObject(g_Recs_63BD30[id.v].obj, -1);
    while (p) {
        if (p->get18() == 0xc5) { timer = false; if (m0c == 1) p->v2c(); }
        p = Process_FindNextByObject(g_Recs_63BD30[id.v].obj, -1);
    }
    if (timer && m0c == 0 && !(id.obj()->f14 & 0x20000)) new Timer_63BD30(id);
    if (link && use) {
        s.AssertValid();
        int k = m0c;
        g_Recs16_63BD30[g_Recs_63BD30[s.v].obj->w0a].Usecode_SendEvent(2, g_Recs_63BD30[s.v].obj, 0, k, 0);
    }
}

// ---- 654AD0
// 654AD0 AnimateClockProcess::Init: Slot 054: sets a random phase of the pendulum and runs once.
void MagicEyeProcess_652A80::Init_654AD0() {
    m170 = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12(1000);
    vf004();
}

// ---- 6542C0
// 6542C0 Usecode_PuzzleTimerAppear: Appear handler of the timer object: marks it as loaded and starts it, unless property 0x3F says that a script does that.
void Ctl_6542C0::Usecode_PuzzleTimerAppear() {
    unsigned p = slot.getprop(0x3f);
    if (p != 0) {
        if (flags == 1) {
            slot.AssertValid();
            g_Recs_652A80[slot.v].id->AddFlags(0x8000);
            if ((p & 2) == 0) {
                flags = 0x8000;
                Usecode_TriggerPuzzleTimer();
            }
        } else {
            slot.AssertValid();
            g_Recs_652A80[slot.v].id->MaskFlags(0xffff7fff);
        }
    }
}

// ---- 654330
// 654330 Usecode_TriggerPuzzleTimer: Trigger handler of the timer object: starts its process, or asks it to stop.
void Ctl_6542C0::Usecode_TriggerPuzzleTimer() {
    if (slot.getprop(0x3f) != 0) {
        if (flags & 0x8000) {
            slot.AssertValid();
            if ((g_Recs_652A80[slot.v].id->fl14 & 0x4000) == 0) {
                Aux_653C50 *p = new Aux_653C50(this);
            }
        } else {
            slot.AssertValid();
            if (g_Recs_652A80[slot.v].id->fl14 & 0x4000) {
                slot.AssertValid();
                g_Recs_652A80[slot.v].id->MaskFlags(0xffffbfff);
                slot.AssertValid();
                g_Recs_652A80[slot.v].id->AddFlags(0x10000);
            }
        }
    }
}

// ---- 653780
// 653780 Usecode_WatcherAppear: Appear handler of the Watcher: closes the lids, starts the process if it is active and sets its picture.
void Ctl_6542C0::Usecode_WatcherAppear() {
    if (flags) {
        slot.snd(0x3d, 0);
        slot.AssertValid();
        Obj_6542C0 *o = g_Recs_652A80[slot.v].id;
        if (!(o->fl14 & 0x8000))
            o->Watcher_SetLidsClosed();
        slot.AssertValid();
        if (g_Recs_652A80[slot.v].id->fl14 & 0x4000) {
            new MagicEyeProcess_652A80(&slot.v);
        }
        slot.AssertValid();
        if (g_Recs_652A80[slot.v].id->fl14 & 0x10000) {
            slot.AssertValid();
            g_Recs_652A80[slot.v].id->GetAppearance()->SetMaterialFrame(-1, 7);
        }
    }
}

// ---- 6538A0
// 6538A0 Usecode_TriggerWatcher: Trigger handler of the Watcher: switches it off, passes an order to its process, or changes its glow (orders 5 and 6).
void Ctl_6542C0::Usecode_TriggerWatcher() {
    switch ((flags >> 12) & 0xf) {
    case 0:
        slot.AssertValid();
        if (g_Recs_652A80[slot.v].id->fl14 & 0x4000)
            slot.snd(0x3d, -1);
        break;
    case 1: case 2: case 3: case 4:
        slot.snd(0x3d, flags);
        slot.AssertValid();
        if (!(g_Recs_652A80[slot.v].id->fl14 & 0x4000))
            new MagicEyeProcess_652A80(&slot.v);
        break;
    case 5:
        slot.AssertValid();
        if (g_Recs_652A80[slot.v].id->fl14 & 0x10000) {
            slot.AssertValid();
            g_Recs_652A80[slot.v].id->MaskFlags(0xfffeffff);
            slot.AssertValid();
            if (g_Recs_652A80[slot.v].id->fl14 & 0x10) {
                slot.AssertValid();
                g_Recs_652A80[slot.v].id->GetAppearance()->SetSwitchedTextures(1, 0);
            }
        }
        break;
    case 6:
        slot.AssertValid();
        if (!(g_Recs_652A80[slot.v].id->fl14 & 0x10000)) {
            slot.AssertValid();
            g_Recs_652A80[slot.v].id->AddFlags(0x10000);
            slot.AssertValid();
            if (g_Recs_652A80[slot.v].id->fl14 & 0x10) {
                slot.AssertValid();
                g_Recs_652A80[slot.v].id->GetAppearance()->SetSwitchedTextures(1, 1);
            }
        }
        break;
    }
}

// ---- 6545F0
// 6545F0 Sextant_CreateFromPoint: Creates the reading for a place in the world.
Coord_654500 * __stdcall Sextant_CreateFromPoint(V3_654500 v) {
    return new Coord_654500(v);
}

// ---- 654500_3
// 654500 SextantReading::SextantReading: Constructor: turns a place in the world into degrees and minutes north or south and east or west.
Coord_654500::Coord_654500(V3_654500 v) {
    m10 = (int)((v.x - 0xfb13) * 0.110091746f);
    m4 = (int)((v.y - 0x1156f) * 0.110091746f);
    if (m4 < -0x1518) m4 += 0x2a30;
    if (m10 > 0x2a30) m10 -= 0x5460;
    m8 = 'N';
    if (m4 < 0) { m8 = 'S'; m4 = -m4; }
    m14 = 'E';
    if (m10 < 0) { m14 = 'W'; m10 = -m10; }
    m0 = m4 / 60;
    m4 = m4 % 60;
    mc = m10 / 60;
    m10 = m10 % 60;
}
