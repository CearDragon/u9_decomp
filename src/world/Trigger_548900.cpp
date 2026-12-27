#include "world/Trigger_548900.h"
#include "world/TriggerContext.h"

// 548900 Trigger_SpecialFunction: Runs one of the built-in special functions 0 to 23 for scripts: lights, camera roll, Raven's voyage, taking and giving back the inventory, new start values of the Avatar and more.
void __fastcall Trigger_SpecialFunction(int op, int arg)
{
    switch (op) {
    case 0:
        ShrineCleansing_Start_630EC0(arg);
        return;
    case 1:
        g_Lights_548900.MarkAllDirty(0, 0);
        return;
    case 2:
        g_Av_548900->mbc->SetRoll(3.14159274f);
        return;
    case 3:
        g_Av_548900->mbc->SetRoll(0);
        return;
    case 4:
    case 5:
    case 6: {
        Obj_548900 *o = (Obj_548900 *)arg;
        ElemSlot_548900 s;
        s.set(o);
        V3f_548900 pos(s.obj()->GetPosition());
        Light_548900 *l = 0;
        switch (op) {
        case 4:
            l = new Light_548900(0xff, 0x40, 0x40, pos, 10.0f, 500.0f, 0);
            break;
        case 5:
            l = new Light_548900(0xff, 0xff, 0xff, pos, 10.0f, 500.0f, 0);
            break;
        case 6:
            l = new Light_548900(0x84, 0x84, 0xff, pos, 10.0f, 500.0f, 0);
            break;
        }
        HObj_548900 *h = o->GetAppearance();
        float z = (o->type < 0x200 ? h->fc8 : h->ff8 - h->fec) * 1.2f;
        float *q = &z;
        l->SetOffset(V3f_548900(0, 0, *q));
        g_Lights_548900.AttachLight(l, s, 0);
        return;
    }
    case 7: {
        ElemSlot_548900 s;
        s.set((Obj_548900 *)arg);
        g_Lights_548900.RemoveLightOfObject(s, 0);
        return;
    }
    case 8:
        if (g_NpcMgr_548900->IsAvatarWeaponDrawn() == 0) {
            L20_548900 l(1, 0, 0, 0, 0, 0, 0);
            l.m14 |= 0x20;
            char c = 0;
            KeyCommand_ToggleWeapon(&c, l);
        }
        return;
    case 12: {
        Npc_548900 *n = &g_NpcTable_548900[9];
        Obj_548900 *a = g_NpcTable_548900->GetObject_4F1D90();
        Obj_548900 *b = n->GetObject_4F1D90();
        if (a && b) {
            P3p_548900 pos = a->GetPosition_4BE730_2();
            Obj_548900 *c = a->FirstChild();
            while (c) {
                Obj_548900 *cur = c;
                c = c->NextSibling();
                cur = cur->RemoveFromContainerTo(1, pos, 1);
                ElemSlot_548900 s;
                s.set(cur);
                if (g_Recs16_548900[s.obj()->type].w4 == 0x1593) {
                    s.Destroy();
                } else {
                    s.snd(10, 1);
                    s.snd(0x70, 0);
                    s.snd(0x74, 0);
                    char r;
                    b->AddItem(cur, &r, 0);
                }
            }
            Rr_548900 *r = g_ObjMgr_548900->GetRoot();
            r->d8->EnableElement(5, 0);
            r->d8->EnableElement(7, 0);
            r->d8->EnableElement(6, 0);
            r->d8->EnableElement(10, 0);
            r->RefreshContainerGumps();
            g_Obj6_548900->Set_6159F0(0x17a, 1);
#if U9_VER >= 107
            g_Spells_548900->TerminateAllSpells();
#endif
        }
        return;
    }
    case 13: {
        Npc_548900 *n = &g_NpcTable_548900[9];
        Obj_548900 *a = g_NpcTable_548900->GetObject_4F1D90();
        Obj_548900 *b = n->GetObject_4F1D90();
        if (a && b) {
            Rr_548900 *r = g_ObjMgr_548900->GetRoot();
            r->d8->EnableElement(5, 1);
            r->d8->EnableElement(7, 1);
            r->d8->EnableElement(6, 1);
            r->d8->EnableElement(10, 1);
            r->d8->SetEffectsEnabled(0);
            r->d8->SetSoundsEnabled(0);
            Inventory_GiveBackMarkedItems(b, a);
            r->d8->SetEffectsEnabled(1);
            r->d8->SetSoundsEnabled(1);
            r->d8->PlaySound_5AF190(8);
            r->RefreshContainerGumps();
            g_Obj6_548900->Set_6159F0(0x17a, 0);
        }
        return;
    }
    case 14: {
        Obj_548900 *a = g_NpcTable_548900->GetObject_4F1D90();
        if (a) {
            Obj_548900 *c = a->FirstChild();
            while (c) {
                if (c->type == 0x1311 || c->type == 0x1669) {
                    c = c->NextSibling();
                } else {
                    c = c->RemoveFromContainer(1, 1);
                    Object_DeleteFromMap(c, 0);
                    c = a->FirstChild();
                }
            }
            g_ObjMgr_548900->GetRoot()->RefreshContainerGumps();
        }
        return;
    }
    case 15:
        g_Glob_548900->PlaceInNearestBed();
        return;
    case 16:
        g_Glob_548900->LeaveSeatOrBed(1);
        return;
    case 17: {
        Rr_548900 *r = g_ObjMgr_548900->GetRoot();
        r->d8->GetElement(8)->OpenJournal();
        g_NpcTable_548900->hp = 0;
        return;
    }
    case 18: {
        Conv_548900 *c = g_Av_548900->mc0->m1c;
        if (c)
            StartScreenEffect(c);
        return;
    }
    case 19: {
        Conv_548900 *c = g_Av_548900->mc0->m1c;
        if (c) {
            c->ReleaseControl();
            delete c;
            g_Av_548900->mc0->m1c = 0;
        }
        return;
    }
    case 20: {
        Rr_548900 *r = g_ObjMgr_548900->GetRoot();
        if (r && r->d8) {
            r->d8->SetEffectsEnabled(0);
            r->d8->SetSoundsEnabled(0);
        }
        Npc_548900 *n = g_NpcTable_548900;
        n->mana = 0;
        n->baseMaxMana = 0;
        n->maxMana = 0;
        n->SetStrength(0);
        n->SetDexterity(0);
        n->SetIntelligence(0);
        switch (g_Obj6_548900->Get_6159D0(0x1e0)) {
        case 0:
            n->IncreaseIntelligence(2);
            n->IncreaseMaxMana(5);
            break;
        case 1:
            n->IncreaseDexterity(2);
            n->IncreaseMaxMana(5);
            break;
        case 2:
            n->IncreaseStrength(2);
            n->IncreaseMaxMana(5);
            break;
        case 3:
            n->IncreaseIntelligence(1);
            n->IncreaseDexterity(1);
            n->IncreaseMaxMana(5);
            break;
        case 4:
            n->IncreaseStrength(1);
            n->IncreaseDexterity(1);
            n->IncreaseMaxMana(5);
            break;
        case 5:
            n->IncreaseStrength(1);
            n->IncreaseIntelligence(1);
            n->IncreaseMaxMana(5);
            break;
        case 6:
            n->IncreaseStrength(1);
            n->IncreaseIntelligence(1);
            n->IncreaseDexterity(1);
            break;
        case 7:
            n->IncreaseMaxMana(15);
            break;
        }
        if (r && r->d8) {
            r->d8->SetEffectsEnabled(1);
            r->d8->SetSoundsEnabled(1);
        }
        return;
    }
    case 21:
        g_ae7c58_548900 = 1;
        if (g_NpcTable_548900->IsInConversation())
            g_Tele_548900->m3c = 1;
        if (g_NpcTable_548900[9].IsInConversation())
            g_Tele_548900->m3c = 1;
        return;
    case 22: {
        Npc_548900 *n = g_NpcTable_548900;
        ElemSlot_548900 a;
        a.set(g_NpcTable_548900[0xb9].GetObject_4F1D90());
        AI_548900 *t = MovingSupport_FindByCarrier(a);
        if (t)
            t->v30(7, 0, 0, 0);
        ElemSlot_548900 b;
        b.set(n->GetObject_4F1D90());
        a.obj()->GetAppearance()->UpdatePose(0, 0);
        L1_548900 l;
        MarkerPolygon_FindFirstInObject(&l, g_Recs_548900[a.v].id, 0x85, 0);
        float tmp[3];
        P3i_548900 p(l.GetCornerPosition(tmp));
        Quat_548900 q = l.GetRotation();
        float ang = q.GetYaw();
        Ent_548900 *e = b.obj()->GetActorControl();
        V3f_548900 v(p);
        v.z = v.z - 32.0f;
        e->me8->we8(&v, ang - -1.57079637f, 0);
        return;
    }
    case 23:
        g_ae7c5c_548900 = 1;
    }
}

// 549BF0 not named: Start-up code: computes 200 * 1.25 = 250 into AE7C64; no reader found.
void FUN_00549bf0() { float t = g_f74EA98 * g_f74EA9C; g_fAE7C64 = t + g_f74EA98; }
// 549C10 not named: Start-up code: computes 450 * 1.5 = 675 into AE7C60; no reader found.
void FUN_00549c10() { float t = g_f74EA94 * g_f74EAA0; g_fAE7C60 = t + g_f74EA94; }
// 549CD0 TriggerContext::~TriggerContext: Frees the command buffer.
void Ptr_549CD0::reset() { FUN_007108e0(p); p = 0; }
// 54BF40 Point3_Set: Sets three coordinates, the third from a 16 bit value, and returns the point.
Ent_54BF40 *Ent_54BF40::Point3_Set(int x, int y, short z) { a = x; b = y; c = z; return this; }
// 54D1E0 Object_GetTranslucency: Returns property 0x20 of a translucent object, else the default of its type or 0xB5; 0 for an opaque object.
int __fastcall Object_GetTranslucency(Obj_54D1E0 *o) {
    int r;
    if (o->flags & 0x1000) {
        r = ((Node_4BEB20 *)o)->GetProperty(0x20);
        if (r == 0) {
            r = Object_GetDefaultTransparency(o->id);
            if (r == 0) return 0xb5;
        }
    } else {
        r = 0;
    }
    return r;
}
// 549C80 TriggerContext::TriggerContext: Constructor: allocates the buffer for 85 commands.
Grid_549C80 *Grid_549C80::TriggerContext() {
    f30 = 0;
    cells = new Cell_549C80[85];
    return this;
}
// 549D00 TriggerContext::SaveState: Takes over the running state of the trigger engine so that another script can run.
void Cpy_549D00::SaveState() {
    int t = g_pSrc_549D00->w[0];
    g_pSrc_549D00->w[0] = w[0];
    w[0] = t;
    w[1] = g_pSrc_549D00->w[1];
    w[2] = g_pSrc_549D00->w[2];
    w[3] = g_pSrc_549D00->w[3];
    w[4] = g_pSrc_549D00->w[4];
    w[5] = g_pSrc_549D00->w[5];
    w[6] = g_pSrc_549D00->w[6];
    w[7] = g_pSrc_549D00->w[7];
    w[8] = g_pSrc_549D00->w[8];
    w[9] = g_pSrc_549D00->w[9];
    w[10] = g_pSrc_549D00->w[10];
    w[11] = g_pSrc_549D00->w[14];
}
// 549530 RavenVoyage_StopActivities: Ends the schedules of Raven (9) and the ship (185) before a map change.
void RavenVoyage_StopActivities() {
    Rec_549530 *r = &g_Npcs_549530->r[185];
    r->f4 = 0;
    r->w4c = 0;
    g_Mgr_837BA0->UpdateNpc(185);
    r = &g_Npcs_549530->r[9];
    r->f4 = 0;
    r->w4c = 0;
    g_Mgr_837BA0->UpdateNpc(9);
}
// 549E40 TriggerContext_Push: Takes a context from the pool or makes one, saves the state of the trigger engine in it and returns it. No caller found, inlined.
Item_549C80 *TriggerContext_Push() {
    Item_549C80 *o = g_Pool_AE7C70;
    if (o == 0) {
        o = new Item_549C80;
    } else {
        g_Pool_AE7C70 = o->next;
    }
    Item_549C80 *s = g_Tpl_AE7C6C;
    Cell_549C80 *c = s->cells; s->cells = o->cells; o->cells = c;
    o->w[0] = g_Tpl_AE7C6C->w[0];
    o->w[1] = g_Tpl_AE7C6C->w[1];
    o->w[2] = g_Tpl_AE7C6C->w[2];
    o->w[3] = g_Tpl_AE7C6C->w[3];
    o->w[4] = g_Tpl_AE7C6C->w[4];
    o->w[5] = g_Tpl_AE7C6C->w[5];
    o->w[6] = g_Tpl_AE7C6C->w[6];
    o->w[7] = g_Tpl_AE7C6C->w[7];
    o->w[8] = g_Tpl_AE7C6C->w[8];
    o->w[9] = g_Tpl_AE7C6C->w[9];
    o->w[10] = ((int *)g_Tpl_AE7C6C)[14];
    return o;
}
