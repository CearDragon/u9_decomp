#include "movement/UAMovementCon_41CFF0.h"
#include "movement/UAMovementCon_5805A0.h"

struct V14_N1f { float x, y, z; V14_N1f &operator=(const V14_N1f &o); };
struct X14_N1f { void UpdateFromModel(); void UpdateTouches(); };
struct Es14_N1f { int v; void AddReference(int); X14_N1f *GetCollisionBody(); Es14_N1f(const Es14_N1f &o) throw() { int t = o.v; v = t; AddReference(t); } ~Es14_N1f() {} };
struct Eo14_N1f { int v; Eo14_N1f(const Eo14_N1f &o) throw(); ~Eo14_N1f() {} };
struct P14_N1f { virtual void v0(); virtual void v1(); virtual void v2();
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
virtual void v3(); 
#endif
virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(Eo14_N1f, V14_N1f *); };
struct W14_N1f { V14_N1f WrapPosition(V14_N1f *in); };
struct Sys14_N1f { char _p[0x64]; W14_N1f *m64; int GetChunkOfObject(int obj); };
struct H14_N1f { void SetCylinderPosition(V14_N1f *p); };
struct HRec { char _p[0x14]; unsigned char fl14; H14_N1f *get14_N1f(); void AddFlags(int); };
extern Sys14_N1f *g_Sys14;
P14_N1f *__fastcall MovingSupport_FindByRider(Es14_N1f s);
struct UA_N1f : UAMovementCon { void SetCylinderPos(V14_N1f *a, int b, int c); };
// 5814B0 UAMovementCon::SetCylinderPos: Moves the collision cylinder to a point and optionally updates its physics body; also moves the group of objects tied to it.
void UA_N1f::SetCylinderPos(V14_N1f *a, int b, int c)
{
    if (g_Sys14->GetChunkOfObject(g_Recs[m_fc.v].id)) {
        m_fc.touch();
        if (((HRec *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
            float z = a->z;
            if (z == -1.0f || z == 3.4028235e+38f) return;
            *(V14_N1f *)o160 = g_Sys14->m64->WrapPosition(a);
            m_fc.touch();
            if (((HRec *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
                m_fc.touch();
                H14_N1f *h = ((HRec *)g_Recs[m_fc.v].id)->get14_N1f();
                h->SetCylinderPosition((V14_N1f *)o160);
            }
            if (!(fl_d8w & 0x200)) {
                m_fc.touch();
                ((HRec *)g_Recs[m_fc.v].id)->AddFlags(2);
                if (b) {
                    m_fc.touch();
                    if (((HRec *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
                        X14_N1f *x = ((Es14_N1f *)&m_fc)->GetCollisionBody();
                        if (x) {
                            x->UpdateFromModel();
                            if (c) x->UpdateTouches();
                        }
                    }
                }
            }
            if ((char)(fl_dc >> 14) & 1) {
                P14_N1f *&m = *(P14_N1f **)((char *)this + 0x648);
                if (!m) {
                    m = MovingSupport_FindByRider(*(Es14_N1f *)&m_fc);
                    if (!m) return;
                }
                m->v13(*(Eo14_N1f *)&m_fc, (V14_N1f *)o160);
            }
            return;
        }
    }
    s07();
}

extern "C" double sin(double);
#pragma intrinsic(sin)
extern "C" double atan(double);
#pragma intrinsic(atan)
extern float g_f608, g_f618;
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
inline Hnd_5805A0 *hh5805(ElemSlot_5805A0 &s) { return g_Recs_5805A0[s.v].h; }
inline int lv5805(ElemSlot_5805A0 &s) { return s.v && g_Recs_5805A0[s.v].h; }
// 581680 UAMovementCon::SetMeshPos: Moves the drawn object: adds the root offset of the animation, places and fades the shadow by the height above ground.
void UAMovementCon_5805A0::SetMeshPos(V3_5805A0 *p)
{
    V3_5805A0 m(0, 0, 0);
    V3_5805A0 m2(0, 0, 0);
    Hm_5805A0 hm;
    ffc.AssertValid();
    if (g_Recs_5805A0[ffc.v].h->f14 & 0x10) {
        V3_5805A0 np(*p);
        V3_5805A0 q;
        V3_5805A0 old(f16c);
        f16c = np;
        ffc.AssertValid();
        Obj_5805A0 *o = g_Recs_5805A0[ffc.v].h->GetAppearance();
        if (o && o->f28) {
            q = o->f28->fd8;
            q.Scale(f638);
            hm.SetIdentity();
            hm.Rotate(0x7a, f1b4 - -3.1415927f);
            hm.Rotate(0x78, f1a0);
            hm.Rotate(0x79, f1a4);
            hm.TransformPointTo((float *)&q, &m);
            if ((fd8 & 1) && (fdc & 0x80)) {
                q.x = 0.0f;
                hm.TransformPointTo((float *)&q, &m2);
            }
            if (m.x > 1000.0f || m.y > 1000.0f || m.z > 1000.0f || m.x < -1000.0f || m.y < -1000.0f || m.z < -1000.0f) {
                m.x = 0.0f;
                m.y = 0.0f;
                m.z = 0.0f;
            }
        }
        if ((char)(fdc >> 7) & 1) {
        if ((char)(fdc >> 9) & 1) {
            V3_5805A0 mm(m);
            mm.z = 0.0f;
            float l = mm.GetLength();
            float s = f494 * l;
            np = g_Sys_5805A0->f64->kr(f460.Plus(f488.Times(s)));
            np.z += m.z;
            np.z += f498 * s;
            f16c = np;
            if (f148 == 0xb) {
                V3_5805A0 u1(f160);
                V3_5805A0 u2(f16c);
                if (u2.z < u1.z) u2.z = u1.z;
                u2.z = u2.z - -25.0f;
                v12C(&u2, 1, 1);
                v12C(&u1, 1, 0);
            }
        } else {
            np = g_Sys_5805A0->f64->kr(f460.Plus(m));
            if (fd8 & 1) f16c = g_Sys_5805A0->f64->kr(f460.Plus(m2));
            else f16c = np;
        }
        } else {
            np.Add(&m);
        }
        V3_5805A0 m3(0, 0, 0);
        if (v18C(&m3)) np.Add(&m3);
        if (np.x != old.x || np.y != old.y || np.z != old.z) {
            { P3_5805A0 p3;
            ffc.tele(p3.set(&np.x), 0); }
            if (hh5805(f104) && lv5805(f104) && fe0 > g_f608 && f148 != 10) {
                V3_5805A0 c3(np);
                float v;
                if (!(fdc & 0x4000)) {
                    V3_5805A0 d1 = f118.sub(f10c);
                    d1.z = 0.0f;
                    V3_5805A0 d2 = c3.sub(f10c);
                    d2.z = 0.0f;
                    float ratio;
                    if (d1.GetLength() > g_f608) ratio = d2.GetLength() / d1.GetLength();
                    else ratio = g_f618;
                    if (ratio > g_f618) ratio = g_f618;
                    if (ratio < g_f608) ratio = g_f608;
                    v = (f118.z - f10c.z) * ratio + f10c.z;
                } else {
                    v = c3.z;
                }
                c3.z = v - -1.0f;
                c3.z -= (float)sin(atan(fe4)) * f198;
                { P3_5805A0 p4; f104.MoveToRotated(p4.set(&c3.x), &f134, 0); }
                int vv = ffc.getprop(0x20);
                vv += ftoi((np.z - c3.z) * 0.5f);
                vv += 0x40;
                if (vv > 0xff) vv = 0xff;
                f104.snd(0x20, vv);
            }
            ffc.AssertValid();
            if (g_Recs_5805A0[ffc.v].h->f14 & 0x10) {
                ffc.AssertValid();
                Obj_5805A0 *o2 = g_Recs_5805A0[ffc.v].h->GetAppearance();
                if (o2) o2->SetPosition(&np);
            }
        }
    }
}
