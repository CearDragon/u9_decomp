#include "world/Trigger_54A530.h"
#include "world/Trigger_54F7B0.h"
#include "world/Trigger_54F850.h"

// 54F7B0 Trigger_MovieEndCallback: Runs slot A of the waiting object's SF trigger if the movie finished with flag set, else slot B, and turns the sound back on.
void __fastcall Trigger_MovieEndCallback(int flag) {
    g_Tpl_54F7B0->f30 = 0;
    ElemSlot_54F7B0 *s = &g_Tpl_54F7B0->s2c;
    if (g_Tpl_54F7B0->s2c.live()) {
        int obj = s->obj();
        s->Release(g_Tpl_54F7B0->s2c.v);
        s->v = 0;
        if (flag) g_Tpl_54F7B0->Trigger_RunScript(obj, 2, 0);
        else g_Tpl_54F7B0->Trigger_RunScript(obj, 3, 0);
    }
    if (g_Tpl_54F7B0->f30 == 0 && g_Tpl_54F7B0->f34 != 0) {
        g_Snd_54F7B0->SetPaused(0);
        g_Tpl_54F7B0->f34 = 0;
    }
}
inline int typ_54F350(Obj_C43 *o) {
    if (o->fl14 & 0x1000) {
        int r = o->GetProperty(0x20);
        if (!r) { r = Object_GetDefaultTransparency(o->w0a); if (!r) r = 0xb5; }
        return r;
    }
    return 0;
}
// 54EC00 Trigger_RevealObject: Script commands 0A/0C: brings a concealed object back (0A the same one, otherwise a fresh copy) with optional fade, growth and sound; waits with WaitToCreate if the place is blocked.
void Trig_54A530::Trigger_RevealObject(int p1, unsigned flags, Obj_C43 *obj) {
    if ((obj->fl14 & 0x40100) == 0x40100) {
        Hv3_ScaleItem pos = obj->GetPosition();
        if ((flags & 0xc000) != 0x4000 && !obj->CanBePlacedAt(&pos, 0)) {
            if ((flags & 0xc000) == 0x8000)
                new WaitToCreate((unsigned)obj, p1, (V3_WaitToCreate *)&pos, flags);
        } else {
            Mgr2_54A530 *m = (Mgr2_54A530 *)g_Av_54F350->mcc->md0;
            int k = (flags >> 4) & 0xf;
            if (p1 == 0xa) {
                obj->MaskFlags(0xfffbfeff);
                m->UnlinkObject(obj);
                Obj_C43 *o = m->v04(&pos, 0);
                if (o) {
                    g_Recs16_54F350[o->w0a].Usecode_SendEvent(0xd, o, 0, flags, 0);
                    switch (flags & 3) {
            case 1: {
                Process_StopByObject((int)o, 7);
                int t = typ_54F350(o);
                new FadeItem(o, 4000, 0xff, t, 0, 0);
                break;
            }
            case 2: {
                Process_StopByObject((int)o, 7);
                int t = typ_54F350(o);
                new FadeItem(o, 2000, 0xff, t, 0, 0);
                break;
            }
            }
            switch (flags & 0xc) {
            case 4: {
                Process_StopByObject((int)o, 8);
                Hv3_ScaleItem a(0.01f, 0.01f, 0.01f);
                ElemSlot s;
                s.set((int)o);
                Hv3_ScaleItem b;
                s.GetStore()->GetScaleFromProperties(o, &b);
                new ScaleItem((unsigned)o, 4000, a, b, 0, 0);
                break;
            }
            case 8: {
                Process_StopByObject((int)o, 8);
                Hv3_ScaleItem a(0.01f, 0.01f, 0.01f);
                ElemSlot s;
                s.set((int)o);
                Hv3_ScaleItem b;
                s.GetStore()->GetScaleFromProperties(o, &b);
                new ScaleItem((unsigned)o, 2000, a, b, 0, 0);
                break;
            }
            }
                }
                if (k)
                    o->PlaySoundByName(g_tabC_54A530[k], str_54A530_a, 0);
            } else {
                Qt_54A530 q;
                obj->GetRotation(&q);
                unsigned short w = obj->w0a;
                Nd_54A530 *n = m->CreateObject(w, obj->GetAppearanceNumber(), *(P3_54A530 *)&pos, obj->fl14 & 0x3d44b);
                n->SetLinkNumber(obj->GetLinkNumber());
                for (int i = 0; i < 29; i++) { int c = g_tabA_54A530[i]; if (c != 0x20 || !(flags & 3)) { int v = obj->GetProperty(c); n->SetProperty(c, v); } }
                { int j; int c; for (j = 0; (c = g_tabB_54A530[j]) != 0; j++) n->SetProperty(c, obj->GetProperty(c)); }
                Obj_C43 *o = m->v04(&pos, &q);
                switch (flags & 3) {
            case 1: {
                Process_StopByObject((int)o, 7);
                int t = typ_54F350(o);
                new FadeItem(o, 4000, 0xff, t, 0, 0);
                break;
            }
            case 2: {
                Process_StopByObject((int)o, 7);
                int t = typ_54F350(o);
                new FadeItem(o, 2000, 0xff, t, 0, 0);
                break;
            }
            }
            switch (flags & 0xc) {
            case 4: {
                Process_StopByObject((int)o, 8);
                Hv3_ScaleItem a(0.01f, 0.01f, 0.01f);
                ElemSlot s;
                s.set((int)o);
                Hv3_ScaleItem b;
                s.GetStore()->GetScaleFromProperties(o, &b);
                new ScaleItem((unsigned)o, 4000, a, b, 0, 0);
                break;
            }
            case 8: {
                Process_StopByObject((int)o, 8);
                Hv3_ScaleItem a(0.01f, 0.01f, 0.01f);
                ElemSlot s;
                s.set((int)o);
                Hv3_ScaleItem b;
                s.GetStore()->GetScaleFromProperties(o, &b);
                new ScaleItem((unsigned)o, 2000, a, b, 0, 0);
                break;
            }
            }
                if (k)
                    o->PlaySoundByName(g_tabC_54A530[k], str_54A530_b, 0);
            }
        }
    }
}
#ifdef U9_MODERN
struct Reg_4F72F0;
extern Reg_4F72F0 *g_Reg_4F72F0;   // 0x8515E8, the objects of the present map; 0 while the map changes
#endif
// 54F350 Trigger_ConcealObject: Script commands 09/0B: conceals (09) or destroys (other) an object after an optional fade, shrinking, sound or delay.
void Trig_54F350::Trigger_ConcealObject(int p1, unsigned flags, Obj_C43 *obj, unsigned p4) {
    int t[8] = { 2000, 2000, 3000, 3000, 3000, 3000, 5000, 5000 };
    int s = (flags >> 4) & 0xf;
    if (s)
        obj->PlaySoundByName(g_tab_54F350[s], str_54F350, 0);
    if (flags & 0xf) {
        Process_StopByObject((int)obj, -1);
        switch (flags & 3) {
        case 1: {
            int k = typ_54F350(obj);
            new FadeItem(obj, 4000, k, 0xff, p1, flags);
            p1 = 0;
            break;
        }
        case 2: {
            int k = typ_54F350(obj);
            new FadeItem(obj, 2000, k, 0xff, p1, flags);
            p1 = 0;
            break;
        }
        }
        switch (flags & 0xc) {
        case 4: {
            Hv3_ScaleItem a(*obj->GetScale());
            Hv3_ScaleItem b(0.01f, 0.01f, 0.01f);
            new ScaleItem((unsigned)obj, 4000, a, b, p1, flags);
            break;
        }
        case 8: {
            Hv3_ScaleItem a(*obj->GetScale());
            Hv3_ScaleItem b(0.01f, 0.01f, 0.01f);
            new ScaleItem((unsigned)obj, 2000, a, b, p1, flags);
            break;
        }
        }
    } else {
        if (s == 0)
            s = (p4 >> 4) & 0xf;
        if (s) {
            int d = t[s - 1];
            int e = 0;
            switch (p4 & 3) {
            case 2: e = 2000; break;
            case 1: e = 4000; break;
            }
            switch (p4 & 0xc) {
            case 8: if (e < 2000) e = 2000; break;
            case 4: if (e < 4000) e = 4000; break;
            }
            d -= e;
#ifdef U9_MODERN
            if (d > 0 && !g_Reg_4F72F0 && FIXED(FIX_FADE_LEAVE)) d = 0;   // the map is being left (GameWindow::ChangeMap): no process can hold its objects any more, so do not wait for the sound
#endif
            if (d > 0) {
                new DelayConcealDestroy(obj, p1, d);
                goto done;
            }
        }
        if (p1 == 9) {
            if ((obj->fl14 & 0x40100) != 0x40100)
                g_Recs16_54F350[obj->w0a].Usecode_SendEvent(0xe, obj, 0, flags, 0);
            Mgr_54F350 *m = g_Av_54F350->mcc->md0;
            Hv3_ScaleItem v = obj->GetPosition();
            if (obj->b14 & 0x10)
                m->DestroyInstance(obj, 1);
            obj->use(0x40100);
            m->UnlinkObject(obj);
            m->v04(&v, 0);
        } else {
            if ((obj->fl14 & 0x40100) != 0x40100)
                g_Recs16_54F350[obj->w0a].Usecode_SendEvent(0xe, obj, 0, flags, 0);
            g_Av_54F350->mcc->md0->DeleteObject_4C65B0(obj, 1);
        }
    }
done:;
}

/* 54F850: interpreter of the trigger scripts (5,210 B). Matched 2026-12-23 with two devices (user accepted; for the code review), both marked "device":
   tests whose two ends are the same. They change nothing in what the function does and leave no code; without them VC5 picks other registers.
   The natural form is not known. The idea for the pass block came from an outside solver of the puzzle package. */
typedef unsigned char u8;
typedef unsigned short u16;
inline void norm_54F850(int &a) {
    while (a > 360) a -= 360;
    while (a < 0) a += 360;
}
// 54F850 Trigger_RunScript: Script interpreter: loads the script named by property 0x3E or 0x3B of an object and executes its 6-byte commands, optionally from a label.
void Trig_54F850::Trigger_RunScript(Obj_54F850 *obj, int mode, unsigned start) {
    if (g_ena_54F850 == 1 && m38 == 0 && obj) {
        m18 = obj->GetLinkNumber();
        if (m18 || obj->w0a < 0x200) {
            int self = 1;
            int all = 0;
            m14 = 0;
            m08 = obj;
            m10 = 0;
            m0c = 0;
            int id;
            {
            int w[2];
            if (mode < 2) {
                unsigned v = obj->GetProperty(0x3e);
                w[0] = v & 0xffff;
                w[1] = v >> 16;
            } else {
                unsigned v = obj->GetProperty(0x3b);
                w[0] = v & 0xffff;
                w[1] = v >> 16;
                mode -= 2;
            }
            id = w[mode];
            }
            if (id) {
                *m00 = 0xff;
                m40->v10(id, m00, 0x1fe, 0);
                Op_54F850 *p = (Op_54F850 *)m00;
                int reset = 0;
                int radius = 0x500;
                P3_54F850 pos = obj->GetPosition();
                m04 = 0;
                if (start) p = (Op_54F850 *)go(start);
                m3c = 0;
                while (p && !m3c) {
                    int pass = 0;
                    unsigned op = p->op;
                    if (op == 0xff) break;
                    g_flag_54F850 = 0;
                    switch (op) {
                    case 0:
                        break;
                    case 0x52: {
                        u16 n = p->v12.n;
                        int k = p->w4 & 0x3000;
                        Obj_54F850 *av = g_Av_54F850->Avatar_GetObject(); Npc_54F850 *npc = av->GetNpcRecord_4BF6A0();
                        if (k == 0) {
                            if (npc->w3c < n) n = npc->w3c;
                            npc->w3a = n;
                        }
                        else if (k == 0x1000) npc->IncreaseMaxMana(n);
                        else npc->DecreaseMaxMana(n);
                        break;
                    }
                    case 0x3f: {
                        unsigned t = p->v15.n * 9000;
                        if ((p->w4 & 0x8000)) g_clk_54F850->ma8 += t;
                        else g_clk_54F850->ma8 = t;
                        if (g_clk_54F850->ma8 > 0xc59dd8) g_clk_54F850->ma8 = 0xc59dd8;
                        break;
                    }
                    case 0x30:
                        if (p->type != 0xd7) goto deflt;
                        if (m08->fl14 & 0x10) {
                            if (p->w4 == 0) m08->ObjectGump_CloseForObject();
                            else {
                                g_use_54F850 = p->w4;
                                m38 = 1;
                                u16 old = m08->w0a;
                                m08->w0a = 0xd7;
                                g_sys_54F850->m360 = m08;
                                m08->Use(0);
                                m08->w0a = old;
                                m38 = 0;
                                g_use_54F850 = 0;
                                Slot_54F850 s;
                                s.set((int)m08);
                                s.SetProperty(0x59, 1);
                            }
                        }
                        break;
                    case 0x37:
                        if (cmp_54F850(str_54F850_name, str_54F850_none)) {
                            m30 = 1;
                            if (!m34) {
                                g_snd_54F850->SetPaused(1);
                                m34 = 1;
                            }
                            if (g_win_54F850) g_win_54F850->StopMoving(0);
                            m2c.set((int)m08);
                            Movie_Play(p->w4, Trigger_MovieEndCallback_54F7B0);
                        }
                        break;
                    case 0xd: {
                        int n = p->fl.id;
                        u8 b = p->fl.val;
                        g_flags_54F850->Set_6159F0(n, b);
                        break;
                    }
                    case 0x2c: {
                        unsigned v = p->w4;
                        if (v & 0x8000) radius = v & 0x7fff;
                        else radius = v << 7;
                        if (radius == 0) radius = 0x500;
                        break;
                    }
                    case 0x13:
                        reset = 1;
                        break;
                    case 0x14: {
                        unsigned v = p->w4;
                        self = v & 1;
                        m14 = v & 2;
                        all = p->w4 & 4;
                        break;
                    }
                    case 0x11:
                        m18 = p->w4;
                        break;
                    case 0x12: {
                        unsigned v = p->w4;
                        if (v < 0x8000) m18 += v;
                        else m18 = m18 - (v & 0x7fff);
                        break;
                    }
                    case 0x17:
                        p = (Op_54F850 *)go(p->w4);
                        break;
                    case 0x21:
                        if (p->w4 && p->w4 < 0x400) {
                            freeList();
                            m10 = (Obj_54F850 **)new int[p->w4];
                            m0c = 0;
                            pass = true;
                        }
                        break;
                    case 0x33:
                        if (g_sndOn_54F850) {
                            int n = p->v13.n;
                            int ch = p->v13.hi;
                            g_snd_54F850->PlayInterfaceSample(n, 0, &ch, g_vol_54F850);
                        }
                        break;
                    case 0x4c:
                        if (g_sndOn_54F850) {
                            int n = p->v13.n;
                            int ch = p->v13.hi;
                            g_snd_54F850->PlayInterfaceSample(n, 1, &ch, g_vol_54F850);
                        }
                        break;
                    case 0x4d:
                        if (g_sndOn_54F850) {
                            int ch = p->v13.hi;
                            g_snd_54F850->StopInterfaceSound(ch);
                        }
                        break;
                    case 0x35:
                        if (g_sndOn_54F850) {
                            int n = p->v8.lo;
                            int t = p->v8.hi;
                            g_snd_54F850->StartMusic(m08->GetLinkNumber(), 1, n, t * 100);
                        }
                        break;
                    case 0x36:
                        if (g_sndOn_54F850) g_snd_54F850->StopMusic(m08->GetLinkNumber(), p->w4 * 100);
                        break;
                    case 0x3e: {
                        Top_54F850 *o = g_stk_54F850->GetRoot();
                        o->md8->SetSoundsEnabled(0);
                        Avatar_WearArmorSet_5B7220(p->w4);
                        o->md8->SetSoundsEnabled(1);
                        break;
                    }
                    case 0x60: {
                        NpcR_54F850 *r = g_npcs_54F850->GetAI(0);
                        if (!r) break;
                            NpcO_54F850 *o = r->m14;
                            if (p->w4 & 1) o->v1e8(0);
                            else o->v1e8(1);
                        break;
                    }
                    case 0x5f: {
                        Obj_54F850 *av = g_Av_54F850->Avatar_GetObject(); Npc_54F850 *npc = av->GetNpcRecord_4BF6A0();
                        int n = p->v8.lo;
                        if (!(p->w4 & 0x8000)) n = -n;
                        n += npc->w3a;
                        npc->setMana(n);
                        break;
                    }
                    case 0x5e:
                        if (p->w4 & 1) g_win_54F850->m50 = 0;
                        else g_win_54F850->m50 = 1;
                        break;
                    case 0x1f: {
                        int n = p->v8.lo;
                        if (n == 0) n = g_Av_54F850->mcc->m20;
                        int npc = Map_GetManager_4DF250_7(n);
                        g_sys_54F850->CollectMapNpcs(g_tab1_54F850[n]);
                        if (!npc) {
                            if (p) break;               // device: a test with two equal ends, no code
                            break;
                        }
                        Obj_54F850 *t = Scan_54F850().FindByLinkAndType(npc, lev(p), 0x46e);
                        if (!t) break;
                        new Arr_54F850(npc, t, p->w4, m08);
                        freeList();
                        return;
                    }
                    case 0x2a: {
                        int k = p->lev;
 int lv = m18;
                        unsigned ty = p->type;
                        if (k) lv = lv + k - 0x10;
                        FireMissile_Launch(p->w4, obj, lv, ty, obj->GetLinkNumber());
                        break;
                    }
                    case 0x31: {
                        int n = p->type;
                        if (n < 0x160) {
                            int k = p->v8.lo;
                            if (p->w4 & 0x100) g_sched_54F850->PushSchedule(n, k);
                            else g_sched_54F850->ReplaceSchedule(n, k);
                        }
                        break;
                    }
                    case 0x2f:
                        g_flag_54F850 = lev(p);
                        break;
                    case 0x64:
                        if (*g_64_54F850) g_flag_54F850 = 1;
                        break;
                    case 0xe:
                    case 0x5b: {
                        int n = p->fc.id;
                        unsigned need = p->fc.val;
                        unsigned got = g_flags_54F850->Get_6159D0(n);
                        if (op == 0x5b) need += 8;
                        if (p->w4 & 0x1000) {
                            if (got < need) g_flag_54F850 = 1;
                        } else {
                            if (got > need) g_flag_54F850 = 1;
                        }
                        break;
                    }
                    case 0x5c: {
                        int a = p->w4 & 1;
                        int b = p->w4 & 2;
                        g_Av_54F850->mc0->m110 = 0;
                        if (a) g_Av_54F850->mc0->m110 = 1;
                        g_Av_54F850->mc0->m114 = 0;
                        if (b) g_Av_54F850->mc0->m114 = 1;
                        break;
                    }
                    case 0x3a: {
                        u16 k = p->v12.n;
                        u16 t = g_clk_54F850->ma8 / 9000;
                        if (p->w4 & 0x1000) {
                            if (t < k) g_flag_54F850 = 1;
                        } else {
                            if (t > k) g_flag_54F850 = 1;
                        }
                        break;
                    }
                    case 0x4b: {
                        unsigned k = p->v12.n;
                        unsigned ty = p->type;
                        Obj_54F850 *npc = g_Av_54F850->Avatar_GetObject();
                        unsigned lv = lev(p);
                        Obj_54F850 *o;
                        if (lv == 0) o = npc->FindContainedType(ty);
                        else o = npc->FindContainedByClassThenType(ty, lv);
                        unsigned n = 0;
                        if (o) n = o->GetProperty(0x11);
                        if (p->w4 & 0x1000) {
                            if (n < k) g_flag_54F850 = 1;
                        } else {
                            if (n > k) g_flag_54F850 = 1;
                        }
                        break;
                    }
                    case 0x58: {
                        u16 v = p->v8.lo;
                        if (v) {
                            Top_54F850 *o = g_stk_54F850->GetRoot();
                            int ok = 1;
                            for (int i = 0; i < 8; i++) {
                                if ((v & 1) && !o->md8->IsElementEnabled(g_idx_54F850[i])) ok = 0;
                                v >>= 1;
                            }
                            if (ok) g_flag_54F850 = 1;
                        }
                        break;
                    }
                    case 0x61: {
                        u16 k = p->st.val;
                        Obj_54F850 *av = g_Av_54F850->Avatar_GetObject(); Npc_54F850 *npc = av->GetNpcRecord_4BF6A0();
                        u16 which = p->st.which; u16 val = 0;
                        switch (which) {
                        case 0: val = npc->m28; break;
                        case 1: val = npc->m2c; break;
                        case 2: val = npc->m30; break;
                        case 3: val = npc->m124[0]; break;
                        case 4: val = npc->m124[1]; break;
                        case 5: val = npc->m124[2]; break;
                        case 6: val = npc->m124[3]; break;
                        case 7: val = npc->m134; break;
                        }
                        if (p->w4 & 0x1000) {
                            if (val < k) g_flag_54F850 = 1;
                        } else {
                            if (val > k) g_flag_54F850 = 1;
                        }
                        break;
                    }
                    case 0x62: {
    u16 val = p->st.val;
    Obj_54F850 *av = g_Av_54F850->Avatar_GetObject(); Npc_54F850 *npc = av->GetNpcRecord_4BF6A0();
    u16 which = p->st.which;
    int *t = 0;
    switch (which) {
    case 0: t = &npc->m28; break;
    case 1: t = &npc->m2c; break;
    case 2: t = &npc->m30; break;
    case 3: t = &npc->m124[0]; break;
    case 4: t = &npc->m124[1]; break;
    case 5: t = &npc->m124[2]; break;
    case 6: t = &npc->m124[3]; break;
    case 7: t = &npc->m134; break;
    }
    u16 how = p->st.how;
    switch (how) {
    case 2: if (val == 0 || val == 1 || val == 2 || val == 3) *t = val; break;
    case 1: if (*t > 0) *t = *t - 1; break;
    case 0: if (*t < 3) *t = *t + 1; break;
    }
    switch (which) {
    case 2: npc->SetIntelligence(*t); break;
    case 1: npc->SetDexterity(*t); break;
    case 0: npc->SetStrength(*t); break;
    }
    break;
}
                    case 0x53: {
                        u16 k = p->v12.n;
                        Obj_54F850 *av = g_Av_54F850->Avatar_GetObject(); Npc_54F850 *npc = av->GetNpcRecord_4BF6A0();
                        u16 mana = npc->w3a;
                        if (p->w4 & 0x1000) {
                            if (mana < k) g_flag_54F850 = 1;
                        } else {
                            if (mana > k) g_flag_54F850 = 1;
                        }
                        break;
                    }
                    case 0x34:
                        g_npcs_54F850->SendIdleNpcsToCombat();
                        break;
                    case 0x63: {
                        u16 v = p->w4;
                        int dir = 1;
                        if (v & 0x80) dir = -1;
                        int a = v & 0x7f;
                        int b = (v >> 8) & 0x7f;
                        if (a && b) g_wea_54F850.StartScreenFade(a, b, dir);
                        else if (dir > 0) g_wea_54F850.SetScreenBlack();
                        else g_wea_54F850.ClearScreenFade();
                        break;
                    }
case 0x20: pass = 1; break;
case 0x26: case 0x32: pass = 1; break;
default: deflt: pass = 1;
                    }
                    if (pass) {
                        m1c = 0; m20 = 1000000000.0f;
                        Obj_54F850 **list = m10;
                        unsigned ty = p->type;
                        unsigned data = p->w4;
                        int lv;
                        // device: both arms equal, no code (p->lev is read either way)
                        if ((char)pass && (char)ty) lv = p->lev; else lv = p->lev;
                        if (list && op != 0x21) {
                            for (unsigned i = 0; i < m0c; list++, i++) Trigger_SendToObject(op, data, *list);
                            freeList();
                        } else {
                            Obj_54F850 *arr[768];
                            if (ty != 0x1fff) {
                                if (lv) {
                                    Scan_54F850().CollectByLinkNearInMap(arr, 768, g_Av_54F850->mcc, &pos, radius, lv += m18 - 0x10);
                                    for (list = arr; *list; list++) {
                                        Obj_54F850 *o = *list;
                                        if ((int)g_recs_54F850[o->w0a].w4 == (int)ty && (all || (o->fl14 & 0x10) || (o->fl14 & 0x40000)) && (o != obj || self))
                                            Trigger_SendToObject(op, data, o);
                                    }
                                } else {
                                    Scan_54F850().CollectOfTypeNearInMap(arr, 768, g_Av_54F850->mcc, &pos, radius, ty, 1);
                                    for (list = arr; *list; list++) {
                                        Obj_54F850 *o = *list;
                                        if ((all || (o->fl14 & 0x10) || (o->fl14 & 0x40000)) && (o != obj || self))
                                            Trigger_SendToObject(op, data, o);
                                    }
                                }
                            } else if (lv) {
                                Scan_54F850().CollectByLinkNearInMap(arr, 768, g_Av_54F850->mcc, &pos, radius, lv += m18 - 0x10);
                                for (list = arr; *list; list++) {
                                    Obj_54F850 *o = *list;
                                    if ((all || (o->fl14 & 0x10) || (o->fl14 & 0x40000)) && (o != obj || self))
                                        Trigger_SendToObject(op, data, o);
                                }
                            }
                        }
                        if (op == 0x1d && m1c) {
float t = m24 * -57.2957763671875f; int h = (int)t; int a = (data & 0x1ff) - h;
                            norm_54F850(a);
                            int b = (int)(m08->GetRotation().GetYaw() * 57.2957763671875f);
                            norm_54F850(b);
                            a -= b;
                            norm_54F850(a);
                            int r = a;
                            if (a > 180) r = (360 - a) | 0x200;
                            r |= data & 0xf800;
                            Process_StopByObject_576E50((int)m08, 5);
                            new ItemTurner(r, (int)m08, 0);
                        }
                    }
                    if (op == 0x4f) {
                        if (g_flag_54F850) {
                            if ((p->w4 & 0x8000)) p = (Op_54F850 *)go(1);
                            else p = (Op_54F850 *)go(0);
                        }
                    } else if (op == 0x29 || op == 0x3b) {
                        if (g_flag_54F850) p = (Op_54F850 *)go(p->v13.hi);
                    } else if (op == 0xe || op == 0x3a || op == 0x45 || op == 0x46 || op == 0x47 || op == 0x48 || op == 0x4b
                               || op == 0x53 || op == 0x58 || op == 0x5a || op == 0x5b || op == 0x61 || op == 0x64) {
                        if (g_flag_54F850) p = (Op_54F850 *)go(p->v13.hi);
                    } else if (op == 0x1a) {
                        if (g_flag_54F850) p = (Op_54F850 *)go(p->la.lab);
                    } else if (op == 0x15 || op == 0x2d || op == 0x2f) {
                        int hit = 0;
                        unsigned lab = p->cm.lab;
                        unsigned n = p->cm.n;
                        switch (p->cm.how) {
                        case 0: if (g_flag_54F850 == n) hit = 1; break;
                        case 1: if (g_flag_54F850 != n) hit = 1; break;
                        case 2: if (g_flag_54F850 > n) hit = 1; break;
                        case 3: if (g_flag_54F850 < n) hit = 1; break;
                        case 4: if (g_flag_54F850 >= n) hit = 1; break;
                        case 5: if (g_flag_54F850 <= n) hit = 1; break;
                        }
                        if (hit) p = (Op_54F850 *)go(lab);
                    }
                    if (p) p++;
                }
                if (reset) obj->SetLinkNumber(0);
                freeList();
            }
        }
    }
}
