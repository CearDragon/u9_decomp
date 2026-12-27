// symbol-number padding (10000 unused names): decides the operand order of products and [base+index]
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1)
#include "effects/Effect_50C560.h"
typedef int zq0, zq1, zq2, zq3, zq4, zq5, zq6, zq7, zq8, zq9, zq10, zq11, zq12, zq13, zq14, zq15, zq16, zq17, zq18, zq19, zq20, zq21, zq22, zq23, zq24, zq25, zq26, zq27, zq28, zq29, zq30, zq31, zq32, zq33, zq34, zq35, zq36, zq37, zq38, zq39, zq40, zq41, zq42, zq43, zq44, zq45, zq46, zq47, zq48, zq49, zq50, zq51, zq52, zq53, zq54, zq55, zq56, zq57, zq58, zq59, zq60, zq61, zq62, zq63, zq64, zq65, zq66, zq67, zq68, zq69, zq70, zq71, zq72, zq73, zq74, zq75, zq76, zq77, zq78, zq79, zq80, zq81, zq82, zq83, zq84, zq85, zq86, zq87, zq88, zq89, zq90, zq91, zq92, zq93, zq94, zq95, zq96, zq97, zq98, zq99, zq100, zq101, zq102, zq103, zq104, zq105, zq106, zq107, zq108, zq109, zq110, zq111, zq112, zq113, zq114, zq115;
template <class T> inline float mix_O8a(const T &a, const T &b, float t) { return (b - a) * t + a; }
#define MIX(a, b, t) ((((b) - (a)) * (t)) + (a))
inline void lift_O8a(Inst_O8a *in, Op_O8a *op, Cur_O8a *cur)
{
    if (op->m30 != 0.0f) {
        if (in->pos.z > cur->m8.z + op->m30 * 0.5f)
            in->vel.z -= op->m1c * 0.05f;
        else if (in->pos.z < cur->m8.z - op->m30 * 0.5f)
            in->vel.z += op->m1c * 0.05f;
        else if (op->m30 != 1.0)
            in->vel.z -= 1.0f / (float)log(op->m30) * in->vel.z;
    }
}
// 50C560 Effect_ApplyForceFrom: Lets a force act on the pieces of an effect; a switch over 55 kinds of force.
void __fastcall Effect_ApplyForceFrom(Inst_O8a *in, Inst_O8a *par, Cur_O8a *cur)
{
    Op_O8a *op = cur->m0;
    if (cur->m4 < op->mc || cur->m4 > op->m4)
        return;
    if (op->m0 >= 0x37)
        return;
    Def_O8a *def = in->m0->m0;
    float x, y;                                         // shared by the cases 0x1c and 0x1e (one stack slot)
    int r1;                                             // shared by the cases 2, 3 and 4: decides all stack slots
    switch (op->m0) {
    case 0:
        in->vel.z -= op->m1c;
        break;
    case 1:
        if (op->m1c != 0.0f) {
            float f = op->m1c + 1.0f;
            in->vel.x *= f;
            in->vel.y *= f;
            in->vel.z *= f;
        }
        break;
    case 8:
        if (op->m1c != 0.0f) {
            float f = 1.0f - op->m1c;
            in->vel.x *= f;
            in->vel.y *= f;
            in->vel.z *= f;
        }
        break;
    case 2: {
        V3_O8a d, e, v;
        d.x = in->pos.x - cur->m8.x;
        d.y = in->pos.y - cur->m8.y;
        int r = op->m20;
        float d2 = d.x * d.x + d.y * d.y;
        if (r >= 0 && (float)(r * r) > d2) {
            r1 = op->m24;float dr = (float)(r - r1);v.x = 0.0f; v.y = 0.0f; e.x = d.x; e.y = d.y; float tx = 0.0f, ty = 0.0f;
            if (op->m40 != 0.0f && d2 >= 0.001f) {
float len = (float)sqrt(d2); float ang = (float)atan2(d.y, d.x); ang -= (op->m40 * 0.01f) * (float)log(len / dr);
e.x = (float)cos(ang) * len; e.y = (float)sin(ang) * len; v.x = d.x - e.x; v.y = d.y - e.y;
            }
            if (op->m1c != 0.0f && d2 - (float)(r1 * r1) >= 0.001f) {
                float k = (float)log(sqrt(d2) / r1 - 1.0) * op->m1c * -0.01f;
                tx = k * e.x;
                ty = k * e.y;
            }
            in->vel.x = tx + v.x;
            in->vel.y = ty + v.y;
            V3_O8a t(in->vel);
            float l2 = t.lenxy();
            int m2 = op->m34 * op->m34;
            if (l2 > (float)m2) {
                float s = (float)m2 / l2;
                in->vel.x *= s;
                in->vel.y *= s;
            }
            lift_O8a(in, op, cur);
        }
        break;
    }
    case 3: {
        V3_O8a d, e, v;
        d = in->pos - cur->m8;
        int r = op->m20;
        float xy = d.lenxy();
        float zz = d.z * d.z;
        float d2 = zz + xy;
        float r2 = (float)(r * r);
        if (d2 < r2) {
            r1 = op->m24;
            v.x = 0.0f; v.y = 0.0f;
            e.x = d.x; e.y = d.y;
            float tx = 0.0f, ty = 0.0f, tz = 0.0f;
            int rr = r1 * r1;
            float t = (float)fabs(d2 - (float)rr);
            if (op->m40 != 0.0f && t >= 0.001f) {
                float ang = (float)atan2((d.y * 1.0f), d.x);
                float len = (float)sqrt(xy);
                float w = (float)log((sqrt(d2) - r1) / (r - r1)) * op->m40 * -0.01f;
                ang += w;
                e.x = (float)cos(ang) * len;
                e.y = (float)sin(ang) * len;
                v.x = d.x - e.x;
                v.y = d.y - e.y;
            }
            if (op->m1c != 0.0f && t >= 0.001f && rr != 0) {
                tx = e.x * ((float)log(sqrt(d2) / r1 - 1.0) * op->m1c * -0.01f);
                ty = e.y * ((float)log(sqrt(d2) / r1 - 1.0) * op->m1c * -0.01f);
                tz = d.z * ((float)log(sqrt(d2) / r1 - 1.0) * op->m1c * -0.01f);
            }
            in->vel.x = tx + v.x;
            in->vel.y = ty + v.y;
            in->vel.z = tz;
        }
        break;
    }
    case 4: {
        V3_O8a d, e, v;
        d.x = in->pos.x - cur->m8.x;
        d.y = in->pos.y - cur->m8.y;
        float d2 = d.x * d.x + d.y * d.y;
        r1 = op->m24;
        if (r1 >= 0 && (float)(r1 * r1) >= d2) {
            in->m8 = in->m4 + 1;
        } else {
            int r2 = (op->m20 * op->m20);
            if (d2 < (float)r2) {
float k; v.x = 0.0f; v.y = 0.0f; e.x = d.x; e.y = d.y; float tx = 0.0f, ty = 0.0f;
                if (d2 > 0.001f && (op->m1c != 0.0f || op->m40 != 0.0f))
                    k = (float)log(d2 / (float)r2) * -0.5f;
                if (op->m40 != 0.0f && d2 > 0.001f) {
                    float ang = (float)atan2(d.y, d.x);
                    float len = (float)sqrt(d2);
                    ang += (op->m40 * 0.01f) * k;
                    e.x = (float)cos(ang) * len;
                    e.y = (float)sin(ang) * len;
                    v.x = d.x - e.x;
                    v.y = d.y - e.y;
                }
                if (op->m1c != 0.0f) {
                    float g = k * op->m1c * 0.01f;
tx = -(g * e.x); ty = -(g * e.y);
                }
                in->vel.x = tx + v.x;
                in->vel.y = ty + v.y;
                lift_O8a(in, op, cur);
            }
        }
        break;
    }
    case 5:
        if (op->m8 == op->mc) {
            V3_O8a d(in->pos - cur->m8);
            float d2 = d.len2();
            int r2 = op->m20 * op->m20;
            if (d2 > 0.001f && d2 < (float)r2) {
                float k = (float)log(d2 / (float)r2) * -0.5f;
                in->vel.x += k * d.x;
                in->vel.y += k * d.y;
                in->vel.z += k * d.z;
                V3_O8a t(in->vel);
                float l2 = t.len2();
                int m2 = op->m34 * op->m34;
                if (l2 > (float)m2) {
                    float s = (float)sqrt((float)m2 / l2);
                    in->vel.x *= s;
                    in->vel.y *= s;
                    in->vel.z *= s;
                }
            }
        }
        break;
    case 6: {
        V3_O8a d(in->pos - cur->m8);
        float d2 = d.len2();
        int r2 = op->m20 * op->m20;
        if (d2 > 0.001f && d2 < (float)r2) {
            float k = (float)log(d2 / (float)r2) * -0.5f;
            in->vel.x += k * d.x;
            in->vel.y += k * d.y;
            in->vel.z += k * d.z;
            V3_O8a t(in->vel);
            float l2 = t.len2();
            int m2 = op->m34 * op->m34;
            if (l2 > (float)m2) {
                float s = (float)sqrt((float)m2 / l2);
                in->vel.x *= s;
                in->vel.y *= s;
                in->vel.z *= s;
            }
        }
        break;
    }
    case 7: {
        V3_O8a d(in->pos - cur->m8);
        float d2 = d.len2();
        int r1 = op->m24;
        if (r1 >= 0 && (float)(r1 * r1) > d2) {
            in->m8 = in->m4 + 1;
        } else {
            int r2 = op->m20 * op->m20;
            if (d2 > 0.001f && d2 < (float)r2) {
                float k = -(float)log(d2 / (float)r2);
                k *= op->m1c;
                k *= 0.005f;
                float a = k * d.x, b = k * d.y, c = k * d.z;
                in->vel.x -= a;
                in->vel.y -= b;
                in->vel.z -= c;
                V3_O8a t(in->vel);
                float l2 = t.len2();
                int m2 = op->m34 * op->m34;
                if (l2 > (float)m2) {
                    float s = (float)m2 / l2;
                    in->vel.x *= s;
                    in->vel.y *= s;
                    in->vel.z *= s;
                }
            }
        }
        break;
    }
    case 9: {
        Quat_O8a q;
        q.SetAxisAngle_Copy2(V3_O8a(Rnd_O8a(op->m1c), Rnd_O8a(op->m1c), Rnd_O8a(op->m1c)), Rnd_O8a(op->m1c));
        in->q4c = Quaternion_Multiply(in->q4c, q);
        break;
    }
    case 10: {
        float f = Rnd2_O8a(1.0f - op->m1c, op->m1c + 1.0f);
        in->scale.x = def->m4c.x * f;
        in->scale.y = def->m4c.y * f;
        in->scale.z = def->m4c.z * f;
        if (g_993268_O8a->m0)
            in->s6c.obj()->SetScale(in->scale, 1);
        break;
    }
    case 0x1b:
        if (in->pos.z < cur->m8.z && in->pos.x > cur->m8.x - op->m28 * 0.5f && in->pos.x < cur->m8.x + op->m28 * 0.5f
            && in->pos.y > cur->m8.y - op->m2c * 0.5f && in->pos.y < cur->m8.y + op->m2c * 0.5f) {
            in->vel.z = op->m1c * in->vel.z * -1.0f;
            in->pos.z = cur->m8.z;
        }
        break;
    case 0x1c:
        if (in->pos.z < cur->m8.z) {
            x = in->pos.x;
            y = in->pos.y;
            if ((int)(x * x + y * y) < op->m20 * op->m20) {
                in->vel.z = op->m1c * in->vel.z * -1.0f;
                in->pos.z = cur->m8.z;
            }
        }
        break;
    case 0x1d:
        if (in->pos.z < cur->m8.z && in->pos.x > cur->m8.x - op->m28 * 0.5f && in->pos.x < cur->m8.x + op->m28 * 0.5f
            && in->pos.y > cur->m8.y - op->m2c * 0.5f && in->pos.y < cur->m8.y + op->m2c * 0.5f)
            in->m8 = in->m4 + 1;
        break;
    case 0x1e:
        if (in->pos.z < cur->m8.z) {
            x = in->pos.x;
            y = in->pos.y;
            if ((int)(x * x + y * y) < op->m20 * op->m20)
                in->m8 = in->m4;
        }
        break;
    case 0x1f:
        if (op->m50.ready()) {
            op->m10 = op->m50.obj()->GetPosition();
            V3_O8a d(op->m10 - in->pos);
            float d2 = d.len2();
            if (op->m20 < 0 || d2 > (float)(op->m20 * op->m20))
                in->m8 = in->m4 + 1;
        }
        break;
    case 0x20: {
        float h = (float)Map_GetCellHeight((int)in->pos.x, (int)in->pos.y);
        if (cross_O8a(h, in->pos.z, in->pos.z - in->vel.z)) {
            in->m8 = in->m4 + 1;
            in->pos.z = h - in->vel.z + op->m44.z;
        }
        break;
    }
    case 0x21: {
        float h = (float)Map_GetGroundHeight_4B21F0((int)in->pos.x, (int)in->pos.y);
        if (cross_O8a(h, in->pos.z, in->pos.z - in->vel.z)) {
            in->m8 = in->m4 + 1;
            in->pos.z = h - in->vel.z + op->m44.z;
        }
        break;
    }
    case 0x22:
        if ((float)Map_GetGroundHeight_4B21F0((int)in->pos.x, (int)in->pos.y) < in->pos.z)
            in->m8 = in->m4 + 1;
        break;
    case 0x23: {
        float h = (float)Map_GetGroundHeight_4B21F0((int)in->pos.x, (int)in->pos.y);
        if (h < in->pos.z) {
            in->pos.z = op->m44.z + h;
            in->m8 = in->m4 + 1;
        }
        break;
    }
    case 0x24:
        if ((float)Map_GetGroundHeight_4B21F0((int)in->pos.x, (int)in->pos.y) > in->pos.z)
            in->m8 = in->m4 + 1;
        break;
    case 0x25: {
        float h = (float)Map_GetGroundHeight_4B21F0((int)in->pos.x, (int)in->pos.y);
        if (h > in->pos.z) {
            in->pos.z = op->m44.z + h;
            in->m8 = in->m4 + 1;
        }
        break;
    }
    case 0xb:
        in->rot = Quat_FromDirection(in->vel);
        if (g_993268_O8a->m0)
            in->s6c.SetRotation(in->rot);
        break;
    case 0xc: {
        float x = in->vel.x, y = in->vel.y, z = in->vel.z;
        in->scale.y = (float)sqrt(x * x + y * y + z * z) * def->m4c.y * op->m1c * 0.33333334f;
        if (g_993268_O8a->m0)
            in->s6c.obj()->SetScale(in->scale, 1);
        break;
    }
    case 0xd:
        if (par && in->m8 == 0) {
            V3_O8a t(par->vel + par->old);
            float l2 = t.len2();
            float a = op->m1c;
            float m = (float)in->m4;
            float n = m - l2 * m / (a * a);
            in->m4 = (int)(1.0f > n ? 1.0f : n);
        }
        break;
    case 0xe:
        Damage_Area(in->pos, op->m20, (int)op->m1c, op->m5c, op->m50, 3, 0);
        break;
    case 0x11: {
        V3_O8a v(cur->m8 + op->m44);
        in->old = v - in->pos;
        in->pos = v;
        if (g_993268_O8a->m0)
            in->s6c.MoveInstance(in->pos, in->rot, 1);
        break;
    }
    case 0xf: {
        V3_O8a v(cur->m8 - in->pos);
        in->rot = Quat_FromDirection(v);
        if (g_993268_O8a->m0)
            in->s6c.SetRotation(in->rot);
        break;
    }
    case 0x10: {
        V3_O8a d(cur->m8 - in->pos);
        in->rot = Quat_FromDirection(d);
        if (g_993268_O8a->m0) {
            in->s6c.SetRotation(in->rot);
            in->scale.y = (float)sqrt(d.len2()) * 0.015625f;
            in->s6c.obj()->SetScale(in->scale, 1);
        }
        break;
    }
    case 0x12: {
        V3_O8a v(g_850228_O8a->mbc->mc4);
        in->old = v - in->pos;
        in->pos = v;
        if (g_993268_O8a->m0)
            in->s6c.MoveInstance(in->pos, in->rot, 1);
        break;
    }
    case 0x13:
        if (op->m50.ready()) {
            V3_O8a v(op->m50.obj()->GetPosition() + op->m44 + def->m28);     // both offsets become P3 temporaries
            in->old = v - in->pos;
            in->pos = v;
            if (g_993268_O8a->m0)
                in->s6c.MoveInstance(in->pos, in->rot, 1);
        }
        break;
    case 0x16: {
        if (op->m50.ready()) {
            Inner_O8a *t = op->m50.obj()->GetAppearance();
            Node_O8a *n = t->FindElement(op->m54, 0, 0);
            if (n) {
                t->UpdateMatrices();
                V3_O8a v(n->GetWorldPosition() + op->m44);
                in->old = v - in->pos;
                in->pos = v;
            }
        } else
            in->pos = op->m10;
        if (g_993268_O8a->m0)
            in->s6c.MoveInstance(in->pos, in->rot, 1);
        break;
    }
    case 0x14: {
        V3_O8a v;
        if (op->m50.ready()) {
            Inner_O8a *t = op->m50.obj()->GetAppearance();
            Node_O8a *n = t->FindElement(op->m54, 0, 0);
            if (n)
                v = n->GetWorldPosition() + op->m44;
        } else
            v = op->m10;
        V3_O8a d(v - in->pos);
        in->rot = Quat_FromDirection(d);
        if (g_993268_O8a->m0)
            in->s6c.SetRotation(in->rot);
        break;
    }
    case 0x15: {
        V3_O8a v;
        if (op->m50.ready()) {
            Inner_O8a *t = op->m50.obj()->GetAppearance();
            Node_O8a *n = t->FindElement(op->m54, 0, 0);
            if (n)
                v = n->GetWorldPosition() + op->m44;
        } else
            v = op->m10;
        V3_O8a d(v - in->pos);
        float len = (float)sqrt(d.x * d.x + d.y * d.y + d.z * d.z);
        in->rot = Quat_FromDirection(d);
        in->scale.y = len * 0.015625f;
        if (g_993268_O8a->m0) {
            in->s6c.SetRotation(in->rot);
            in->s6c.obj()->SetScale(in->scale, 1);
        }
        break;
    }
    case 0x17:
        if (op->m50.ready() && op->m58) {
            Loc_O8a *l = &MarkerPolygon_FindFirst(op->m50.obj()->GetAppearance(), op->m58, 0);      // the returned pointer is used, not the temporary
            if (l->m0 >= 0) {
                V3_O8a v(l->GetCornerPosition());
                in->old = v - in->pos;
                in->pos = v;
                if (g_993268_O8a->m0)
                    in->s6c.MoveInstance(in->pos, in->rot, 1);
            }
        }
        break;
    case 0x18:
        in->pos.z = Map_GetCellHeight((int)in->pos.x, (int)in->pos.y) + op->m44.z;
        in->vel.x = 0;
        in->vel.y = 0;
        in->vel.z = 0;
        if (g_993268_O8a->m0)
            in->s6c.MoveInstance(in->pos, in->rot, 1);
        break;
    case 0x19:
        in->pos.z = Map_GetGroundHeight_4B21F0((int)in->pos.x, (int)in->pos.y) + op->m44.z;
        in->vel.x = 0;
        in->vel.y = 0;
        in->vel.z = 0;
        if (g_993268_O8a->m0)
            in->s6c.MoveInstance(in->pos, in->rot, 1);
        break;
    case 0x1a:
        in->pos = Collision_CastSphere(in->pos, in->pos + in->vel, 1.0f, 0);
        in->vel.x = 0;
        in->vel.y = 0;
        in->vel.z = 0;
        if (g_993268_O8a->m0)
            in->s6c.MoveInstance(in->pos, in->rot, 1);
        break;
    case 0x27: {
        Key_O8a *k = new Key_O8a;
        if (find_O8a(k, def->m1b0, def->m1af, in)) {
            in->m5c = (int)MIX(def->m1b0.v[k->a], def->m1b0.v[k->b], k->t);
            delete k;
        } else
            delete k;
        break;
    }
    case 0x36:
        if (par && in->m8 == 0) {
            Key_O8a *k = new Key_O8a;
            if (find36_O8a(k, def->m204, def->m1af, par)) {
                float r = RndI_O8a(def->m10);
                in->m4 = (int)MIX(def->m204.v[k->a], def->m204.v[k->b], k->t) + (int)r;
                delete k;
            } else
                delete k;
        }
        break;
    case 0x29: {
        V3_O8a o(in->scale);
        Key_O8a *k = new Key_O8a;
        if (find_O8a(k, def->m258, def->m1af, in)) {
            in->scale.x = mix_O8a(def->m258.v[k->a].x, def->m258.v[k->b].x, k->t);
            in->scale.y = mix_O8a(def->m258.v[k->a].y, def->m258.v[k->b].y, k->t);
            in->scale.z = mix_O8a(def->m258.v[k->a].z, def->m258.v[k->b].z, k->t);
            if (in->scale.x == 0.0) in->scale.x = 0.01f;
            if (in->scale.y == 0.0) in->scale.y = 0.01f;
            if (in->scale.z == 0.0) in->scale.z = 0.01f;
            if (g_993268_O8a->m0 && (o.x != in->scale.x || o.y != in->scale.y || o.z != in->scale.z)) {
                if (in->mac >= 0 && in->mb0)
                    in->mb0->SetScale(in->scale);
                else
                    in->s6c.obj()->SetScale(in->scale, 1);
            }
            delete k;
        } else
            delete k;
        break;
    }
    case 0x2a: {
        Key_O8a *k = new Key_O8a;
        if (find_O8a(k, def->m2fc, def->m1af, in)) {
            if (in->s6c.ready()) {
                Inner_O8a *t = in->s6c.obj()->GetAppearance();
                t->m144.x = mix_O8a(def->m2fc.v[k->a].x, def->m2fc.v[k->b].x, k->t);
                t->m144.y = mix_O8a(def->m2fc.v[k->a].y, def->m2fc.v[k->b].y, k->t);
                t->m144.z = mix_O8a(def->m2fc.v[k->a].z, def->m2fc.v[k->b].z, k->t);
                g_8515f0_O8a.Light_MarkModelDirty(t, 1);
            }
            delete k;
        } else
            delete k;
        break;
    }
    case 0x2b: {
        Key_O8a *k = new Key_O8a;
        if (find_O8a(k, def->m3a0, def->m1af, in)) {
            const Track_O8a<unsigned char> &tr = def->m3a0;
            unsigned char c = (unsigned char)MIX(tr.v[k->a], tr.v[k->b], k->t);
            if (in->mac >= 0 && in->mb0) {
                in->mb0->SetAlpha(0xff - c, -1);
                if (def->m150.ready())
                    def->m150.obj()->GetAppearance()->SetAlpha(def->m150.obj()->GetAppearance()->GetAlpha());
            } else {
                if (c > 1)
                    in->s6c.obj()->AddFlags(0x1000);
                else
                    in->s6c.obj()->MaskFlags(~0x1000);
                in->s6c.SetProperty(0x20, c);
            }
            delete k;
        } else
            delete k;
        break;
    }
    case 0x2c: {
        int i;
        for (i = 0; i <= def->m408; i++)
            if (def->m45c[i] == in->m8)
                break;
        if (i <= def->m408) {
            in->mb4->m0 = def->m40c[i];
            in->mb4->m14 = def->m434[i];
            if (in->s6c.ready()) {
                CreateAnimationController(in->s6c.obj()->GetAppearance());
                in->s6c.obj()->GetAppearance()->m28->TransitionToAnimation(in->mb4);
            }
        }
        break;
    }
    case 0x2d:
        if (in->mb8) {
            float f = (float)fabs(Rnd_O8a(op->m1c));
            in->mb8->SetColor((unsigned char)(def->m162 - def->m162 * f), (unsigned char)(def->m163 - def->m163 * f),
                             (unsigned char)(def->m164 - def->m164 * f));
            g_8515f0_O8a.MarkLitModelsDirty(in->mb8, 1, 0);
        }
        break;
    case 0x2e:
        if (in->mb8) {
            float f = (float)fabs(Rnd_O8a(op->m1c));
            if (f > 1.0f)
                f = 1.0f;
            in->mb8->SetRadius((unsigned char)(def->m16c - def->m16c * f));
            g_8515f0_O8a.MarkLitModelsDirty(in->mb8, 1, 0);
        }
        break;
    case 0x2f:
        if (in->mb8) {
            Key_O8a *k = new Key_O8a;
            if (find_O8a(k, def->m484, def->m1af, in)) {
                in->mb8->SetColor((unsigned char)MIX(def->m484.v[k->a].r, def->m484.v[k->b].r, k->t),
                                 (unsigned char)MIX(def->m484.v[k->a].g, def->m484.v[k->b].g, k->t),
                                 (unsigned char)MIX(def->m484.v[k->a].b, def->m484.v[k->b].b, k->t));
                g_8515f0_O8a.MarkLitModelsDirty(in->mb8, 0, 0);
                delete k;
            } else
                delete k;
        }
        break;
    case 0x30:
        if (in->mb8) {
            Key_O8a *k = new Key_O8a;
            if (find_O8a(k, def->m4cc, def->m1af, in)) {
                in->mb8->SetRadius(MIX(def->m4cc.v[k->a], def->m4cc.v[k->b], k->t));
                g_8515f0_O8a.MarkLitModelsDirty(in->mb8, 1, 0);
                delete k;
            } else
                delete k;
        }
        break;
    case 0x31:
        if (in->mb8) {
            Key_O8a *k = new Key_O8a;
            if (find_O8a(k, def->m520, def->m1af, in)) {
                in->mb8->SetWrap(MIX(def->m520.v[k->a], def->m520.v[k->b], k->t));
                g_8515f0_O8a.MarkLitModelsDirty(in->mb8, 1, 0);
                delete k;
            } else
                delete k;
        }
        break;
    case 0x32:
        if (def->m188 > 0)
            g_850228_O8a->mc0->StartJolt(def->m180, def->m184, def->m188);
        break;
    case 0x33:
        g_850228_O8a->mbc->SaveScreenshot();
        break;
    case 0x34: {
        Key_O8a *k = new Key_O8a;
        if (find_O8a(k, def->m574, def->m1af, in)) {
            unsigned char g = (unsigned char)MIX(def->m574.v[k->a].g, def->m574.v[k->b].g, k->t);
            unsigned char r = (unsigned char)MIX(def->m574.v[k->a].r, def->m574.v[k->b].r, k->t);
            unsigned char b = (unsigned char)MIX(def->m574.v[k->a].b, def->m574.v[k->b].b, k->t);
            unsigned c = (((r << 8) + g) << 8) + b;
            g_850228_O8a->mbc->m100[def->m18c].SetCornerColor(c);
            g_850228_O8a->mbc->m100[def->m18c].SetCenterColor(c);
            delete k;
        } else
            delete k;
        break;
    }
    case 0x35: {
        Key_O8a *k = new Key_O8a;
        if (find_O8a(k, def->m5bc, def->m1af, in)) {
            unsigned char c = (unsigned char)MIX(def->m5bc.v[k->a], def->m5bc.v[k->b], k->t);
            g_850228_O8a->mbc->m100[def->m18c].SetCornerAlpha(c);
            g_850228_O8a->mbc->m100[def->m18c].SetCenterAlpha(c);
            delete k;
        } else
            delete k;
        break;
    }
    }
}
