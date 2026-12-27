

/* 0x00512720, 97 B: allocate an Obj512 (ctor 0x512D60) and push it on the global list (Sonnet worker W29). */
void *__cdecl operator new(unsigned int);
struct Obj512 {
    char _p[0x60];
    Obj512 *prev;
    Obj512 *next; char _q[0x10];
    Obj512();
};
Obj512 *g_Obj512Head;
// 512720 EffectForce_Create: Creates an empty force and links it into the list.
#ifdef U9_MODERN
int EffectForce_Create()
#else
void EffectForce_Create()
#endif
{
    Obj512 *o = new Obj512;
    g_Obj512Head->next = o;
    o->prev = g_Obj512Head;
#ifdef U9_MODERN
    g_Obj512Head = o; return (int)o;
#else
    g_Obj512Head = o;
#endif
}

// symbol-number padding (64500 typedefs): decides the operand order of [base+index] and products (tested: 64000-64920 match; 0-1100 do not)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1) ZA(zp2) ZA(zp3) ZA(zp4) ZA(zp5) ZA(zp6) ZB(zp7) ZB(zp8) ZB(zp9) ZB(zpa) ZC(zpb) ZC(zpc) ZC(zpd) ZC(zpe) ZC(zpf)
// Region_506550: 512850 513FD0 5147A0 516290 5166B0 516E60
#include "effects/Effect_506550.h"
// ---- 512850
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 512850 EffectDef::EffectDef: Constructor: standard values for all key tracks.
Def_O3f::Def_O3f()
{
    s0.clear();
    m4 = 0; m8 = 0; mc = 0; m10 = 0; m14 = 0; m18 = 1; m19 = 1; m1c = 0; m20 = 0; m24 = 0;
    m34 = 1; m35 = 1; m28 = 0; m2c = 0; m30 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0; m48 = 0;
    m4c.x = 1.0f; m4c.y = 1.0f; m4c.z = 1.0f;
    m58 = 0; m5c = 0; m60 = 0; m64 = 0; m68 = 0; m69 = 0; m6c = 0; m70 = 0; m74 = 0; m78 = 0; m7c = 0; m80 = 0;
    m84 = 0; m88 = 0x168; m8c = 0;
    q90.v.x = 0; q90.v.y = 0; q90.v.z = 0; q90.w = 1.0f; qa0.v.x = 0; qa0.v.y = 0; qa0.v.z = 0; qa0.w = 1.0f;
    mb0 = 0; mb1 = 0;
    qb4.v.x = 0; qb4.v.y = 0; qb4.v.z = 0; qb4.w = 1.0f; qc4.v.x = 0; qc4.v.y = 0; qc4.v.z = 0; qc4.w = 1.0f;
    md4 = 0; md8 = 1; mdc = 1; me0 = 1; me4 = 0; me8 = 0; mec = 1; mf0 = 0; mf1 = 0; mf2 = 0; mf4 = 1; mf8 = 0;
    for (int i = 0; i < 10; i++) {
        mfa[i] = 0x107d;
        m110[i] = 1;
    }
    m138 = 0; mf9 = 0; m13c = 0; m13d = 0; m13e = 0; m14c = 0; m14d = 0; m13f = 0; m140 = 0; m141 = 0; m144 = 0; m148 = 0; m14e = 0;
    s150.clear();
    m154 = 0; m158 = g_991a18_O3f; m15c = 0; m161 = 0; m162 = 0xff; m163 = 0xff; m164 = 0xff; m16c = 100; m168 = 0;
    m170 = 0; m171 = 0; m174 = g_78dd50_O3f; m178 = 0; m179 = 0; m17a = 0; m17c = 60000;
    m180 = 0; m184 = 0; m188 = 0; m18c = 0;
    memset(m190, 0, sizeof m190);
    m190[1] |= 0x400;
    m1a8 = 0; m1a9 = 0; m1aa = 0; m1ab = 0; m1ac = 0; m1ad = 0; m1ae = 0; m1af = 0;
    m1b0[0] = 0; m204[0] = 0; m258[0] = 0; m2fc[0] = 0; m3a0[0] = 0; m3d4[0] = 0;
    m409 = 0; m408 = 0; m484[0] = 0; m4cc[0] = 0; m520[0] = 0;
    m610 = 0; m614 = 0; m61c = -1; m618 = 0;
}
// ---- 513FD0
// 513FD0 Effect::Update: One step: moves, ages, turns and colors all pieces, lets the forces act, makes new pieces and child effects.
void Inst_O3f::Update_513FD0()
{
    int i;
    Def_O3f *d;
    if (!mf8)
        return;
    if (m8 < m4) {
    m8++;
    if (s6c.ready()) {
    d = m0->m0;
    if (mac < 0 || d->s150.ready()) {
    if (!d->mf1 || d->s0.ready()) {
    if (!s6c.obj()->IsOnScreen() && !d->m8 && !d->m13c && mac < 0) {
        g_993268_O3f->m0 = 0;
        return;
    }
    g_993268_O3f->m0 = 1;
    for (i = 0; i < 4; i++) {
        if (m0->m20[i]) {
            if (m0->m20[i]->m4 <= m0->m20[i]->m0->m4)
                Effect_ApplyForce(this, m0->m20[i]);
            else
                m0->m20[i] = 0;
        }
    }
    if (d->s150.ready()) {
        d->s150.obj()->GetAppearance()->UpdateMatrices();
        if (mb0) {
            V3_O3f v(*mb0->GetWorldPosition());
            old.Assign(&v.diff(&pos));
            pos.Assign(&v);
        }
        if (g_993268_O3f->m0)
            s6c.MoveInstance(&pos, &rot, 1);
    } else if (d->mf8) {
        if (d->mf9) {
            m68 = d->mfa[(int)Poof_RandomFloatInRange_50F6D0_3(0.01f, d->mf4 - 0.1f)];
            if (g_993268_O3f->m0) {
                s6c.SetType(m68);
                s6c.obj()->SetScale(&scale, 1);
            }
        } else if (d->m110[m74] > 0) {
            m7c++;
            if (m7c >= d->m110[m74]) {
                m74++;
                if (m74 > d->mf4)
                    m74 = 0;
                m68 = d->mfa[m74];
                m7c = 1;
                if (g_993268_O3f->m0) {
                    s6c.SetType(m68);
                    s6c.obj()->SetScale(&scale, 1);
                }
            }
        }
    }
    if (d->m19 && !d->s150.live()) {
        char moved = 0;
        if (d->m35 && m80) {
            V3_O3f v(m80->pos);
            old.Assign(&v.diff(&pos));
            pos.Assign(&v);
            moved = 1;
        } else if (vel.x != 0 || vel.y != 0 || vel.z != 0) {
            pos.Add(&vel);
            moved = 1;
        }
        if (moved) {
            if (!d->m13c) {
                if (g_993268_O3f->m0)
                    s6c.MoveInstance(&pos, &rot, 1);
            } else {
                if (d->m13d)
                    s6c.obj()->MaskFlags(-3);
                if (!s6c.go(&pos)) {
                    s6c.obj()->MaskFlags(-3);
                    pos.Assign(&Collision_CastSphere(pos.diff(&vel), &pos, 1.0f, 0));
                    Stop_5147A0(0, 0);
                    return;
                }
                if (d->m13d)
                    s6c.obj()->AddFlags(2);
            }
        }
        if (d->mb1 && m80 && m80->q4c.w != 0) {
            rot = Quaternion_Multiply(&m80->rot, &d->q90);
            s6c.SetRotation(&rot);
        } else if (d->m8c && q4c.w != 0) {
            rot = Quaternion_Multiply(&rot, &q4c);
            if (g_993268_O3f->m0)
                s6c.SetRotation(&rot);
        }
    }
    if (d->m69 && m80) {
        scale.x = d->m4c.x * m80->scale.x;
        scale.y = d->m4c.y * m80->scale.y;
        scale.z = d->m4c.z * m80->scale.z;
        if (d->s150.ready() && mb0)
            mb0->SetScale(&d->m4c);
        else if (g_993268_O3f->m0)
            s6c.obj()->SetScale(&scale, 1);
    }
    for (i = 0; i < 4; i++) {
        if (m0->m40[i]) {
            if (m0->m40[i]->m4 <= m0->m40[i]->m0->m4)
                SetPosition(this, m0->m40[i]);
            else
                m0->m40[i] = 0;
        }
    }
    if (m60) {
        if (m0->m8) {
            if (d->mf0) {
                V3_O3f step;
                step.x = vel.x / m5c;
                step.y = vel.y / m5c;
                step.z = vel.z / m5c;
                pos.Subtract(&vel);
                for (i = 1; i <= m5c; i++) {
                    pos.Add(&step);
                    Effect_Create_50BC90(m0->m8, this, 0);
                }
            } else {
                for (i = 1; i <= m5c; i++)
                    Effect_Create_50BC90(m0->m8, this, 0);
            }
        }
        if (d->me4 > 0) {
            m64++;
            if (m64 >= d->me4) {
                m64 = 1;
                m60 = 0;
            }
        }
    } else if (d->me8 > 0) {
        m64++;
        if (m64 >= d->me8) {
            m64 = 1;
            m60 = 1;
        }
    }
    return;
    }}}}
    Stop_5147A0(0, 0);
}
// ---- 5147A0
// 5147A0 Effect::Stop: Ends the effect: starts the death template unless quiet, frees light and pieces, calls the end callback.
void Inst_O3f::Stop_5147A0(char a, char b)
{
    int i;
    if (!mf8)
        return;
    Def_O3f *d = m0->m0;
    if (m0->mc) {
        for (i = 1; i <= d->mec; i++) {
            if (!a) {
                Inst_O3f *e = Effect_Create_50BC90(m0->mc, this, 0);
                if (b || g_993268_O3f->m28)
                    e->m8 = e->m4 - 1;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (m0->m30[i]) {
            if (!a && m0->m30[i]->m4 <= m0->m30[i]->m0->m4)
                Effect_ApplyForce(this, m0->m30[i]);
            else
                m0->m30[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (m0->m40[i])
            m0->m40[i]->m4 = m0->m40[i]->m0->m4;
    }
    for (i = 0; i < 10; i++) {
        if (m84[i] && m84[i]->mf8) {
            m84[i]->Stop_5147A0(a, b);
            m84[i] = 0;
        }
    }
    if (mb8)
        g_8515f0_O3f.RemoveLight(mb8, 0);
    if (d->m174 != g_78dd50_O3f) {
        if (d->m17a && mbc)
            g_ad1324_O3f->f240(mbc);
        else if (!d->m179 && s6c.live())
            g_ad1324_O3f->DetachObjectSound(s6c);
    }
    if (d->m18c)
        g_850228_O3f->mbc->m100[d->m18c].SetVisible(0);
    if (mfc) {
        Cb_O3f f = g_78f640_O3f[mfc];
        if (f) {
            f(s100, m104, m108);
            mfc = 0;
        }
    }
    if (mac >= 0) {
        if (d->s150.ready()) {
            Inner_O3f *t = d->s150.obj()->GetAppearance();
            mb0 = t->RemoveAttachment(mac);
            if (d->s150.live())
                d->s150.RebuildCollisionBody(1);
            if (mb0)
                delete mb0;
            mb0 = 0;
        }
        s6c.Destroy();
    } else if (!d->m13e)
        s6c.Destroy();
    s6c.clear();
    if (mb4)
        FUN_007108e0(mb4);
    if (mf8) {
        g_993274_O3f--;
        mf8 = 0;
    }
}
// ---- 516290
// 516290 Effect::Restore: Builds model, light and links again after loading.
void Inst_O3f::Restore_516290()
{
    if (m10c)
        mb8 = g_8515f0_O3f.FindLightOfObject(s6c, -1, -1, -1);
    else
        mb8 = 0;
    Def_O3f *d = m0->m0;
    if (mac >= 0) {
        if (d->s150.ready()) {
            Inner_O3f *in = g_84f804_O3f->Appearance_Load(d->m154, 1);
            if (!in) {
                m8 = m4;
                return;
            }
            mb0 = in->m174;
            in->DetachElement(mb0, 1);
            delete in;
            Inner_O3f *t = d->s150.obj()->GetAppearance();
            mac = t->AttachElement(mb0, d->m158, d->m15c);
            if (mac < 0) {
                delete mb0;
                mb0 = 0;
                m8 = m4;
                return;
            }
            mb0->SetScale(&d->m4c);
            if (d->m144) {
                mb0->SetAlpha(0xff - d->m144, -1);
                d->s150.obj()->GetAppearance()->SetAlpha(d->s150.obj()->GetAppearance()->GetAlpha());
            }
            t->UpdateMatrices();
            pos.Assign(mb0->GetWorldPosition());
        } else if (mac >= 0) {
            m8 = m4;
            return;
        }
    }
    if (m0->m0->m408) {
        mb4 = new Req_O3f;
        if (m0->m0->m409)
            mb4->m0 = m0->m0->m40c[(int)Poof_RandomFloatInRange_50F6D0_3(0.1f, m0->m0->m408 - -0.9f)];
        else
            mb4->m0 = m0->m0->m40c[0];
        mb4->m14 = m0->m0->m434;
        if (s6c.ready()) {
            CreateAnimationController(s6c.obj()->GetAppearance());
            s6c.obj()->GetAppearance()->m28->TransitionToAnimation(mb4);
        }
    }
    if (m0->m0->snd() && mf8) {
        if (m0->m0->m179)
            g_ad1324_O3f->PlayInterfaceTemplate(m0->m0->m174, m0->m0->m178, m0->m0->m17a, &mbc);
        else
            g_ad1324_O3f->PlayTemplateOnObject(s6c, m0->m0->m174, m0->m0->m178, m0->m0->m17a);
    }
}
// ---- 5166B0
// 5166B0 Effect_ReattachModel: Loads the model of a running effect again and hangs it on its object (after a map change); without an object the effect is set to its last moment.
void Inst_O3f::Effect_ReattachModel()
{
    Def_O3f *d = m0->m0;
    if (mac < 0)
        return;
    if (mb0 && d->s150.ready()) {
        Inner_O3f *in = g_84f804_O3f->Appearance_Load(d->m154, 1);
        if (in) {
            mb0 = in->m174;
            in->DetachElement(mb0, 1);
            delete in;
            Inner_O3f *t = d->s150.obj()->GetAppearance();
            mac = t->AttachElement(mb0, d->m158, d->m15c);
            if (mac < 0) {
                delete mb0;
                mb0 = 0;
                m8 = m4;
                return;
            }
            mb0->SetScale(&d->m4c);
            if (d->m144) {
                mb0->SetAlpha(0xff - d->m144, -1);
                d->s150.obj()->GetAppearance()->SetAlpha(d->s150.obj()->GetAppearance()->GetAlpha());
            }
            t->UpdateMatrices();
            pos.Assign(mb0->GetWorldPosition());
            return;
        }
    } else {
        if (mac < 0)
            return;
        mac = -1;
        mb0 = 0;
    }
    m8 = m4;
}
// ---- 516E60
// 516E60 Object_AttachModelAtMarker: Loads the model of an object type and fixes it to marker 0x32 of an object; returns 1 if it worked.
char __fastcall Object_AttachModelAtMarker(int i, Slot_O3f s)
{
    Pick_O3f p;
    Inner_O3f *in = s.obj()->GetAppearance();
    if (in) {
        in->MarkDirty();
        in->UpdatePose(0, 0);
    }
    p = MarkerPolygon_FindFirstInObject(s.get(), 0x32, 0);
    if (p.m0 >= 0) {
        int id = g_ae7c7c_O3f[i].m6;
        Inner_O3f *b = g_84f804_O3f->Appearance_Load(id, 1);
        Node_O3f *n = b->take();
        n->m9c = 0x7fffffff;
        n->mc4 |= 8;
        delete b;
        V3_O3f v;
        p.GetLocalCornerPosition(&v);
        V3_O3f sc(1.0f, 1.0f, 1.0f);
        Quat_O3f q;
        n->SetRotation(&q);
        n->SetPosition(&v);
        n->SetScale(&sc);
        int k = in->AttachElement(n, in->m174->m9c, 0);
        s.RebuildCollisionBody(0);
        in->MarkDirty();
        if (k >= 0)
            return 1;
    }
    return 0;
}
