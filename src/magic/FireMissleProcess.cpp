#include "magic/FireMissleProcess_656590.h"
#include "magic/FireMissleProcess_6569B0.h"

// 656590 FireMissleProcess::FireMissleProcess: Constructor for loading a saved game: only sets the name, the type number and the run mask.
FireMissleProcess::FireMissleProcess() {
    SetName(str_FMP_a);
    m18 = 0x15;
    SetRunMask(0x3f);
}

// 656610 FireMissleProcess::FireMissleProcess: Constructor: stores options, shooter, link number and type of the target and the link number for the missile.
FireMissleProcess::FireMissleProcess(int p1, int p2, int p3, int p4, int p5) {
    SetName(str_FMP_b);
    m18 = 0x15;
    SetRunMask(0x3f);
    ac = p1;
    a8.set(p2);
    b0 = p3;
    b4 = p4;
    b8 = p5;
    c4 = 0;
    c8 = g_Av_FMP->p->f20;
    cc = 0;
}

// 6566F0 FireMissleProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int FireMissleProcess::Save(int *s) {
    Base_FMP::Save(s);
    int v = 2;
    g_saver_FMP->Write(&v, 4, 1, (int)s);
    a8.Save((int)s);
    g_saver_FMP->Write(&ac, 4, 1, (int)s);
    g_saver_FMP->Write(&b0, 4, 1, (int)s);
    bc.Save((int)s);
    c0.Save((int)s);
    g_saver_FMP->Write(&c4, 4, 1, (int)s);
    g_saver_FMP->Write(&c8, 4, 1, (int)s);
    g_saver_FMP->Write(&cc, 4, 1, (int)s);
    g_saver_FMP->Write(&b4, 4, 1, (int)s);
    g_saver_FMP->Write(&b8, 4, 1, (int)s);
    int z = 0;
    g_saver_FMP->Write(&z, 4, 1, (int)s);
    g_saver_FMP->Write(&z, 4, 1, (int)s);
    g_saver_FMP->Write(&z, 4, 1, (int)s);
    g_saver_FMP->Write(&z, 4, 1, (int)s);
    return 1;
}

/* FireMissleProcess: fun_00656850 (Z27i_sonnet) */
// 656850 FireMissleProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int FireMissleProcess::Load(int *s) {
    Base_FMP::Load(s);
    int v;
    g_saver_FMP->Read(&v, 4, 1, (int)s);
    if (v != 2)
        return 0;
    a8.Load((int)s);
    g_saver_FMP->Read(&ac, 4, 1, (int)s);
    g_saver_FMP->Read(&b0, 4, 1, (int)s);
    bc.Load((int)s);
    c0.Load((int)s);
    g_saver_FMP->Read(&c4, 4, 1, (int)s);
    g_saver_FMP->Read(&c8, 4, 1, (int)s);
    g_saver_FMP->Read(&cc, 4, 1, (int)s);
    g_saver_FMP->Read(&b4, 4, 1, (int)s);
    g_saver_FMP->Read(&b8, 4, 1, (int)s);
    int z;
    g_saver_FMP->Read(&z, 4, 1, (int)s);
    g_saver_FMP->Read(&z, 4, 1, (int)s);
    g_saver_FMP->Read(&z, 4, 1, (int)s);
    g_saver_FMP->Read(&z, 4, 1, (int)s);
    return 1;
}

#define REC(s) g_Recs_FMP[(s).v].id
#define EXT(t, p) { P3_FMP d(t.x - p.x, t.y - p.y, t.z - p.z); int m = abs(d.x); \
    if (m < abs(d.y)) m = abs(d.y); if (m < abs(d.z)) m = abs(d.z); if (m) m = 10000 / m; \
    t.x += d.x * m; t.y += d.y * m; t.z += d.z * m; }
#define ADD(t, d) { t.x += d.x; t.y += d.y; t.z += d.z; }
// 6569B0 FireMissleProcess::Run: Slot 004: the first run aims and launches the missile and waits for its mover; the second run does damage and explosion and deletes the missile.
void FireMissleProcess::Run()
{
    if (cc) {
        if (!bc.v || !REC(bc)) { vf02C(); return; }
        switch (cc) {
        case 0x2000: {
            int n = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43(0x28) + 10;
            Damage_Area(0x46, bc.get()->GetPosition(), n, 0x240, bc, 3, 0);
            break; }
        case 0x2800: {
            int n = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43(0xf) + 5;
            Damage_Area(0x46, bc.get()->GetPosition(), n, 0xb, bc, 3, 0);
            break; }
        }
        if (c4) new ExplosionProcess(REC(bc));
        bc.touch();
        REC(bc)->StopSound();
        Object_DeleteFromMap(REC(bc), c8);
        if (c0.live()) {
            c0.touch();
            REC(c0)->StopSound();
            Object_DeleteFromMap(REC(c0), c8);
        }
        vf02C();
        return;
    }
    Q_FMP rot;
    a8.touch();
    P3_FMP pos = REC(a8)->GetPosition();
    a8.touch();
    if (REC(a8)->flags & 0x10) {
        a8.touch();
        REC(a8)->GetAppearance()->UpdatePose(0, 0);
        L1_FMP l1;
        MarkerPolygon_FindFirstInObject(&l1, REC(a8), 0x2a, 0);
        if (l1.f0 >= 0) {
            pos.SetFromFloats(&l1.GetCornerPosition());
        } else {
            a8.touch();
            float r = 0.0f;
            switch (REC(a8)->w0a) {
            case 0x6a4: case 0x6a7: r = 40.0f; break;
            case 0x141a: case 0x141d: r = 30.0f; break;
            }
            if (r != 0.0f) {
                a8.touch();
float a; { a = REC(a8)->GetRotation().GetYaw(); }
V3_FMP v((float)(sin(a) * r), (float)-(cos(a) * r), 0.0f);
P3_FMP d(v); pos += d;
            }
        }
    }
    P3_FMP tgt;
    if (ac & 0x200) {
        Obj_FMP *o;
        if ((ac & 0x600) == 0x600) {
            ac &= ~0x600;
            o = ((Av2_FMP *)g_Av_FMP)->Avatar_GetObject();
        } else {
            o = FireMissile_FindTarget(REC(a8), b0, b4);
        }
        if (!o) { vf02C(); return; }
        tgt = o->GetPosition();
        if (o->w0a < 0x200 && (o->flags & 0x10))
            tgt.z += (short)(o->GetAppearance()->fc8 * 0.5f);
        EXT(tgt, pos);
    } else {
        tgt = pos;
        int a = ac & 7, b = (ac >> 3) & 7, c = (ac >> 6) & 7;
        if (a >= 4) a = 3 - a;
        if (b >= 4) b = 3 - b;
        if (c >= 4) c = 3 - c;
        tgt.x += a;
        tgt.y += b;
        tgt.z += c;
        EXT(tgt, pos);
    }
    if (ac & 0x400) {
        a8.touch();
        { rot = REC(a8)->GetRotation(); }
        Q_FMP q(rot);
        Mtx_FMP m;
        q.ToMatrixTransposed_Copy2(&m);
        V3_FMP v(0, 2000, 0);
        V3_FMP w;
        m.TransformPointTo(&v, &w);
        { P3_FMP d(w);
        ADD(tgt, d) }
    } else {
        P3_FMP d(tgt.x - pos.x, tgt.y - pos.y, tgt.z - pos.z);
        V3_FMP v(d);
        rot = Quat_FromDirection(v);
    }
    float t = 0.25f;
    int st = ac & 0xf800;
    int fl = 0x100;
    cc = st;
    if (!st) cc = 1;
    if (st < 0x2000) {
        if (st == 0x1000 || st == 0x1800) t = 0.125f;
        bc = FireMissile_CreateMissile(0x865, pos, rot, tgt, 0x64, 0);
        if (!bc.live()) {
            c0 = FireMissile_CreateMissile(0x109c, pos, rot, tgt, 0x32, 0);
            c0.touch();
            REC(c0)->SetLinkNumber(b8);
        } else {
            bc.touch();
            c0 = Object_CreateByType(0x109c, REC(bc)->GetPosition(), rot, 0);
            c0.touch();
            REC(c0)->SetLinkNumber(b8);
        }
        if (st == 0x800 || st == 0x1800) c4 = 1;
    } else switch (st) {
    case 0x2000:
        bc = FireMissile_CreateMissile(0x109c, pos, rot, tgt, 0x32, 0);
        if (bc.live()) {
            bc.snd(0x10, 8);
            bc.touch();
            REC(bc)->SetLinkNumber(b8);
            bc.touch();
            REC(bc)->Play(str_FMP_d, str_FMP_c, 1);
        }
        break;
    case 0x2800:
        rot.MultiplyBy(Q_FMP(0x7a, 3.1415927f));
        bc = FireMissile_CreateMissile(0x512, pos, rot, tgt, 10, 0);
        bc.touch();
        REC(bc)->SetLinkNumber(b8);
        bc.touch();
        REC(bc)->Play(str_FMP_f, str_FMP_e, 0);
        break;
    case 0x3000:
        bc = FireMissile_CreateMissile(0x853, pos, rot, tgt, 0x14, 0);
        bc.touch();
        REC(bc)->SetLinkNumber(b8);
        bc.touch();
        REC(bc)->Play(str_FMP_h, str_FMP_g, 1);
        break;
    case 0x4800:
        t = 0.125f;
        bc = FireMissile_CreateMissile(0x853, pos, rot, tgt, 0x14, 0);
        bc.touch();
        REC(bc)->SetLinkNumber(b8);
        bc.touch();
        REC(bc)->Play(str_FMP_j, str_FMP_i, 1);
        break;
#define CS(k, id) case k: t = 0.125f; fl = 0; bc = FireMissile_CreateMissile(id, pos, rot, tgt, 0x14, 0); \
        bc.touch(); REC(bc)->SetLinkNumber(b8); break;
    CS(0x3800, 0x147c)
    CS(0x4000, 0x1477)
    CS(0x5000, 0x1478)
    CS(0x5800, 0x1479)
    CS(0x6000, 0x147a)
    CS(0x6800, 0x147b)
    CS(0x7000, 0x147d)
    CS(0x7800, 0x147e)
    CS(0x8000, 0x147f)
    CS(0x8800, 0x1480)
    }
    if (!bc.v || !REC(bc)) { vf02C(); return; }
    bc.snd(0x58, 1);
int fl2 = fl | 0x202; float t2 = t;
    Proc_FMP *p = ItemMover_StartMove(bc, tgt, fl | 0x202, t2);
    p->SetName(str_FMP_k);
    vf024(p);
    if (c0.live()) {
        c0.snd(0x58, 1);
        p = ItemMover_StartMove(c0, tgt, fl2, t2);
        p->SetName(str_FMP_l);
    }
}
