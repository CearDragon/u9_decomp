#include "world/Trigger_5510A0.h"
static inline Ctx_5510A0 *getctx() {
    Ctx_5510A0 *c;
    if (g_Pool_5510A0 == 0) c = new Ctx_5510A0;
    else { c = g_Pool_5510A0; g_Pool_5510A0 = c->next; }
    c->SaveState();
    return c;
}
static inline void putctx(Ctx_5510A0 *c) {
    Hdr_5510A0 *t = g_trig_5510A0->cells;
    g_trig_5510A0->cells = c->cells;
    c->cells = t;
    g_trig_5510A0->w04 = c->w[0];
    g_trig_5510A0->m8 = (Obj_5510A0 *)c->w[1];
    g_trig_5510A0->mc = c->w[2];
    g_trig_5510A0->m10 = (Obj_5510A0 **)c->w[3];
    g_trig_5510A0->m14 = c->w[4];
    g_trig_5510A0->m18 = c->w[5];
    g_trig_5510A0->m1c = (Obj_5510A0 *)c->w[6];
    *(int *)&g_trig_5510A0->m20 = c->w[7];
    *(int *)&g_trig_5510A0->m24 = c->w[8];
    g_trig_5510A0->m28 = c->w[9];
    g_trig_5510A0->m38 = c->w[10];
    c->next = g_Pool_5510A0;
    g_Pool_5510A0 = c;
}
static inline void unpack(unsigned c, float &r, float &g, float &b) {
    b = (c & 0x1f) * 0.0322580636f;
    c >>= 5;
    g = (c & 0x1f) * 0.0322580636f;
    c >>= 5;
    r = (c & 0x1f) * 0.0322580636f;
}
static inline unsigned pack(float r, float g, float b) { return ((((int)(r * 31.0f) << 5) | (int)(g * 31.0f)) << 5) | (int)(b * 31.0f); }
static inline float fab(float x) { return x < 0.0f ? -x : x; }
static inline void hit(Obj_5510A0 *o, Obj_5510A0 *src, int n, int k) { if (n > 0xff) n = 0xff; g_R16_5510A0[o->w0a].Usecode_SendEvent(6, o, src, n, k); }
static inline void opac(Obj_5510A0 *obj, int v) {
    obj->SetProperty(0x20, v);
    if (!v) obj->MaskFlags(0xffffefff);
    else obj->AddFlags(0x1000);
}
static inline unsigned fmap(unsigned f) {
    unsigned r = 0;
    for (int i = 0; i < 12; i++)
        if (g_in_5510A0[i] & f) r |= g_out_5510A0[i];
    return r;
}
// 5510A0 Trigger_SendToObject: Carries out one script command on one object (large switch over the command number).
void Trig_5510A0::Trigger_SendToObject(int cmd, unsigned flags, Obj_5510A0 *obj) {
    V3_5510A0 a, b;
    switch (cmd) {
    case 10:
    case 12:
        if (obj->id() != 0x457 && obj->id() != 0x15e8) Trigger_RevealObject(cmd, flags, obj);
        return;
    }
    if (m14 == 0 && (obj->fl() & 0x40100) == 0x40100) return;
    switch (cmd) {
    case 1: {
        Ctx_5510A0 *c = getctx();
        g_R16_5510A0[obj->id()].Usecode_SendEvent(2, obj, 0, flags, 0);
        putctx(c);
        break;
    }
    case 2:
        setq(obj, flags);
        break;
    case 9:
    case 11:
        if (obj->id() != 0x457 && obj->id() != 0x15e8) Trigger_ConcealObject(cmd, flags, obj, 0);
        break;
    case 5:
        g_Av_5510A0->mcc->md0->ChangeAppearance(obj, flags, 0);
        break;
    case 4:
        obj->w0a = flags;
        break;
    case 6: {
        unsigned r = 0;
        for (int i = 0; i < 12; i++)
            if (g_in_5510A0[i] & flags) r |= g_out_5510A0[i];
        obj->AddFlags(r);
        break;
    }
    case 7: {
        unsigned r = 0;
        for (int i = 0; i < 12; i++)
            if (g_in_5510A0[i] & flags) r |= g_out_5510A0[i];
        obj->MaskFlags(~r);
        break;
    }
    case 8: {
        unsigned r = 0;
        for (int i = 0; i < 12; i++)
            if (g_in_5510A0[i] & flags) r |= g_out_5510A0[i];
        unsigned old = obj->fl() & 0x7d54a;
        obj->MaskFlags(0xfff82ab5);
        obj->AddFlags(old ^ r);
        break;
    }
    case 0x15:
        if ((obj->fl() & 0x40100) != 0x40100) g_flag_5510A0++;
        break;
    case 0x2d:
        if ((obj->fl() & 0x40100) == 0x40100) return;
        if (obj->fl() & 0x4000) g_flag_5510A0++;
        break;
    case 3: {
        unsigned v = flags >> 4;
        int k = g_prop_5510A0[flags & 0xf];
        obj->SetProperty(k, v);
        if (k == 0x53 && v) g_q844_5510A0->Add_4B6EF0(obj);
        break;
    }
    case 0x18:
        obj->SetProperty(0x3c, flags);
        break;
    case 0x19:
        obj->SetProperty(0x3c, obj->GetProperty(0x3c) + 1);
        break;
    case 0x1a:
        if (!getfl()) {
            unsigned v = (flags >> 4) & 0xff;
            unsigned c = obj->GetProperty(0x3c);
            if (flags & 1) {
                if (c < v) setfl();
            } else {
                if (c > v) setfl();
            }
        }
        break;
    case 0x1c: {
        Obj_5510A0 *o = Map_FindByClassAndLinkNear(g_Av_5510A0->mcc, (flags >> 4) & 0xfff, 0x46e, obj->GetPosition(), 0x500);
        if (o) {
            P3_5510A0 pos = o->GetPosition();
            if (flags & 8) pos.z = obj->w08;
            Q_5510A0 q;
            if (flags & 4) q = o->GetRotation();
            else q = obj->GetRotation();
            if ((flags & 3) && !obj->CanBePlacedAt(&pos, &q)) {
                if ((flags & 3) != 2) {
                    g_trig_5510A0->Trigger_RunScript(obj, 3, 0);
                    return;
                }
                int ok = 0;
                for (int r = 1; r < 6 && !ok; r++) {
                    for (int i = 0; i < 8; i++) {
                        P3_5510A0 t = pos;
                        t.x += g_dx_5510A0[i] * r * 5;
                        t.y += g_dy_5510A0[i] * r * 5;
                        if (obj->CanBePlacedAt(&t, &q)) {
                            pos = t;
                            ok = 1;
                            break;
                        }
                    }
                }
                if (!ok) return;
            }
            if (obj->isNpc()) {
                V3_5510A0 p(pos);
                float a = q.angle() - -3.14159265f;
                obj->GetActorControl()->con()->vE8(&p, a, 0);
            } else {
                Reg_5510A0 *m = g_Av_5510A0->mcc->md0;
                m->UnlinkObject(obj);
                m->v04(&pos, &q);
            }
        }
        break;
    }
    case 0x1b: {
        Obj_5510A0 *o = Map_FindByClassAndLinkNear(g_Av_5510A0->mcc, (flags >> 8) & 0xff, 0x46e, obj->GetPosition(), 0x500);
        if (o) new ItemMover_5510A0(flags, obj, o);
        break;
    }
    case 0x22:
        turn(obj, flags, 0);
        break;
    case 0x24:
        turn(obj, flags, 1);
        break;
    case 0x25:
        turn(obj, flags, 2);
        break;
    case 0x1e: {
        unsigned k = flags & 0xff;
        if (!k) {
            V3_5510A0 z(0, 0, 0);
            obj->ApplyImpulse(z, z);
            return;
        }
        Obj_5510A0 *o = Map_FindByClassAndLinkNear(g_Av_5510A0->mcc, k, 0x46e, obj->GetPosition(), 0x500);
        if (!o) return;
        P3_5510A0 a = o->GetPosition();
        P3_5510A0 b = obj->GetPosition();
        V3_5510A0 d(a.x - b.x, a.y - b.y, a.z - b.z);
        if (flags & 0x400) d.z = 0.0f;
        V3_5510A0 r(0, 0, 0);
        int m = (flags >> 8) & 3;
        if (m == 1) r.Set(Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(1000) * 0.001f, Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(1000) * 0.001f, Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(1000) * 0.001f);
        else if (m == 2) r.Set(Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(1000) * 0.01f, Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(1000) * 0.01f, Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(1000) * 0.01f);
        g_Av_5510A0->mcc->md0->ApplyImpulse(obj, d, r);
        break;
    }
    case 0x21:
        if (mc < flags) {
            m10[mc] = obj;
            mc++;
        } else {
            unsigned i = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(mc + 1);
            if (i < mc) m10[i] = obj;
        }
        break;
    case 0x20:
        if (g_sndon_5510A0) {
            RdOut_5510A0 r;
            if (!g_rd_5510A0->ReadRecord(flags, &r)) {
                Slot_5510A0 s;
                s.set((int)obj);
                g_Snd_5510A0->PlayObjectSound(s, r.id, 0);
            }
        }
        break;
    case 0x26:
        if (g_sndon_5510A0) {
            RdOut_5510A0 r;
            if (!g_rd_5510A0->ReadRecord(flags, &r)) {
                Slot_5510A0 s;
                s.set((int)obj);
                g_Snd_5510A0->PlayObjectSound(s, r.id, 1);
            }
        }
        break;
    case 0x32:
        if (g_sndon_5510A0) {
            Slot_5510A0 s;
            s.set((int)obj);
            g_Snd_5510A0->StopObjectSound(s);
        }
        break;
    case 0x27: {
        unsigned t = obj->GetProperty(0x3c);
        obj->SetProperty(0x3c, Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52(flags) | (t & 0x8000));
        break;
    }
    case 0x28: {
        Ctx_5510A0 *c = getctx();
        Trigger_RunScript(obj, flags & 3, 0);
        putctx(c);
        break;
    }
    case 0x29: {
        unsigned r = fmap(flags & 0x1fff);
        if (obj->fl() & r) setfl();
        break;
    }
    case 0x3b: {
        unsigned r = fmap(flags & 0x1fff);
        if ((obj->fl() & r) == r) setfl();
        break;
    }
    case 0x2b:
        Process_StopByObject(obj, -1);
        break;
    case 0x2e:
        new AbsItemMover_5510A0(flags, obj, 0);
        break;
    case 0x54:
        new AbsItemMover_5510A0(flags, obj, 1);
        break;
    case 0x30:
        if (obj->fl() & 0x10) {
            if (!flags) obj->ObjectGump_CloseForObject();
            else {
                obj->ObjectGump_CloseForObject();
                g_use_5510A0 = flags;
                obj->Use(0);
                g_use_5510A0 = 0;
            }
        }
        break;
    case 0x1d: {
        a.from(m8->GetPosition());
        b.from(obj->GetPosition());
        V3_5510A0 d = g_Av_5510A0->mcc->GetShortestVector(b, a);
        float l = d.GetLength();
        if (l < m20) {
            m20 = l;
            m1c = obj;
            m24 = atan2(-d.x, d.y);
        }
        break;
    }
    case 0xf: {
        int id = flags & 0x3f;
        int k = 0;
        unsigned a = (flags >> 7) & 7;
        unsigned b = (flags >> 10) & 7;
        unsigned c = (flags >> 13) & 7;
        if (flags & 0x40) k = 1;
        if (g_fxon_5510A0[id]) {
            int n = obj->GetLinkNumber() + 1;
            Obj_5510A0 *o = Map_FindByClassAndLinkNear(g_Av_5510A0->mcc, n, 0x46e, obj->GetPosition(), 0x500);
            if (o) {
                Slot_5510A0 s;
                s.set((int)obj);
                Slot_5510A0 t;
                t.set((int)o);
                Effect_SpawnObjectToObject(id + 1, 0, s, t, a + 1, g_spd_5510A0[b], g_spd_5510A0[c], k, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
                return;
            }
        }
        Slot_5510A0 s;
        s.set((int)obj);
        Effect_SpawnOnObject(id + 1, 0, s, a + 1, g_spd_5510A0[b], g_spd_5510A0[c], k, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        break;
    }
    case 0x10: {
        Slot_5510A0 s;
        s.set((int)obj);
        Effect_StopByObject(s);
        break;
    }
    case 0x39:
        new PathEgg_5510A0(flags, obj);
        break;
    case 0x3c: {
        V3_5510A0 p(obj->GetPosition());
        float r = (float)(flags & 0x7ff);
        float s = (float)((flags >> 12) & 0xf) * 0.06666667f;
        if (flags & 0x800) g_cam_5510A0.MoveStorm(p, r, s, 0x10);
        else g_cam_5510A0.MoveStorm(p, r, s, 0);
        break;
    }
    case 0x38:
        new Floating_5510A0(flags, obj);
        break;
    case 0x3d: {
        Ctx_5510A0 *c = getctx();
        Trigger_SpecialFunction(flags, obj);
        putctx(c);
        break;
    }
    case 0x40: {
        unsigned short id = obj->id();
        if (id < 0x200) {
            Npc_5510A0 *n = &g_npcs_5510A0[id];
            n->f4 = flags & 0x7f;
            n->we6 = (flags >> 7) & 0x1ff;
            if (!n->f4) {
                n->f0 = 0;
                n->f8 = 0;
            } else n->on(0x20);
        }
        break;
    }
    case 0x41: {
        int v = flags & 0xff;
        opac(obj, v);
        break;
    }
    case 0x43: {
        int v = obj->GetProperty(0x20);
        int d = flags & 0xff;
        if (flags & 0x8000) d = -d;
        v += d;
        if (v < 0) v = 0;
        if (v > 0xff) v = 0xff;
        opac(obj, v);
        break;
    }
    case 0x45:
        if (!getfl()) {
            int c = obj->GetProperty(0x20);
            int v = flags & 0xff;
            if (flags & 0x1000) {
                if (c < v) setfl();
            } else {
                if (c > v) setfl();
            }
        }
        break;
    case 0x42: {
        unsigned k = flags & 0xfff;
        if (k) {
            V3_5510A0 o = *obj->GetScale();
            V3_5510A0 s = o;
            float f = k * 0.01f;
            if (!(flags & 0x1000)) s.x = f;
            if (!(flags & 0x2000)) s.y = f;
            if (!(flags & 0x4000)) s.z = f;
            obj->SetScale(s, 1);
            if (obj->isNpc()) {
                Body_5510A0 *e = obj->GetActorControl();
                if (e->con()) e->con()->vB4(f);
            }
        }
        break;
    }
    case 0x44: {
        unsigned k = flags & 0xfff;
        if (k) {
            V3_5510A0 o = *obj->GetScale();
            V3_5510A0 s = o;
            float f = k * 0.01f;
            if (flags & 0x8000) f = -f;
            if (!(flags & 0x1000)) { s.x += f; if (s.x < 0.01f) s.x = 0.01f; }
            if (!(flags & 0x2000)) { s.y += f; if (s.y < 0.01f) s.y = 0.01f; }
            if (!(flags & 0x4000)) { s.z += f; if (s.z < 0.01f) s.z = 0.01f; }
            obj->SetScale(s, 1);
            if (obj->isNpc()) {
                Body_5510A0 *e = obj->GetActorControl();
                if (e->con()) e->con()->vB4(s.z);
            }
        }
        break;
    }
    case 0x46:
    case 0x47:
    case 0x48:
        if (!getfl()) {
            float v = 0.0f;
            if (cmd == 0x46) v = obj->GetScale()->x;
            else if (cmd == 0x47) v = obj->GetScale()->y;
            else if (cmd == 0x48) v = obj->GetScale()->z;
            float k = (flags & 0xfff) * 0.01f;
            if (flags & 0x1000) {
                if (v < k) setfl();
            } else {
                if (v > k) setfl();
            }
        }
        break;
    case 0x49: {
        int id = flags & 0x3f;
        if (flags & 0x40) {
            Slot_5510A0 s;
            s.set((int)obj);
            Sp_5510A0 *p = g_spm_5510A0->FindSpellByCaster(id, s);
            if (p) p->GetSpell()->v2C();
        } else {
            Obj_5510A0 *o = Map_FindByClassAndLinkNear(g_Av_5510A0->mcc, (flags >> 7) & 0x1ff, 0x46e, obj->GetPosition(), 0x500);
            Slot_5510A0 s;
            s.set((int)obj);
            Slot_5510A0 t;
            if (!o) t.set((int)obj);
            else t = Object_CreateAt(0x6f6, o->GetPosition(), 0x400);
            int npc = 1;
            if (s.obj()->w0a >= 0x200) npc = 0;
            g_spm_5510A0->CastSpell(s, id, t, npc, -1, 0);
        }
        break;
    }
    case 0x4a: {
        if (obj->fl() & 0x100000) {
            g_wld_5510A0->RemoveObjectLinks(obj);
            if (obj->fl() & 0x100000) return;
        }
        obj->SetProperty(0x4c, 1);
        Reg_5510A0 *m = g_Av_5510A0->mcc->md0;
        P3_5510A0 p = obj->GetPosition();
        m->LinkObjectToCells(obj, p.x >> 10, p.y >> 10, g_wld_5510A0->m44, g_wld_5510A0->m4c, g_wld_5510A0->m50);
        break;
    }
    case 0x4e: {
        unsigned v = flags & 0x7fff;
        if (flags & 0x8000) {
            float r, g, b;
            if (obj->fl() & 0x10) {
                Lit_5510A0 *l = obj->GetAppearance();
                r = l->r;
                g = l->g;
                b = l->b;
            } else {
                unsigned c = obj->GetProperty(0x4e);
                if (!c) {
                    b = g = r = 1.0f;
                } else {
                    unpack(c, r, g, b);
                }
            }
            float nr, ng, nb;
            unpack(v, nr, ng, nb);
            float dr = nr - r;
            float dg = ng - g;
            float db = nb - b;
            if (fab(dr) > 0.05f || fab(dg) > 0.05f || fab(db) > 0.05f) {
                dr *= 0.1f;
                dg *= 0.1f;
                db *= 0.1f;
                float r2 = dr + r;
                float g2 = dg + g;
                float b2 = db + b;
                obj->SetProperty(0x4e, pack(r2, g2, b2));
                if (obj->fl() & 0x10) {
                    Lit_5510A0 *l = obj->GetAppearance();
                    l->b = b2;
                    l->g = g2;
                    l->r = r2;
                    g_lst_5510A0.Light_MarkModelDirty(l, 0);
                }
                return;
            }
        }
        obj->SetProperty(0x4e, v);
        if (obj->fl() & 0x10) {
            Lit_5510A0 *l = obj->GetAppearance();
            unpack(v, l->r, l->g, l->b);
            g_lst_5510A0.Light_MarkModelDirty(l, 0);
        }
        break;
    }
    case 0x4f:
        if ((flags & 0x7fff) != obj->GetProperty(0x4e)) setfl();
        break;
    case 0x50: {
        int n = flags & 0xff;
        int a = flags & 0x100;
        int b = flags & 0x200;
        int c = flags & 0x400;
        int d = flags & 0x800;
        int k = g_snd_5510A0[(flags >> 12) & 0xf];
        if (obj->isNpc()) {
            if (d) obj->GetNpcRecord_4BF6A0()->AddHP(n);
            else {
                P3_5510A0 p = m8->GetPosition();
                int t = 0;
                if (a) t = 1;
                if (b) t |= 2;
                if (c) t |= 4;
                int who = -1;
                if (!a && m8->isNpc()) who = m8->w0a;
                obj->GetNpcRecord_4BF6A0()->TakeEnvironmentDamage(n, (V3_5510A0 *)&p, t, k, who);
            }
        } else if (!d) {
            if (a) hit(obj, 0, n, k);
            else hit(obj, m8, n, k);
        }
        break;
    }
    case 0x5d:
        if (obj->isNpc()) {
            Npc_5510A0 *n = obj->GetNpcRecord_4BF6A0();
            if (flags & 1) {
                if (!(n->fc4 & 0x80)) {
                    n->on(0x80);
                    if (g_mgr_5510A0->at(obj->id())) g_mgr_5510A0->at(obj->id())->vF0();
                }
            } else {
                if (n->fc4 & 0x80) {
                    n->off(0x80);
                    if (g_mgr_5510A0->at(obj->id())) g_mgr_5510A0->at(obj->id())->vEC(0);
                }
            }
            if (flags & 2) n->on2(1);
            else n->off2(1);
        }
        break;
    case 0x55:
        if (obj->isNpc()) {
            int id = flags & 0x7fff;
            Npc_5510A0 *n;
            if (!flags) n = g_Av_5510A0->Avatar_GetObject();
            else if (flags & 0x8000) n = Object_FindNearestOfType(id, 0x580, obj->GetPosition(), 1000, 0x41, 0, -1);
            else n = Object_FindNearestByLink(id, 0x580, obj->GetPosition(), 1000, 0x41, 0, -1);
            if (n) g_mgr_5510A0->StartFight(obj, n);
        }
        break;
    case 0x56:
        if (obj->isNpc() && (obj->fl() & 0x10)) {
            Npc_5510A0 *n;
            if (!flags) n = g_Av_5510A0->Avatar_GetObject();
            else n = Object_FindNearestByLink(flags, 0x580, obj->GetPosition(), 1000, 2, 0, -1);
            if (n) {
                V3_5510A0 a(n->GetPosition());
                Body_5510A0 *b = obj->GetActorControl();
                if (b) {
                    V3_5510A0 d = b->me0->GetShortestVector(a, *b->con()->vD4());
                    float ang = Angle_Normalize_4B3AC0_10(atan2(-d.x, d.y));
                    Con_5510A0 *e = b->con();
                    float t = e->vD0() - ang;
                    float df = Angle_Normalize_4B3AC0_10(t);
                    if (df > 0.05f || df < -0.05f) TurnToAngle_Start_4B54C0_3(obj->id(), 0, ang, 0, 0);
                }
            }
        }
        break;
    case 0x57: {
        if ((flags & 0x8000) && obj != m8) return;
        unsigned short n = flags & 0xfff;
        unsigned short w = obj->GetLinkNumber();
        if (flags & 0x4000) {
            if (w > n) setq(obj, w - n);
            else setq(obj, 0);
        } else {
            if (n + w > 0xffff) setq(obj, 0xffff);
            else setq(obj, w + n);
        }
        break;
    }
    case 0x59: {
        int id = flags & 0x3f;
        if (flags & 0x40) {
            Slot_5510A0 s;
            s.set((int)m8);
            Sp_5510A0 *p = g_spm_5510A0->FindSpellByCaster(id, s);
            if (p) p->GetSpell()->v2C();
            break;
        }
            Slot_5510A0 t;
            t.set((int)m8);
            Slot_5510A0 s;
            s.set((int)obj);
            g_spm_5510A0->CastSpell(t, id, s, 1, -1, 0);
        break;
    }
    case 0x5a:
        if (!getfl()) {
            int c = obj->GetProperty(0x10);
            if (obj->isNpc()) c = obj->GetNpcRecord_4BF6A0()->hp();
            int v = flags & 0xfff;
            if (flags & 0x1000) {
                if (c < v) setfl();
            } else {
                if (c > v) setfl();
            }
        }
        break;
    }
}
