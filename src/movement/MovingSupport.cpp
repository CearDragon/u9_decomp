#include "movement/MovingSupport_4E9BA0.h"

// mover with a list of attached objects: 4EB490, 4EAA80 (the typedefs fix an operand order), 4EA210 (not first in the file)
/* Pk_O6g: fun_004eb490 (O6g_sonnet) */
#if U9_VER >= 107    // 1.05 has only the form with the collision test (below), for every kind of carrier
// 4EB490 MovingSupport::MoveTo: Slot 010: moves the carrier and everything on it to a place and turn without a collision test; returns 0 if a rider is busy falling or jumping. 1.07 moves in every case.
int Mv_4EB490::MoveTo(P3_4EB490 p, Q_4EB490 r)
{
    Item_4EB490 *it;
#if U9_VER >= 118
    if (m04 == 4)
        return vf00c(p, r);
    for (it = m2c; it; it = it->next) {
        if (it->s.obj()->id < 0x200) {
            Npc_4EB490 *m = it->s.obj()->GetActorControl();
            Ai_4EB490 *e = m->e8;
            unsigned g = e->dc & 1;
            if ((e->dc & 0x80) || g)
                return 0;
        }
        it->f28 = 0;
    }
    g_Cnt_4EB490 = 1;
#else
    // 1.07 moves in every case, also with a rider who falls or jumps
    g_Cnt_4EB490 = 1;
    for (it = m2c; it; it = it->next)
        it->f28 = 0;
#endif
    P3_4EB490 pos = m0c.obj()->GetPosition();
    Q_4EB490 q0 = m0c.obj()->GetRotation();
    Q_4EB490 q = q0;
    q.Conjugate();
    Q_4EB490 m1 = Quaternion_Multiply(r, q);
    float ang = m1.angle();
    q.SetFromEuler(0, 0, ang);
    Hm_4EB490 hm;
    q.ToMatrixTransposed_Copy2(&hm);
    V3_4EB490 loc(p);
    Ent_4EB490 *ent = m0c.ent();
    Inner_4EB490 *in = m0c.obj()->GetAppearance();
    if (m0c.obj()->id < 0x200) {
        m10 = *in->GetCylinderPosition();
        in->SetCylinderPosition(&loc);
        ent->UpdateFromModel();
        Npc_4EB490 *m = m0c.obj()->GetActorControl();
        float a2 = m->e8->s_cc() + ang;
        V3_4EB490 out(p);
        m->e8->s_e4(&out, a2, 0, 0);
    } else {
        m10 = *in->GetPosition();
        m1c = *in->GetRotation();
        m0c.MoveInstance(&loc, &r, 0);
        ent->UpdateFromModel();
        ent->TestCollisions(1, 1);
    }
    for (it = m2c; it; it = it->next) {
        V3_4EB490 out;
        if (it->s.obj()->id < 0x200) {
            Npc_4EB490 *m = it->s.obj()->GetActorControl();
            it->pos = *m->e8->s_d4();
        } else {
            it->pos = it->s.obj()->GetPosition();
        }
        V3_4EB490 t(pos);
        V3_4EB490 d = it->pos - t;
        hm.TransformPointTo(d, &out);
        V3_4EB490 t2(p);
        out += t2;
        it->s.ent();
        Inner_4EB490 *in2 = it->s.obj()->GetAppearance();
        if (it->s.obj()->id < 0x200) {
            it->f2c = *in2->GetCylinderPosition();
            Npc_4EB490 *m = it->s.obj()->GetActorControl();
            float a2 = Angle_Normalize_4B3AC0_5(m->e8->s_cc() + ang);
            it->s.obj()->MaskFlags(-3);
            m->e8->s_e4(&out, a2, 0, 0);
            m->e8->d8 &= ~0x200u;
            it->s.obj()->AddFlags(2);
        } else {
            it->f2c = *in2->GetPosition();
            it->f38 = *in2->GetRotation();
            in2->SetPosition(&out);
            float a2 = Angle_Normalize_4B3AC0_5(ang);
            q.SetFromEuler(0, 0, a2);
            q = Quaternion_Multiply(it->f38, q);
            in2->SetRotation(&q);
            Pt_4EB490 pt(out);
            it->s.MoveToRotated(&pt, &q, 0);
        }
    }
    g_Cnt_4EB490 = 0;
    it = m2c;
    while (it) {
        Item_4EB490 *nx = it->next;
        if (it->f28 < 0)
            MovingSupport_RemoveRider(m0c, it->s);
        it = nx;
    }
    return 1;
}
#endif
typedef int zq0;
typedef int zq1;
typedef int zq2;
typedef int zq3;
typedef int zq4;
typedef int zq5;
typedef int zq6;
typedef int zq7;
typedef int zq8;
typedef int zq9;
typedef int zq10;
typedef int zq11;
typedef int zq12;
typedef int zq13;
typedef int zq14;
typedef int zq15;
typedef int zq16;
typedef int zq17;
typedef int zq18;
typedef int zq19;
// 1.05 4E8D00 is this function, there the only MoveTo and used by all kinds of carrier
int Mv_4EB490::vf00c(P3_4EB490 p, Q_4EB490 r)
{
    Item_4EB490 *it;
    int n, bad;
    g_Cnt_4EB490 = 1;
    for (it = m2c; it; it = it->next)
        it->f28 = 0;
    P3_4EB490 pos = m0c.obj()->GetPosition();
    Q_4EB490 q0 = m0c.obj()->GetRotation();
    float dz = 0;
    if ((float)(p.z - pos.z) >= -10.0f)
        dz = 2.0f;
    Q_4EB490 q = q0;
    q.Conjugate();
    Q_4EB490 m1 = Quaternion_Multiply(r, q);
    float ang = m1.angle();
    q.SetFromEuler(0, 0, ang);
    Hm_4EB490 hm;
    q.ToMatrixTransposed_Copy2(&hm);
    V3_4EB490 loc(p);
    bad = 0;
    n = 0;
    for (it = m2c; it; it = it->next) {
        V3_4EB490 out;
        if (it->s.obj()->id < 0x200)
            {
            Npc_4EB490 *m = it->s.obj()->GetActorControl();
            it->pos = *m->e8->s_d4();
        }
        else
            it->pos = it->s.obj()->GetPosition();
        V3_4EB490 t(pos);
        V3_4EB490 d = it->pos - t;
        hm.TransformPointTo(d, &out);
        V3_4EB490 t2(p);
        out += t2;
        out.z += dz;
        Ent_4EB490 *e = it->s.ent();
        Inner_4EB490 *in = it->s.obj()->GetAppearance();
        if (it->s.obj()->id < 0x200) {
            it->f2c = *in->GetCylinderPosition();
            in->SetCylinderPosition(&out);
        } else {
            it->f2c = *in->GetPosition();
            it->f38 = *in->GetRotation();
            in->SetPosition(&out);
            float a = Angle_Normalize_4B3AC0_5(ang);
            q.SetFromEuler(0, 0, a);
            q = Quaternion_Multiply(it->f38, q);
            in->SetRotation(&q);
        }
        e->UpdateFromModel();
        n++;
    }
    {
        Ent_4EB490 *e = m0c.ent();
        Inner_4EB490 *in = m0c.obj()->GetAppearance();
        if (m0c.obj()->id < 0x200) {
            m10 = *in->GetCylinderPosition();
            in->SetCylinderPosition(&loc);
            e->UpdateFromModel();
            float k0;
            V3_4EB490 k1;
            if (e->FindGround(&k0, &k1, 0) > loc.z)
                bad = 1;
        } else {
            m10 = *in->GetPosition();
            m1c = *in->GetRotation();
            in->SetPosition(&loc);
            in->SetRotation(&r);
            e->UpdateFromModel();
            if (!e->TestCollisions(1, 0))
                bad = 1;
        }
    }
    for (it = m2c; it && !bad; it = it->next) {
        V3_4EB490 out;
        Ent_4EB490 *e = it->s.ent();
        if (it->s.obj()->id < 0x200) {
            V3_4EB490 t(pos);
            V3_4EB490 d = it->pos - t;
            hm.TransformPointTo(d, &out);
            V3_4EB490 t2(p);
            out += t2;
            out.z += dz;
            float k0;
            V3_4EB490 k1;
            if (e->FindGround(&k0, &k1, 0) > out.z)
                bad = 1;
        } else {
            if (!e->TestCollisions(1, 0))
                bad = 1;
        }
        n++;
    }
    if (!bad) {
        Ent_4EB490 *e = m0c.ent();
        if (m0c.obj()->id < 0x200) {
            float k0;
            V3_4EB490 k1;
            float z = e->FindGround(&k0, &k1, 0);
            if (z > (float)p.z)
                bad = 1;
        } else {
            if (!e->TestCollisions(1, 0))
                bad = 1;
        }
    }
    if (!bad) {
        Item_4EB490 *nx;
        for (it = m2c; it; it = nx) {
            nx = it->next;
            V3_4EB490 out;
            V3_4EB490 t(pos);
            V3_4EB490 d = it->pos - t;
            hm.TransformPointTo(d, &out);
            V3_4EB490 t2(p);
            out += t2;
            out.z = *(volatile float *)&dz + out.z;
            Ent_4EB490 *e = it->s.ent();
            if (it->s.obj()->id < 0x200) {
                Npc_4EB490 *m = it->s.obj()->GetActorControl();
                float a = Angle_Normalize_4B3AC0_5(m->e8->s_cc() + ang);
                m->e8->s_e4(&out, a, 0, 0);
            } else {
                e->TestCollisions(1, 1);
                float a = Angle_Normalize_4B3AC0_5(ang);
                q.SetFromEuler(0, 0, a);
                q = Quaternion_Multiply(it->f38, q);
                Pt_4EB490 pt(out);
                it->s.MoveToRotated(&pt, &q, 0);
            }
            n++;
        }
        Ent_4EB490 *e = m0c.ent();
        if (m0c.obj()->id < 0x200) {
            Npc_4EB490 *m = m0c.obj()->GetActorControl();
            float a = m->e8->s_cc() + ang;
            V3_4EB490 out(p);
            m->e8->s_e4(&out, a, 0, 0);
        } else {
            e->TestCollisions(1, 1);
            m0c.MoveToRotated((Pt_4EB490 *)&p, &r, 0);
        }
        for (it = m2c; it; it = nx) {
            nx = it->next;
            if (it->s.obj()->id < 0x200) {
                Npc_4EB490 *m = it->s.obj()->GetActorControl();
                float a = m->e8->s_cc();
                V3_4EB490 out(*m->e8->s_d4());
                for (int i = 16; i > 0; i--) {
                    out.z -= 1.0f;
                    int r = m->e8->s_e4(&out, a, 0, 0);
                    if (!r)
                        break;
                }
            }
        }
    } else {
        for (it = m2c; it; it = it->next) {
            Ent_4EB490 *e = it->s.ent();
            Inner_4EB490 *in = it->s.obj()->GetAppearance();
            if (it->s.obj()->id < 0x200) {
                in->SetCylinderPosition(&it->f2c);
            } else {
                in->SetPosition(&it->f2c);
                in->SetRotation(&it->f38);
            }
            e->UpdateFromModel();
        }
        m0c.ent();
        Inner_4EB490 *in = m0c.obj()->GetAppearance();
        if (m0c.obj()->id < 0x200) {
            in->SetCylinderPosition(&m10);
        } else {
            in->SetPosition(&m10);
            in->SetRotation(&m1c);
        }
    }
    g_Cnt_4EB490 = 0;
    it = m2c;
    while (it) {
        Item_4EB490 *nx = it->next;
        if (it->f28 < 0)
            MovingSupport_RemoveRider(m0c, it->s);
        it = nx;
    }
    return bad == 0;
}
#include "movement/MovingSupport_4EA210.h"
// 4EA210 MovingSupport_AddRider: Puts an object on a carrier, or counts one more contact; some types are never carried. 1.07 also carries the types 0x1C, 0x56, 0x58, 0x67, 0x6C and 0x129, and does not put a new rider on the deck.
int __fastcall MovingSupport_AddRider(Slot_4EA210 a, Slot_4EA210 b)
{
    int t = g_Types_4EA210[b.obj()->id].w4;
    if (t == 0xb7 || t == 0x147 || t == 0x148 || t == 0x149
#if U9_VER >= 118    // 1.07 lets these types ride
        || t == 0x1c || t == 0x56 || t == 0x67 || t == 0x58 || t == 0x6c || t == 0x129
#endif
        )
        return 0;
    if (g_Cnt_4EA210) {
        Mv_4EA210 *m = MovingSupport_FindByCarrier(a);
        if (m) {
            Item_4EA210 *p = m->FindRider(b, 0);
            if (p)
                p->f28++;
        }
        return 0;
    }
    Mv_4EA210 *m = MovingSupport_FindByCarrier(a);
    if (!m)
        return 0;
    Item_4EA210 *n = m->FindRider(b, 0);
    if (n)
        return 0;
    int was = m->m2c != 0;
    n = new Item_4EA210;
    n->s = b;
    n->next = m->m2c;
    m->m2c = n;
    if (n->s.obj()->id < 0x200) {
        Npc_4EA210 *npc = n->s.obj()->GetActorControl();
        npc->e8->dc |= 0x4000;
        npc->e8->s_150(0);
#if U9_VER >= 118    // 1.07 does not lift the rider onto the deck
        if (a.obj()->id >= 0x200) {
            float f = npc->e8->s_cc();
            V3_4EA210 v(*npc->e8->s_d4());
            float h = 0;
            Inner_4EA210 *in = a.obj()->GetAppearance();
            if (in->f174) {
                Mesh_4EA210 *y = in->f174->fa8;
                if (y) {
                    for (int i = 0; i < y->n8; i++) {
                        if ((unsigned char)(y->GetFace(i)->f5c->f54 >> 4) & 1) {
                            h = y->GetFacePoint(i, 0)->z;
                            break;
                        }
                    }
                    if (h > 0.0f && h - v.z > 50.0f) {
                        V3_4EA210 w(*in->GetWorldCenter());
                        v.x = w.x;
                        v.y = w.y;
                        v.z = h - 20.0f;
                        npc->e8->s_e4(&v, f, 20.0f, 0);
                    }
                }
            }
            if (!a.GetProperty(0x4c)) {
                a.SetProperty(0x4c, 1);
                a.obj()->LinkToAllCells();
            }
        }
#endif
    }
    m->vf020(b, !was);
    return 1;
}

// save: header fields, sub-object, 4 reserved ints, then a linked list of nodes (flag 1 + fields), flag 0
struct Vec3_io { float x, y, z; };
struct Raw16_io { char b[16]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Node_4EBA90 : Sub_io {
    Vec3_io m_4;
    Raw16_io m_10;
    int m_20;
    int m_24;
    int m_28;
    Vec3_io m_2c;
    Raw16_io m_38;
    Vec3_io m_48;
    Node_4EBA90 *next;
};
struct Obj_4EBA90 {
    char _0[4];
    int m_4;
    char _8[4];
    Sub_io m_c;
    char _10[0x1c];
    Node_4EBA90 *m_2c;
    int Save(int f);
};

// 4EBA90 MovingSupport::Save: Writes kind, carrier and riders to the save.
int Obj_4EBA90::Save(int f)
{
    g_AD126C->Write(&m_4, 4, 1, f);
    m_c.Save(f);
    int r = 0;
    g_AD126C->Write(&r, 4, 1, f);
    g_AD126C->Write(&r, 4, 1, f);
    g_AD126C->Write(&r, 4, 1, f);
    g_AD126C->Write(&r, 4, 1, f);
    int one = 1;
    for (Node_4EBA90 *p = m_2c; p; p = p->next) {
        g_AD126C->Write(&one, 4, 1, f);
        p->Save(f);
        g_AD126C->Write(&p->m_4, 12, 1, f);
        g_AD126C->Write(&p->m_10, 16, 1, f);
        g_AD126C->Write(&p->m_20, 4, 1, f);
        g_AD126C->Write(&p->m_28, 4, 1, f);
        g_AD126C->Write(&p->m_24, 4, 1, f);
        g_AD126C->Write(&p->m_2c, 12, 1, f);
        g_AD126C->Write(&p->m_38, 16, 1, f);
        g_AD126C->Write(&p->m_48, 12, 1, f);
    }
    one = 0;
    g_AD126C->Write(&one, 4, 1, f);
    return 1;
}
