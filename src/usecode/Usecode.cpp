#include "usecode/Usecode_4C4E40.h"
#include "io/MemoryMappedFile_5E5390.h"
#include "usecode/Usecode_5E6800.h"
#include "usecode/Usecode_5E6860.h"
#include "usecode/Usecode_5EA220.h"

// 62D680 Usecode_UseAlchemyLab: Use handler of the alchemy lab: turns the flask and the reagent on the table into a potion.
void Slot_4C4E40::Usecode_UseAlchemyLab()
{
    Slot_4C4E40 s, s893, s892, s890, s897, s894, s896, s891, s895, un, it;
    int found = 0;
    Iter_62D680 iter;
    {
        V3_62D680 q;
        it = iter.FirstNearInMap(g_Mgr_62D680->map, obj()->GetPosition(&q), 0x40, 1, -1);
    }
    while (it.live()) {
        V3_62D680 tmp;
        V3_62D680 c, b, d;
        b.AssignFromPoint(*it.obj()->GetPosition(&tmp));
        c = b;
        c.z = c.z - -1.0f;
        d = b;
        d.z = d.z - 50.0f;
        Body_62D680 *body = GetCollisionBody();
        if (body && body->IsSegmentBlocked(&c, &d, 1.0f, 0)) {
            switch (it.obj()->type) {
            case 0x890: s890.ObjectRef_Assign(&it); break;
            case 0x893: s893.ObjectRef_Assign(&it); break;
            case 0x892: s892.ObjectRef_Assign(&it); break;
            case 0x897: s897.ObjectRef_Assign(&it); break;
            case 0x896: s896.ObjectRef_Assign(&it); break;
            case 0x891: s891.ObjectRef_Assign(&it); break;
            case 0x894: s894.ObjectRef_Assign(&it); break;
            case 0x895: s895.ObjectRef_Assign(&it); break;
            case 0x31e:
            case 0x15fb: s.ObjectRef_Assign(&it); break;
            }
        }
        it = iter.NextNear();
    }
    if (s.live()) {
        if (!s893.live() && !s892.live() && s890.live() && !s897.live() && !s894.live() && !s896.live() && !s891.live() && !s895.live()) {
            s890.Destroy();
            s.SetType(0x341);
            found = 1;
        } else if (!s893.live() && !s892.live() && !s890.live() && !s897.live() && !s894.live() && !s896.live() && s891.live() && !s895.live()) {
            s891.Destroy();
            s.SetType(0x342);
            found = 1;
        } else if (!s893.live() && !s892.live() && !s890.live() && !s897.live() && !s894.live() && s896.live() && !s891.live() && !s895.live()) {
            s896.Destroy();
            s.SetType(0x344);
            found = 1;
        } else if (!s893.live() && !s892.live() && !s890.live() && !s897.live() && s894.live() && !s896.live() && !s891.live() && !s895.live()) {
            s894.Destroy();
            s.SetType(0x345);
            found = 1;
        } else if (!s893.live() && s892.live() && !s890.live() && !s897.live() && !s894.live() && !s896.live() && !s891.live() && !s895.live()) {
            s892.Destroy();
            s.SetType(0x346);
            found = 1;
        } else if (!s893.live() && !s892.live() && !s890.live() && s897.live() && !s894.live() && !s896.live() && !s891.live() && !s895.live()) {
            s897.Destroy();
            s.SetType(0x347);
            found = 1;
        } else if (s893.live() && !s892.live() && !s890.live() && !s897.live() && !s894.live() && !s896.live() && !s891.live() && !s895.live()) {
            s893.Destroy();
            s.SetType(0x348);
            found = 1;
        } else {
            if (s893.live())
                s893.Destroy();
            if (s892.live())
                s892.Destroy();
            if (s890.live())
                s890.Destroy();
            if (s897.live())
                s897.Destroy();
            if (s894.live())
                s894.Destroy();
            if (s896.live())
                s896.Destroy();
            if (s891.live())
                s891.Destroy();
            if (s895.live())
                s895.Destroy();
            s.SetType(0x343);
        }
    }
    if (found) {
        struct { int r; char pad[36]; } e;
        if (!g_Res_62D680->FindByName(s_Reserved0_62D680, &e.r))
            g_Snd_62D680->PlayObjectSound(*this, e.r, 0);
    } else {
        struct { int r; char pad[36]; } e;
        if (!g_Res_62D680->FindByName(s_Reserved1_62D680, &e.r))
            g_Snd_62D680->PlayObjectSound(*this, e.r, 0);
    }
}
// 4C4E40 ObjectHandle::GetCollisionBody: Returns the collision body of the object, 0 if it has none.
Body_62D680 *Slot_4C4E40::GetCollisionBody()
{
    if (live()) {
        Node_4C4E40 *n = node();
        if (n) {
            Hold_4C4E40 *h = reg()->GetSlot(n);
            if (h)
                return h->GetOrCreateBody(0);
        }
    }
    return 0;
}

struct Own_5E5E40 { void Usecode_AnimateChestOfFour(); };
// 5E5E40 Usecode_AnimateChestOfFour: Would start the process for a chest of four drawers; it is not in the script table. Unused.
void Own_5E5E40::Usecode_AnimateChestOfFour() { new Chest_5E5E40((int *)this); }

struct Own_5E66C0 { void Usecode_UseWardrobe(); };
// 5E66C0 Usecode_UseWardrobe: Opens or closes a wardrobe when it is used.
void Own_5E66C0::Usecode_UseWardrobe() { new Ward_5E66C0((int *)this, 0); }

struct Own_5E6760 { void Usecode_RestoreWardrobe(); };
// 5E6760 Usecode_RestoreWardrobe: Shows the doors of a wardrobe as they were when the object is loaded.
void Own_5E6760::Usecode_RestoreWardrobe() { new Ward_5E66C0((int *)this, 1); }

// 5E6800 not named: Script for event 4 of object type 0x3F3: passes a value of the first object's body to the second; the purpose is unclear.
void Use_D3h::f5e6800_D3h() { if (b.id()) b.f4c4660(*this); }
// 5E6830 Object_SetSwingBits: Stores a number from 0 to 15 in bits 14 to 17 of the object flags; three of them are the strength of a push.
void __fastcall Object_SetSwingBits(Obj_D3h *o, int n) { o->clrf(0xfffc3fff); o->setf((n & 0xf) << 14); }
// 5E6900 Usecode_ResetPressurePlate: Sets the count of the pressure plate to 0 when it is loaded.
void Use_D3h::Usecode_ResetPressurePlate() { if (mc == 1) setprop(0x3d, 0); }
// 5E8B60 Usecode_UseValve: Use handler of the valve: turns it a quarter around with a UseValveProcess and runs its trigger, once only.
void Use_D3h::Usecode_UseValve()
{
    AssertValid();
    if (!(id()->flags & 0x4000)) {
        AssertValid();
        id()->setf(0x4000);
        g_trig_D3h->Trigger_RunScript(id(), 0, 0);
        P3_D3h t;
        Proc_D3h *p = ItemMover_StartMoveAndRotate(*(EN_D3h *)this, Get()->GetPosition(&t), 0.0f, Ax_D3h(0, 1, 0), 0.000628318548f, 0x18, 1.57079637f);
        Proc_D3h *q = new Valve_D3h(this);
        q->vf024(p);
    }
}
// 5E8D40 Usecode_EatFood: Use handler of food: heals the Avatar by 1 to 5, deletes the item and plays the eating sound.
void Use_D3h::Usecode_EatFood()
{
    AssertValid();
    if (!(id()->flags & 1)) {
        Obj_D3h *r = g_Av_D3h->Avatar_GetObject();
        Npc_D3h *n = r->GetNpcRecord();
        int q = rand() * 5 / 32767;
        n->AddHP(q + 1);
        Destroy();
        g_Mgr_D3h->GetRoot()->RefreshContainerGumps();
        r->PlaySoundByName(s_Reserved3_D3h, s_Avatar_D3h, 0);
    }
}
// 5E93C0 Usecode_StartFloating: Handler for the appearing of an item in the world: starts its FloatingItemProcess.
void Use_D3h::Usecode_StartFloating() { if (mc == 1) new Floating_D3h(this); }
// 5E94E0 Usecode_TouchShrine: Contact handler of the shrine of Compassion: compares it with the object the interface has selected and returns the result.
int Use_D3h::Usecode_TouchShrine() { return Game_IsItemDragged(b.id()); }
// 5E96F0 Usecode_ReadSign: Use handler of a sign: shows its text (property 0x4D) above it for length / 10 + 2 seconds and runs its trigger.
void Use_D3h::Usecode_ReadSign()
{
    int n = getprop(0x4d);
    if (n > 0) {
        char *t = Books_GetText_42E560_4(n);
        if (t) {
            Subtitle_ShowReplacing(id(), s_sign_D3h, t, strlen(t) / 10 + 2, 1);
            operator delete(t);
        }
    }
    g_trig_D3h->Trigger_RunScript(id(), 0, 0);
}
// 5E9770 Usecode_StartSkeletonReform: Handler for the appearing of an object: starts the process that lets a destroyed skeleton rise again.
void Use_D3h::Usecode_StartSkeletonReform() { if (mc) new SkelReform_D3h(*(EI_D3h *)this); }
// 5E97E0 Usecode_LightAreaAppear: Handler for the appearing or leaving of an invisible light area: enters it in the list of the renderer or takes it out, unless it is switched off.
void Use_D3h::Usecode_LightAreaAppear()
{
    P3v_D3h t;
    if (mc == 1) {
        AssertValid();
        if (!(id()->flags & 0x4000)) {
            int a = getprop(0x61);
            int c = getprop(0x62);
            g_Lights_D3h.AddLightArea(*Get()->posv(&t), a, ((Bits_D3h *)&c)->lo, ((Bits_D3h *)&c)->hi);
        }
    } else {
        AssertValid();
        if (!(id()->flags & 0x4000)) g_Lights_D3h.RemoveLightAreaAt(*Get()->posv(&t));
    }
}
// 5E98B0 Usecode_LightAreaTrigger: Trigger handler of the invisible light area: switches it on (0) or off and stores that in flag 0x4000.
void Use_D3h::Usecode_LightAreaTrigger()
{
    P3v_D3h t;
    if (mc == 0) {
        AssertValid();
        if (id()->flags & 0x4000) {
            AssertValid();
            id()->clrf(0xffffbfff);
            int a = getprop(0x61);
            int c = getprop(0x62);
            g_Lights_D3h.AddLightArea(*Get()->posv(&t), a, ((Bits_D3h *)&c)->lo, ((Bits_D3h *)&c)->hi);
        }
    } else {
        AssertValid();
        if (!(id()->flags & 0x4000)) {
            AssertValid();
            id()->setf(0x4000);
            g_Lights_D3h.RemoveLightAreaAt(*Get()->posv(&t));
        }
    }
}
// 5E9D40 Usecode_ColorFieldAppear: Handler for the appearing or leaving of an invisible object that the renderer keeps in a list; hides the object itself.
void Use_D3h::Usecode_ColorFieldAppear()
{
    if (mc == 1) {
        setprop(0x20, 0x100);
        g_Lights_D3h.AddDarknessSource(*(EI_D3h *)this);
    } else
        g_Lights_D3h.RemoveDarknessSource(*(EI_D3h *)this);
}
// 5E9DA0 Usecode_DamageCobweb: Damage handler of cobwebs: plays a sound and changes the web into its next state of destruction; the last one can be walked through.
void Use_D3h::Usecode_DamageCobweb()
{
    struct { int t; char pad[0x24]; } r;
    if (!g_Res_D3h->FindByName(s_Hit_D3h, &r.t)) g_Snd_D3h->PlayObjectSound(*(EN_D3h *)this, r.t, 0);
    AssertValid();
    unsigned k = id()->w0a;
    switch (k) {
    case 0x541:
        become(0x1519);
        break;
    case 0xbb4:
        become(0x151a);
        break;
    case 0x151a:
        AssertValid();
        id()->clrf(~2);
        become(0x151b);
        break;
    case 0x1519:
        AssertValid();
        id()->clrf(~2);
        become(0x1518);
        break;
    }
}
// 5E9EA0 Usecode_FireCannon: Use handler of a cannon: takes a cannonball near it, shoots it 2000 units in its direction with smoke and sound, or runs the "empty" trigger.
void Use_D3h::Usecode_FireCannon()
{
    AssertValid();
    Obj_D3h *o = Object_FindNearestOfType(0x1075, 0x200, id()->GetPosition(), 0x200, 0x15, 0, -1);
    if (!o) {
        g_trig_D3h->Trigger_RunScript(id(), 1, 0);
        return;
    }
    o->setf(0x4000);
    o->clrf(~2);
    AssertValid();
    id()->inner()->UpdatePose(0, 0);
    Loc_D3h l;
    MarkerPolygon_FindFirstInObject(&l, id(), 0x2a, 0);
    V3_D3h p = l.GetCornerPosition();
    ES_D3h s;
    s.set(o);
    {
        P3b_D3h pi(p);
        s.tele(&pi, 0);
    }
    AssertValid();
    Q_D3h q = id()->GetRotation();
    float h = q.angle() - -3.14159274f;
    Mtx_D3h m;
    m.SetIdentity();
    m.Rotate(0x7a, h);
    Dir_D3h d(m.m[0][1], m.m[1][1], m.m[2][1]);
    d.Scale(2000.0f);
    V3_D3h e(p);
    e.Add(d);
    Proc_D3h *c;
    {
        P3b_D3h pj(e);
        c = ItemMover_StartMove(*(EN_D3h *)&s, pj, 0x302, 0.375f);
    }
    c->SetDoneCallback(0x1c, 0, 0);
    c->SetStepCallback(0x1b, 0, 0);
    c->SetName(s_CannonBall_D3h);
    int n = g_Lst_D3h->CreateTrail(0x14, 0xff, 0x4000);
    c->m158 = n;
    g_Lst_D3h->AddImageAtObject(n, *(EN_D3h *)&s, Ax_D3h(1, 1, 1), 0xa0, 0);
    c->m15c = 2000;
    Effect_SpawnOnObject(8, 0, *(EN_D3h *)&s, 3.0f, 20.0f, 20.0f, 0, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    AssertValid();
    id()->PlaySoundByName(s_SpellFX1_D3h, 0, 0);
    g_trig_D3h->Trigger_RunScript(id(), 0, 0);
}
// 5EB340 Usecode_SoundEmitter: Handler for the appearing or leaving of an invisible sound source: starts or stops its sound with radius, volume and number from its properties.
void Use_D3h::Usecode_SoundEmitter()
{
    AssertValid();
    if ((id()->flags & 0x40100) == 0x40100) return;
    int h;
    if (mc == 1) {
        setprop(0x20, 0x100);
        AssertValid();
        P3m_D3h t, v;
        v.AssignFromPoint(*id()->posm(&t));
        int a = getprop(0x90);
        int b = getprop(0x91);
        int c = getprop(0x92);
        int d = getprop(0x94);
        if (!d) d = 100;
        if (c && !g_Snd_D3h->PlaySampleAt(c - 1, v, &h, 0, a, b, d)) setprop(0x93, h);
    } else {
        h = getprop(0x93);
        g_Snd_D3h->RemovePlacedSound(h);
    }
}
// 5EB460 Usecode_IgnoreTouch: Empty contact handler, so that these seven types do not use the handler of their base type.
void Use_D3h::Usecode_IgnoreTouch() {}
// 5EBFB0 Usecode_UseTelescope: Use handler of the telescope: runs its trigger script.
void Use_D3h::Usecode_UseTelescope() { g_trig_D3h->Trigger_RunScript(id(), 0, 0); }

// 5E9D00 Usecode_UseAnimal: Use handler of animals: tells the AI of the creature that it was used.
void Use_5E6860::Usecode_UseAnimal()
{
    AssertValid();
    NpcEnt_5E6860 *n = g_Npc_5E6860->GetAI(g_Recs_5E6860[v].id->w0a);
    if (n)
        n->v48();
}
// 5E8030 Usecode_PushHangingItem: Gives a hanging object a push when it is used and runs its trigger script.
void Use_5E6860::Usecode_PushHangingItem()
{
    AssertValid();
    g_Recs_5E6860[v].id->AddFlags(0x8000);
    AssertValid();
    g_Recs_5E6860[v].id->AddFlags(0x10000);
    g_trig_5E6860->Trigger_RunScript(g_Recs_5E6860[v].id, 0, 0);
}
// 5E80A0 Usecode_HitHangingItem: Gives a hanging object the hardest push.
void Use_5E6860::Usecode_HitHangingItem()
{
    if (m10 & 0xf) {
        AssertValid();
        g_Recs_5E6860[v].id->AddFlags(0x8000);
        AssertValid();
        g_Recs_5E6860[v].id->AddFlags(0x10000);
        AssertValid();
        g_Recs_5E6860[v].id->AddFlags(0x20000);
    }
}
// 5E6860 Usecode_PressurePlate: Counts objects on a pressure plate and runs script 0 for the first arrival and script 1 for the last departure.
void Use_5E6860::Usecode_PressurePlate()
{
    AssertValid();
    Hold_5E6860 *h = g_Recs_5E6860[v].id->GetAppearance();
    int n = getprop(0x3d);
    if (m10 == 0) {
        n--;
        if (n < 1)
            n = 0;
        setprop(0x3d, n);
        if (n != 0)
            return;
        h->SetMaterialFrame(-1, n);
        g_trig_5E6860->Trigger_RunScript(g_Recs_5E6860[v].id, 1, n);
    } else if (m10 == 1) {
        n++;
        setprop(0x3d, n);
        if (n != 1)
            return;
        h->SetMaterialFrame(-1, n);
        g_trig_5E6860->Trigger_RunScript(g_Recs_5E6860[v].id, 0, 0);
    }
}
// 5E7F60 Usecode_StartHangingItem: Starts the swinging of a hanging object when it is loaded.
void Use_5E6860::Usecode_StartHangingItem()
{
    if (mc == 1)
        new HI_5E6860(this);
}
#if U9_VER >= 118
// 5E9C60 Usecode_StartMonsterGenerator: Handler for the appearing of a monster generator in the world: starts its process unless it is switched off.
void Use_5E6860::Usecode_StartMonsterGenerator()
{
    if (mc == 1) {
        AssertValid();
        if (!(g_Recs_5E6860[v].id->flags & 0x4000))
            new MGP_5E6860(this);
    }
}
#endif
// 5E8CA0 Usecode_UseBandages: Use handler of bandages: heals the Avatar by 1 (dirty) or 5 to 10 (clean) and deletes one.
void Use_5E8CA0::Usecode_UseBandages()
{
    Npc_5E8CA0 *n = g_Av_5E8CA0->Avatar_GetObject()->GetNpcRecord();
    AssertValid();
    if (g_Recs_5E6860[v].id->w0a == 0xc36) {
        n->AddHP(1);
    } else {
        AssertValid();
        if (g_Recs_5E6860[v].id->w0a == 0xc35)
            { int q = rand() * 6 / 32767; n->AddHP(q + 5); }
    }
    Destroy();
    g_Mgr_5E8CA0->GetRoot()->RefreshContainerGumps();
}
// 5E8DD0 Usecode_EatPoisonedFood: Use handler of the poisoned bread: poisons the Avatar with strength 5 and plays the eating sound; the item stays.
void Use_5E8CA0::Usecode_EatPoisonedFood()
{
    Rec_5E8CA0 *r = g_Av_5E8CA0->Avatar_GetObject();
    NpcEnt_5E6860 *e = g_Npc2_5E8CA0->GetAI(0);
    r->GetNpcRecord();
    AssertValid();
    int d;
    if (g_Recs_5E6860[v].id->w0a != 0x1311)
        { int q = rand() * 6 / 32767; d = q + 5; }
    else
        d = 5;
    g_Npc2_5E8CA0->ApplyPoison(e, d);
    r->Play(str_Reserved3_5E8CA0, str_Avatar_a_5E8CA0, 0);
}
// 5E8E70 Usecode_DrinkAlcohol: Use handler of bottles and ale: heals the Avatar by 1 to 5, deletes the item and plays the drinking sound.
void Use_5E8CA0::Usecode_DrinkAlcohol()
{
    Rec_5E8CA0 *r = g_Av_5E8CA0->Avatar_GetObject();
    Npc_5E8CA0 *n = r->GetNpcRecord();
    int q = rand() * 5 / 32767; n->AddHP(q + 1);
    Destroy();
    g_Mgr_5E8CA0->GetRoot()->RefreshContainerGumps();
    r->Play(str_Reserved2_5E8CA0, str_Avatar_b_5E8CA0, 0);
}
// 5E9500 Usecode_ReadBook: Use handler of a book: opens the book window with the text of property 0x4D and runs its trigger.
void Use_5E9500::Usecode_ReadBook()
{
    int n = getprop(0x4d);
    if (g_Svc_5E9500 == 0 && n > 0) {
        g_Svc_5E9500 = new Svc_5E9500(g_Mgr_5E9500->GetRoot(), n + 1, 0);
        g_Svc_5E9500->m1ac = g_Recs_5E6860[v].id;
    }
    g_trig_5E6860->Trigger_RunScript(g_Recs_5E6860[v].id, 0, 0);
}
// 5E88D0 HangingItem::PlayCreak: Plays the creak of a swinging sign with a volume and pitch that follow the swing.
void __fastcall Use_5E88D0::PlayCreak(char c, int a)
{
    AssertValid();
    unsigned id = g_Recs_5E6860[v].id->w0a;
    if (id == 0x242 || id == 0x24d || id == 0x251 || id == 0x256 || id == 0x33d ||
        id == 0x4db || id == 0x4dc || id == 0x4dd || id == 0x4de || id == 0x4df ||
        id == 0x4e0 || id == 0x4e1 || id == 0x4e2 || id == 0x4e3 || id == 0x4e4 ||
        id == 0x4e5 || id == 0x519 || id == 0x51a || id == 0x99e || id == 0x9a0 ||
        id == 0x9a4 || id == 0x9a5 || id == 0x99f || id == 0xdd7 || id == 0xdd8 ||
        id == 0x11e7 || id == 0x11e8) {
        struct { int t; char pad[0x24]; } r;
        g_Res_5E88D0->FindByName(str_Snd_5E88D0, &r.t);
        g_Snd_5E88D0->PlayObjectSound(*this, r.t, 0);
        g_Snd_5E88D0->SetObjectVolume(*this, c);
        g_Snd_5E88D0->SetObjectPitch(*this, a);
    }
}
#if U9_VER >= 118
// 5E9A30 MonsterGeneratorProcess::Run: With the chance of the generator creates one monster of its kind if fewer than its limit are near, and ends.
void MGP_5E6860::Run()
{
    int n = m_d8.getprop(0x81);
    if (n > 0) {
        int q = rand() * 100 / 32767;
        if (q + 1 <= n) {
            int k = m_d8.getprop(0x80);
            int t = g_tab_5E6860[k];
            if (k > 0 && t > 0) {
                Obj_5E6860 *out[100];
                Cell_5E6860 c;
                m_d8.AssertValid();
                int cnt = c.CollectOfTypeNear(out, 100, g_Recs_5E6860[m_d8.v].id->GetPosition(), 0x76c, t, 1);
                if (cnt < m_d8.getprop(0x82)) {
                    m_d8.AssertValid();
                    Elem_5E6860 e = Object_CreateAt(t, g_Recs_5E6860[m_d8.v].id->GetPosition(), 2);
                    if (e.live()) {
                        int p = m_d8.getprop(0x83);
                        e.AssertValid();
                        g_Recs_5E6860[e.v].id->SetLinkNumber(p);
                        switch (t) {
                        case 0xc2:
                            e.AssertValid();
                            g_Recs_5E6860[e.v].id->AddFlags(0x4000);
                            break;
                        case 0x2e:
                            e.AssertValid();
                            g_Recs_5E6860[e.v].id->AddFlags(0x1000);
                            break;
                        }
                        e.AssertValid();
                        g_Npc_5E6860->ResetSide(g_Npc_5E6860->GetAI(g_Recs_5E6860[e.v].id->w0a));
                    }
                }
            }
        }
    }
    vf02C();
}
#else
// 1.07 (5DAE50): there is no process of its own; the handler creates the monster at once.
void Use_5E6860::Usecode_StartMonsterGenerator()
{
    if (mc != 1) return;
    AssertValid();
    if (g_Recs_5E6860[v].id->flags & 0x4000) return;
    int n = getprop(0x81);
    if (n > 0) {
        int q = rand() * 100 / 32767;
        if (q + 1 <= n) {
            int k = getprop(0x80);
            int t = g_tab_5E6860[k];
            if (k > 0 && t > 0) {
                Obj_5E6860 *out[100];
                Cell_5E6860 c;
                AssertValid();
                int cnt = c.CollectOfTypeNear(out, 100, g_Recs_5E6860[v].id->GetPosition(), 0x76c, t, 1);
                if (cnt < getprop(0x82)) {
                    AssertValid();
                    Elem_5E6860 e = Object_CreateAt(t, g_Recs_5E6860[v].id->GetPosition(), 2);
                    if (e.live()) {
                        int p = getprop(0x83);
                        e.AssertValid();
                        g_Recs_5E6860[e.v].id->SetLinkNumber(p);
                        switch (t) {
                        case 0xc2:
                            e.AssertValid();
                            g_Recs_5E6860[e.v].id->AddFlags(0x4000);
                            break;
                        case 0x2e:
                            e.AssertValid();
                            g_Recs_5E6860[e.v].id->AddFlags(0x1000);
                            break;
                        }
                        e.AssertValid();
                        g_Npc_5E6860->ResetSide(g_Npc_5E6860->GetAI(g_Recs_5E6860[e.v].id->w0a));
                    }
                }
            }
        }
    }
}
#endif

// 5EB470 Usecode_TouchSpike: Contact handler of spikes: damages what touches them by property 0x10, or 10, with damage type 5.
void Cls_5EA410::Usecode_TouchSpike()
{
    if (m10 == 1) {
        char c = 10;
        int p = getprop(0x10);
        if (p)
            c = (char)p;
        Obj_5EA220 *o0 = g_Recs_5EA220[a].id;
        b.AssertValid();
        Obj_5EA220 *o1 = g_Recs_5EA220[b.v].id;
        int n = c;
        if (n > 255)
            n = 255;
        g_Recs16_5EA220[o1->type].Usecode_SendEvent(6, o1, o0, n, 5);
    }
}
// 5EA220 Cannonball_OnFlightStep: Callback 0x1B for each step of a cannonball: keeps its trail, ends the smoke after 2 s and lets it fall after 300 units.
void Proc_5EA220::Cannonball_OnFlightStep(int)
{
    if (m_d8.live()) {
        m_d8.AssertValid();
        if (g_Recs_5EA220[m_d8.v].id->flags & 0x10) {
            int h = m_158;
            g_List_5EA220->AddImageAtObject(h, (SlotCp_5EA220 &)m_d8, Vi3_5EA220(1, 1, 1), 0xa0, 1);
            if (m_15c > 0) {
                if (m_15c > g_83d3a0_5EA220)
                    m_15c -= g_83d3a0_5EA220;
                else {
                    m_15c = 0;
                    Effect_StopByObject(m_d8);
                }
            }
            if (m_e0 < 300.0f) {
                m_e0 = 300.0f;
                m_10c -= 0.00625f;
            }
        }
    }
}
// 5EB1A0 Usecode_DropEgg: Drop handler of eggs: marks the pan of dough under it with one or two eggs and deletes the egg.
void Cls_5EA410::Usecode_DropEgg()
{
    AssertValid();
    Vx_5EAA60 tmp, b, c, d;
    struct { float p[3]; int r; char pad[36]; } e;
    b.AssignFromPoint(*((Obj4_5EAA60 *)g_Recs_5EA220[a].id)->GetPosition(&tmp));
    c = b;
    c.z = c.z - g_m10_5EAA60;
    d = b;
    d.z = 0.0f;
    Big_5EAA60 *big = GetCollisionBody();
    big->CastSphere(e.p, &c, &d, 10.0f, 0);
    if (big->m110) {
        Obj5_5EB1A0 *o = (Obj5_5EB1A0 *)big->m110->m14;
        if (o) {
            if (o->type == 0x15f7) {
                if (o->flags & 0x4000) {
                    if (!(o->flags & 0x8000)) {
                        o->MaskFlags(0xffffbfff);
                        o->SetLinkNumber(0x5d4);
                    }
                    o->AddFlags(0x8000);
                } else
                    o->AddFlags(0x4000);
                Destroy();
                SlotS_5EAA60 s;
                s.set(o);
                if (!g_Res_5EAA60->FindByName(s_Reserved6_5EB1A0, &e.r))
                    g_Snd_5EAA60->PlayObjectSound(s, e.r, 0);
            }
        }
    }
}
// 5EA8E0 Usecode_UseSink: Use handler of a sink: fills the first empty flask or bucket within 64 units and runs its trigger.
void Cls_5EA410::Usecode_UseSink()
{
    SlotN_5EA8E0 s;
    AssertValid();
    Iter_5EA8E0 it;
    V3p_5EA8E0 tmp;
    s = it.FirstNearInMap(g_Mgr_5EA8E0->map, ((Obj6_5EA8E0 *)g_Recs_5EA220[a].id)->GetPosition(&tmp), 0x40, 1, -1);
    unsigned short ty = 0x2fa;
    while (s.live()) {
        s.AssertValid();
        if (g_Recs_5EA220[s.v].id->type == 0x31e) {
            s.SetType(0x15fb);
            break;
        }
        s.AssertValid();
        if (g_Recs_5EA220[s.v].id->type == ty) {
            s.SetType(0x31d);
            break;
        }
        s = it.NextNear();
    }
    g_Wtc_5EA8E0->Trigger_RunScript(g_Recs_5EA220[a].id, 0, 0);
}
// 5EAC20 Usecode_UseFlaskOfWater: Use handler of the flask of water: pours it into a pan of flour or a bread pan within 64 units.
void Cls_5EA410::Usecode_UseFlaskOfWater()
{
    int found = 0;
    SlotN_5EA8E0 s;
    AssertValid();
    Iter_5EA8E0 it;
    V3p_5EA8E0 tmp;
    struct { int r; char pad[36]; } e;
    s = it.FirstNearInMap(g_Mgr_5EA8E0->map, ((Obj6_5EA8E0 *)g_Recs_5EA220[a].id)->GetPosition(&tmp), 0x40, 1, -1);
    while (s.live()) {
        s.AssertValid();
        if (g_Recs_5EA220[s.v].id->type == 0x15f8) {
            s.SetType(0x15f7);
            found = 1;
            if (!g_Res_5EAC20->FindByName(s_Reserved2_5EAC20, &e.r))
                g_Snd_5EAC20->PlayObjectSound(s, e.r, 0);
            break;
        }
        s.AssertValid();
        if (g_Recs_5EA220[s.v].id->type == 0x1277) {
            s.SetType(0x15f9);
            found = 1;
            if (!g_Res_5EAC20->FindByName(s_Reserved3_5EAC20, &e.r))
                g_Snd_5EAC20->PlayObjectSound(s, e.r, 0);
            break;
        }
        s = it.NextNear();
    }
    if (found)
        SetType(0x31e);
    g_Wtc_5EA8E0->Trigger_RunScript(g_Recs_5EA220[a].id, 0, 0);
}
// 5EAFB0 Usecode_UseFlour: Use handler of the flour sack: puts flour into a pan of water or a bread pan within 64 units; the sack is not used up.
void Cls_5EA410::Usecode_UseFlour()
{
    SlotN_5EA8E0 s;
    AssertValid();
    Iter_5EA8E0 it;
    V3p_5EA8E0 tmp;
    struct { int r; char pad[36]; } e;
    s = it.FirstNearInMap(g_Mgr_5EA8E0->map, ((Obj6_5EA8E0 *)g_Recs_5EA220[a].id)->GetPosition(&tmp), 0x40, 1, -1);
    unsigned short ty = 0x1277;
    while (s.live()) {
        s.AssertValid();
        if (g_Recs_5EA220[s.v].id->type == 0x15f9) {
            s.SetType(0x15f7);
            if (!g_Res_5EAC20->FindByName(s_Reserved7_5EAFB0, &e.r))
                g_Snd_5EAC20->PlayObjectSound(s, e.r, 0);
            break;
        }
        s.AssertValid();
        if (g_Recs_5EA220[s.v].id->type == ty) {
            s.SetType(0x15f8);
            if (!g_Res_5EAC20->FindByName(s_Reserved8_5EAFB0, &e.r))
                g_Snd_5EAC20->PlayObjectSound(s, e.r, 0);
            break;
        }
        s = it.NextNear();
    }
    g_Wtc_5EA8E0->Trigger_RunScript(g_Recs_5EA220[a].id, 0, 0);
}
