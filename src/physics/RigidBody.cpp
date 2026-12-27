#define GETTER char *get() { if (res->base == 0) return res->Load(); return res->base; }
#include "physics/RigidBody_4ECBA0.h"
// 4EDE70 RigidBody::FindContacts: Collects the contact points with ground and objects at the present place.
void Body_4ECBA0::FindContacts()
{
    Contact_4ECBA0 *n = contacts;
    while (n) {
        Contact_4ECBA0 *nx = n->next;
        delete n;
        n = nx;
    }
    contacts = 0;
    if (!s4.live())
        return;
    Hold_4ECBA0 *h = g_Reg_4ECBA0->FindSlot(s4.obj());
    if (!h || !h->ent)
        return;
    Ent_4ECBA0 *e = h->ent;
    Mat_4ECBA0 *m = e->mat;
    V3_4ECBA0 d = *(V3_4ECBA0 *)(e->ref.get() + e->ref.ofs + 0x24) - *(V3_4ECBA0 *)(e->ref.get() + e->ref.ofs + 0x18);
    V3_4ECBA0 o;
    m->hm.TransformPointTo((V3_4ECBA0 *)(e->ref.get() + e->ref.ofs + 0x18), &o);
    V3_4ECBA0 g1, g2, g3;
    g1.x = d.x * m->hm.m[0][0]; g1.y = m->hm.m[1][0] * d.x; g1.z = m->hm.m[2][0] * d.x;
    g2.x = m->hm.m[0][1] * d.y; g2.y = m->hm.m[1][1] * d.y; g2.z = m->hm.m[2][1] * d.y;
    g3.x = m->hm.m[0][2] * d.z; g3.y = m->hm.m[1][2] * d.z; g3.z = m->hm.m[2][2] * d.z;
    box[0] = o;
    box[1] = o + g1;
    box[2] = o + g2;
    box[3] = o + g1 + g2;
    box[4] = o + g3;
    box[5] = o + g1 + g3;
    box[6] = o + g2 + g3;
    box[7] = o + g1 + g2 + g3;
    Link_4ECBA0 *l = h->ent->links;
    while (l) {
        AddContactsWith(l, h->ent);
        if (h->ent == l->a)
            l = l->na;
        else
            l = l->nb;
    }
}
#include "physics/RigidBody_4ECBA0.h"
// 4ECBA0 RigidBody::ApplyImpulse: Changes speed and spin by an impulse and a turning impulse.
void Body_4ECBA0::ApplyImpulse(V3_4ECBA0 f, V3_4ECBA0 at)
{
    vel += f;
    V3_4ECBA0 s = f * f50;
    Obj_4ECBA0 *o;
    if (s4.live())
        o = s4.obj();
    else
        o = 0;
    if (!o)
        return;
    Hold_4ECBA0 *h = g_Reg_4ECBA0->FindSlot(o);
    if (!h)
        return;
    Ent_4ECBA0 *e = h->ent;
    if (!e)
        return;
    V3_4ECBA0 *d = &(at - pos);
    V3_4ECBA0 c = d->cross(s);
    if (c.Dot(c) > 0.0f) {
        angm += c;
        i80 = i58;
        i80.Rotate(e->f50 + 11);
        angv = i80.TransformVector(angm);
    }
}
#include "physics/RigidBody_4ECBA0.h"
// 4ED030 RigidBody::ComputeForces: Computes the acceleration by gravity and by lift in water, and brakes speed and spin under water.
void Body_4ECBA0::ComputeForces(V3_4ECBA0 *lin, V3_4ECBA0 *ang, float dt)
{
    *lin = g_Zero_4ECBA0;
    *ang = g_Zero_4ECBA0;
    Obj_4ECBA0 *o;
    if (s4.live())
        o = s4.obj();
    else
        o = 0;
    if (!o)
        return;
    Hold_4ECBA0 *h = g_Reg_4ECBA0->FindSlot(o);
    if (!h || !h->ent)
        return;
    Ent_4ECBA0 *e = h->ent;
    float D = f50 / exp(g_Rec16_4ECBA0[o->w0a].b0b * 0.071955784);
    float t = 0.0f;

    if (e->f48 < i48) {
        t = 1.0f;
    } else {

        if (e->f44 < i48) {
            float n = (float)(e->f48 - e->f44);
            if (n != 0.0f)
                t = ((float)i48 - (float)e->f44) / n;
        }
    }
    double E = 1.0 / D;
    float z = (float)((t * E - 1.0) * g_K_4ECBA0);
    *lin = V3_4ECBA0(0.0f, 0.0f, z);
    if (t > 0.0f) {
        V3_4ECBA0 b = vel + *lin * (dt * 0.5f);
        V3_4ECBA0 w = b * dt;
        float r = 0.0f;
        float fA = (float)i48;
        if ((float)e->f48 + w.z < fA) {
            r = 1.0f;
        } else {
            float B = (float)e->f44 + w.z;
            if (B < fA) {
                float n = (float)(e->f48 - e->f44);
                if (n != 0.0f)
                    r = (fA - B) / n;
            }
        }
        if (r < 1.0f)
            *lin = V3_4ECBA0(0.0f, 0.0f, (float)((r * E - 1.0) * g_K_4ECBA0 + z) * 0.5f);
    }
    if (t > 0.0f) {
        float k = 1.0f - t * 0.6f;
        *lin *= k;
        *lin += vel * (float)(-t);
        vel *= k;
        angm *= k;
    }
}
#include "physics/RigidBody_4ECBA0.h"
// 4ED440 RigidBody::Update: Moves the body on by the time of the frame, in short steps; returns 0 when it has come to rest.
bool Body_4ECBA0::Update_4ED440(float dt)
{
    Q_4ECBA0 q;
    while (dt >= 0.0f) {
        float s = dt;
        if (s > 0.2f)
            s = 0.2f;
        V3_4ECBA0 lin, ang, np;
        ComputeForces(&lin, &ang, s);
        Integrate(lin, ang, s, &np, &q);
        if (np.z < 0.0f) {
            vel.z = -vel.z;
            return false;
        }
        Obj_4ECBA0 *o;
        if (s4.live())
            o = s4.obj();
        else
            o = 0;
        Hold_4ECBA0 *h;
        if (!o)
            h = 0;
        else
            h = g_Reg_4ECBA0->FindSlot(o);
        Ent_4ECBA0 *e = !h ? 0 : h->ent;
        if (!e)
            return false;
        int it = 0;
        while (s > 0.0025f && it < 4) {
            it++;
            Obj_4ECBA0 *o2;
            if (s4.live())
                o2 = s4.obj();
            else
                o2 = 0;
            if (o2) {
                Hold_4ECBA0 *h2 = g_Reg_4ECBA0->FindSlot(o2);
                if (h2 && h2->GetAppearance(o2) && h2->ent) {
                    FindContacts();
                    Contact_4ECBA0 *c = contacts;
                    int have = 0;
                    Plane_4ECBA0 side;
                    Plane_4ECBA0 fwd;
                    int cnt = 0;
                    float mx = 0.0f;
                    float mn = 0.0f;

                    while (c) {
                        if (c->n.z > 0.0f && c->p.x != pos.x && c->p.y != pos.y) {
                            if (have) {
                                float dist = side.dist(c->p);
                                float fr = (float)fabs(dist / (c->p - pos).len2d());
                                if (fr > 1.0f)
                                    fr = 1.0f;
                                float a;
                                if (fwd.dist(c->p) > 0.0f)
                                    a = 3.14159274f - (float)asin(fr);
                                else
                                    a = (float)asin(fr);
                                if (dist > 0.0f) {
                                    if (mx < a)
                                        mx = a;
                                } else if (dist < 0.0f) {
                                    if (mn < a)
                                        mn = a;
                                }
                            } else {
                                side.set(c->p, pos, pos + V3_4ECBA0(0, 0, 1));
                                V3_4ECBA0 d = pos - c->p;
                                d.z = 0.0f;
                                d.Normalize();
                                fwd.set(d, pos);
                                have = 1;
                            }
                        }
                        if (mn + mx > 3.14159274f)
                            return false;
                        cnt++;
                        c = c->next;
                    }
                    if (cnt) {
                        float k = s * 0.6f / (float)cnt;
                        c = contacts;
                        while (c) {
                            float f = -(lin.Dot(c->n) * k);
                            ApplyImpulse(c->n * f, c->p);
                            c = c->next;
                        }
                        angm *= 0.75f;
                        vel *= 0.75f;
                        Integrate(lin, ang, s, &np, &q);
                    }
                }
            }
            float used = s;
            Q_4ECBA0 q2 = q;
            Hm_4ECBA0 hm;
            q.ToMatrixTransposed_Copy2(&hm);
            V3_4ECBA0 sc(*h->sub->GetScale());
            V3_4ECBA0 p(h->sub->org);
            p.x = p.x * sc.x;
            p.y = p.y * sc.y;
            p.z = p.z * sc.z;
            V3_4ECBA0 off;
            hm.TransformPointTo(&p, &off);
            V3_4ECBA0 np2 = np - off;
            if (s4.FindFreePath(&np2, &q2, &used, 0, 0.0025f, 0)) {
                MoveTo_4ECCC0(np, q, s);
                vel += lin * s;
                angv += ang * s;
                s = 0.0f;
            } else {
                MoveTo_4ECCC0(np2 + off, q2, used);
                vel = V3_4ECBA0(0, 0, 0);
                angv = V3_4ECBA0(0, 0, 0);
                angm = V3_4ECBA0(0, 0, 0);
                f4c += (s -= used);
                if (used < 0.0025f)
                    s = 0.0f;
                ComputeForces(&lin, &ang, s);
                Integrate(lin, ang, s, &np, &q);
            }
        }
        if (!(f4c < 2.0f))
            return false;
        if (lin.Dot(lin) < 100.0f && vel.Dot(vel) < 1.0f)
            return false;
        dt -= 0.2f;
    }
    return true;
}
