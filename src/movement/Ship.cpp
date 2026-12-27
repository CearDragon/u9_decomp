#include "movement/Ship_620E80.h"
#include "movement/Ship_61EFE0.h"

// 620E80 Ship::IsWaterAt: Tests if the ship can be at a place: inside the world edge of 1024 and no ground above sea level under it; returns 1 or 0.
int C_620B80::IsWaterAt(V3_620B80 *p)
{
    if (p->x < 1024.0f || p->y < 1024.0f || p->x > 130048.0f || p->y > 130048.0f) return 0;
    ElemSlot_620B80 *s = &m0c;
    s->AssertValid();
    Inner_620B80 *in = g_Recs_405A10[s->v].obj->GetAppearance();
    in->mc8 = in->md4; in->mcc = in->md8; in->md0 = in->md8;
    s->AssertValid();
    Mid_620B80 *mid = g_Recs_405A10[s->v].obj->GetActorControl();
    struct { float f, q, z; char pad[16]; } r;  // f: height; q, z: out values of FindGround
    r.f = -1.0f;
    V3_620B80 p0(*p);
    V3_620B80 p1(p0);
    r.f = 0; r.q = 0;
    V3_620B80 p2(mid->e8->s_d4());
    Obj_620B80 *ob = s->GetCollisionBody();
    if (ob) {
        mid->e8->s_12c((int)&p1, 1, 1);
        r.f = ob->FindGround(&r.q, &r.z, 0);
    }
    mid->e8->s_12c((int)&p2, 1, 1);
    in->mc8 = 0; in->mcc = 0; in->md0 = 0;
    if (r.f <= p->z) return 1; return 0;
}

// 621C00 Ship::MoveRiders: Moves all riders with the rolling deck; the raven woman's height is fixed at 305.
void Anon_61EFE0::MoveRiders()
{
    Quat_621C00 rot;
    rot.MultiplyBy(Quat_621C00(0x78, m_94));
    rot.MultiplyBy(Quat_621C00(0x79, m_98));
    m_c.AssertValid();
    Inner_621C00 *in = g_Recs_621C00[m_c.v].id->GetAppearance();
    V3_621C00 org(*in->GetPosition());
    Mat_621C00 mat;
    in->GetRotation()->ToMatrixTransposed(&mat);
    int own = (int)m_c.GetCollisionBody();
    g_1333e80_621C00 = 1;
    Node_621C00 *n = m_2c;
    while (n) {
        Node_621C00 *next = n->next;
        n->AssertValid();
        if (g_Recs_621C00[n->v].id->w0a == 9)
            n->v48.z = 305.0f;
        V3_621C00 p;
        mat.TransformPointTo(&n->v48, &p);
        p.Add(org);
        n->AssertValid();
        if (g_Recs_621C00[n->v].id->w0a < 0x200) {
            n->AssertValid();
            Body_621C00 *b = g_Recs_621C00[n->v].id->GetActorControl();
            if (b->e8->v144())
                b->e8->v130(&p);
            else if (!(b->e8->fl & 1)) {
                b->e8->v12c(&p, 1, 1);
                b->e8->v130(&p);
                b->e8->v0e0(&p);
            }
            if (b->e8->bit14()) {
                Obj_621C00 *o = n->GetCollisionBody();
                if (o && own)
                    o->m74 = own;
            }
        } else {
            n->AssertValid();
            if (g_Recs_621C00[n->v].id->IsRestingOnObject()) {
                n->AssertValid();
                V3_621C00 q(g_Recs_621C00[n->v].id->GetPosition());
                StoreRiderDeckPosition(*n, q);
                n = next;
                continue;
            }
            {
                Quat_621C00 r(n->q38);
                r.MultiplyBy(rot);
                p.z -= -2.0f;
                n->MoveInstance(&p, &r, 0);
            }
        }
        n = next;
    }
    g_1333e80_621C00 = 1;
}

struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_6223C0 {
    char _0[0x30];
    Sub_io m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    Vec3_io m_4c;
    Vec3_io m_58;
    Vec3_io m_64;
    int m_70;
    int m_74;
    int m_78;
    Vec3_io m_7c;
    int m_88;
    int m_8c;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    Vec3_io m_c4;
    Vec3_io m_d0;
    int m_dc;
    int m_e0;
    char _e4[0x1c];
    int m_100;
    char m_104;
    int Save_4EBA90(int f);
    int Save(int f);
};

// 6223C0 Ship::Save: Slot 004: writes the state of the ship to the save game; returns 1.
int Io_6223C0::Save(int f)
{
    Save_4EBA90(f);
    m_30.Save(f);
    g_AD126C->Write(&m_34, 4, 1, f);
    g_AD126C->Write(&m_38, 4, 1, f);
    g_AD126C->Write(&m_3c, 4, 1, f);
    g_AD126C->Write(&m_40, 4, 1, f);
    g_AD126C->Write(&m_44, 4, 1, f);
    g_AD126C->Write(&m_48, 4, 1, f);
    g_AD126C->Write(&m_4c, 12, 1, f);
    g_AD126C->Write(&m_58, 12, 1, f);
    g_AD126C->Write(&m_64, 12, 1, f);
    g_AD126C->Write(&m_70, 4, 1, f);
    g_AD126C->Write(&m_74, 4, 1, f);
    g_AD126C->Write(&m_78, 4, 1, f);
    g_AD126C->Write(&m_7c, 12, 1, f);
    g_AD126C->Write(&m_88, 4, 1, f);
    g_AD126C->Write(&m_8c, 4, 1, f);
    g_AD126C->Write(&m_90, 4, 1, f);
    g_AD126C->Write(&m_94, 4, 1, f);
    g_AD126C->Write(&m_98, 4, 1, f);
    g_AD126C->Write(&m_9c, 4, 1, f);
    g_AD126C->Write(&m_a0, 4, 1, f);
    g_AD126C->Write(&m_a4, 4, 1, f);
    g_AD126C->Write(&m_a8, 4, 1, f);
    g_AD126C->Write(&m_ac, 4, 1, f);
    g_AD126C->Write(&m_b0, 4, 1, f);
    g_AD126C->Write(&m_b4, 4, 1, f);
    g_AD126C->Write(&m_b8, 4, 1, f);
    g_AD126C->Write(&m_bc, 4, 1, f);
    g_AD126C->Write(&m_c0, 4, 1, f);
    g_AD126C->Write(&m_c4, 12, 1, f);
    g_AD126C->Write(&m_d0, 12, 1, f);
    g_AD126C->Write(&m_dc, 4, 1, f);
    g_AD126C->Write(&m_e0, 4, 1, f);
    g_AD126C->Write(&m_100, 4, 1, f);
    g_AD126C->Write(&m_104, 1, 1, f);
    int v0 = 0;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&v0, 4, 1, f);
    return 1;
}
