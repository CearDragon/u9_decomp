#include "light/Weather_5BBF70.h"
#include "light/Weather_5BC6F0.h"
#include "light/Weather_5BCE50.h"

extern "C" double fabs(double);
#pragma intrinsic(fabs)
#define CAM ((Bc_5BBF70 *)g_Mgr_5BB040->bc)
#define SHOW(e, v) \
    (e)->SetPosition(&v); \
    CAM->TurnBillboard(e); \
    (e)->UpdatePose(0, 0)

// 5BBF70 Weather::DrawMoons: Places and draws both moons with the model of their phase and their halos.
void Gfx_5BB040::DrawMoons()
{
    Mtx_5BBF70 mx;
    int t = g_Clk_5BBF70->a8 / 150;
    int n = g_Clk_5BBF70->ac;
    float f;
    if (t > 0xf618) {
        f = (float)t - 63000.0f;
    } else {
        t += 0x5b68;
        f = (float)t;
        n--;
    }
    f *= 2.136752118531149e-05f;
    if (f < 0.0f) f = 0.0f;
    else if (f > 1.0f) f = 1.0f;
    float r = 1.0f;
    if (f > 0.05f && f < 0.95f) {
        if (f < 0.15f)
            r = (f - 0.05f) * 10.0f;
        else if (f > 0.85)
            r = (1.0f - (f - -0.05f)) * 10.0f;
    } else
        r = 0.0f;
    float ang;
    float s = r - m6c * 4.0f;
    if (s < 0.0f) s = 0.0f;
    if (s > 0.0f) {
        int m = n % 8;
        float base = f * g_Kmpi_5BBF70;
        ang = Angle_WrapRadians_4E1B30((float)m * g_K45_5BBF70 * g_Kd2r_5BBF70 - base);
        short i1 = (short)(int)(ang * g_Kr2d_5BBF70 * g_K1o45_5BBF70);
        ME->s40 = i1;
        int i = i1;
        E_5BBF70 *ent1 = ME->a40f8[i];
        float al1 = (1.0f - ((float)(i + 1) * 0.7853981852531433f - ang) * 1.2732394933700562f) * s;
        int j = ME->s40 + 1; if (j >= 8) j = 0;
        E_5BBF70 *entA = ME->a40f8[j];
        float al2 = (1.0f - (float)(fabs(ang - 3.1415927410125732f) * 0.31830987732601135)) * s;
        mx.ident();
        mx.Rotate('x', 1.5707963705062866f);
        mx.Rotate('z', 0.5235987901687622f);
        mx.Rotate('y', ang);
        mx.Rotate('z', 0.7853981852531433f);
        V3_5BBF70 v1(mx.m[1], mx.m[5], mx.m[9]);
        v1.Scale(400.0f);
        v1.Add(g_Mgr_5BB040->bc->vc4);

        ang = Angle_WrapRadians_4E1B30((float)((n + 1) * 2 + m + (n + 1)) * g_K45_5BBF70 * g_Kd2r_5BBF70 - base);
        short i2 = (short)(int)(ang * g_Kr2d_5BBF70 * g_K1o45_5BBF70);
        ME->s42 = i2;
        int k = i2;
        E_5BBF70 *ent3 = ME->a4118[k];
        float al3 = (1.0f - ((float)(k + 1) * 0.7853981852531433f - ang) * 1.2732394933700562f) * s;
        int l = ME->s42 + 1; if (l >= 8) l = 0;
        E_5BBF70 *entB = ME->a4118[l];
        float al4 = 1.0f - (float)(fabs(ang - 3.1415927410125732f) * 0.31830987732601135); al4 *= s;
        mx.ident();
        mx.Rotate('x', 1.5707963705062866f);
        mx.Rotate('z', -0.5235987901687622f);
        mx.Rotate('y', ang);
        mx.Rotate('z', 0.7853981852531433f);
        V3_5BBF70 v2(mx.m[1], mx.m[5], mx.m[9]);
        v2.Scale(300.0f);
        v2.Add(g_Mgr_5BB040->bc->vc4);

        SHOW(ME->e4138, v1);
        g_Lst_5BBF70.LightModel(ME->e4138);
        ME->e4138->SetAlpha((char)(int)(s * 255.0f));
        CAM->DrawModelParts(ME->e4138->m174);
        SHOW(ME->e4138, v2);
        CAM->DrawModelParts(ME->e4138->m174);
        CAM->dev->v8c(0xf);

        SHOW(ME->e413c, v1);
        g_Lst_5BBF70.LightModel(ME->e413c);
        ME->e413c->SetAlpha((char)(int)(al2 * 255.0f));
        CAM->DrawModelParts(ME->e413c->m174);

        SHOW(ME->e4140, v2);
        g_Lst_5BBF70.LightModel(ME->e4140);
        ME->e4140->SetAlpha((char)(int)(al4 * 255.0f));
        CAM->DrawModelParts(ME->e4140->m174);
        CAM->dev->v8c(0xf);

        SHOW(ent1, v1);
        g_Lst_5BBF70.LightModel(ent1);
        ent1->SetAlpha((char)(int)(s * 255.0f));
        CAM->DrawModelParts(ent1->m174);

        SHOW(ent3, v2);
        g_Lst_5BBF70.LightModel(ent3);
        ent3->SetAlpha((char)(int)(s * 255.0f));
        CAM->DrawModelParts(ent3->m174);
        CAM->dev->v8c(0xf);

        SHOW(entA, v1);
        g_Lst_5BBF70.LightModel(entA);
        entA->SetAlpha((char)(int)(al1 * 255.0f));
        CAM->DrawModelParts(entA->m174);

        SHOW(entB, v2);
        g_Lst_5BBF70.LightModel(entB);
        entB->SetAlpha((char)(int)(al3 * 255.0f));
        CAM->DrawModelParts(entB->m174);
        CAM->dev->v8c(0xf);
    }
}

/* fun_005bc6f0 (promote_one) */
// 5BC6F0 Weather::UpdateSkyLightLevel: Gives the light manager the share of daylight and of shade for the present time; returns 1 if it changed.
int Cls_5BC6F0::UpdateSkyLightLevel() {
    float x, y;
    g_cat_5BC6F0.GetSkyLevels(&x, &y);
    if (m1c != 0) {
        g_cat_5BC6F0.SetSkyLevels(1.0f, 1.0f);
        if (x == 1.0f && y == 1.0f) return 0;
        return 1;
    } else {
        float r;
        int t = m4;
        if (t >= 0x5b68 && t <= 0x6978) r = (float)(t - 0x5b68) * 0.00027777778f;
        else if (t >= 0xe808 && t <= 0x10428) r = 1.0f - (float)(t - 0xe808) * 0.00027777778f;
        else if (t > 0x6978 && t < 0xe808) r = 1.0f;
        else r = 0.0f;
        float lv = (1.0f - m9c * r) + m6c;
        if (lv > 1.0f) lv = 1.0f;
        if (g_cat_5BC6F0.SetSkyLevels(lv, r)) {
            if (lv == x && r == y) return 0;
            return 1;
        }
        return 0;
    }
}

/* Area_5BC6F0: fun_005bc840, fun_005bc8d0, fun_005bc9e0, fun_005bcd10, fun_005bd440, fun_005bd870 (A18c_sonnet) */
// ---- 5BC840
// 5BC840 Weather::AddDarknessSource: Adds an object that swallows the daylight around it.
void Cls_5BC6F0::AddDarknessSource(Slot_5BC6F0 s) { slots[n] = s; n++; }
// ---- 5BC8D0
// 5BC8D0 Weather::RemoveDarknessSource: Removes such an object; without any the light becomes normal again.
void Cls_5BC6F0::RemoveDarknessSource(Slot_5BC6F0 s) {
    for (int i = 0; i < n; i++) {
        if (g_Recs_5BC6F0[slots[i].v].id == g_Recs_5BC6F0[s.v].id) {
            Slot_5BC6F0 *p = &slots[i];
            p->Release(p->v); p->v = 0;
            for (; i < n - 1; i++) { Slot_5BC6F0 *q = &slots[i]; q->Release(q->v); int t = slots[i + 1].v; q->v = t; q->AddReference(t); }
            n--;
            if (n == 0) { m9c = 1.0f; ma0 = 0.0f; m430c = 1; }
            return;
        }
    }
}
// ---- 5BC9E0
#pragma intrinsic(sqrt, fabs)
#define ASG(dst, src) { Slot_5BC6F0 *q_ = &(dst); q_->Release(q_->v); int t_ = (src).v; q_->v = t_; q_->AddReference(t_); }
// 5BC9E0 Weather::UpdateDarknessSources: Finds a near darkness object and sets the daylight by its distance; returns 1 if it changed.
int Cls_5BC6F0::f9e0() {
    float old = m9c;
    if (n == 0) goto fail;
    {
    Obj_5BC6F0 *pl = g_Recs_5BC6F0[g_pr_5BC6F0->k].id;
    float d[100];
    int i = 0;
    for (; i < n; i++) {
        slots[i].AssertValid();
        Obj_5BC6F0 *o = g_Recs_5BC6F0[slots[i].v].id;
        Pos_5BC6F0 t1, t2;
        Pos_5BC6F0 *p1 = pl->GetPosition(&t1);
        Pos_5BC6F0 *p2 = o->GetPosition(&t2);
        Pos_5BC6F0 df;
        short z = p2->z - p1->z;
        int y = p2->y - p1->y;
        int x = p2->x - p1->x;
        df.x = x;
        df.z = z;
        df.y = y;
        Dv_5BC6F0 v;
        v.AssignFromPoint(df);
        d[i] = v.GetLengthSquared();
    }
    for (int k = 0; k < n - 1; k++) {
        if (d[k] > d[k + 1]) {
            float t = d[k];
            d[k] = d[k + 1];
            d[k + 1] = t;
            Slot_5BC6F0 *b = &slots[k + 1];
            Slot_5BC6F0 s = *(b - 1);
            ASG(*(b - 1), *b);
            ASG(*b, s);
        }
    }
    float dist = (float)sqrt(d[0]);
    float R = (float)(unsigned)slots[0].getprop(0x52);
    if (fabs(dist - ma0) < 32.0) goto fail;
    if (dist > R) {
        if (ma0 > R) goto fail;
    }
    float h = R * 0.5f;
    m9c = (dist - h) / h;
    if (m9c < 0.0f) m9c = 0.0f;
    if (m9c > 1.0f) m9c = 1.0f;
    ma0 = dist;
    if (m9c != old) return 1;
    }
fail:
    return 0;
}
// ---- 5BCD10
// 5BCD10 Weather::StopRainSound: Stops the rain sound.
void Cls_5BC6F0::stopSnd() { int h = m414c; if (h != 9999) { if (g_Snd_5BC6F0) g_Snd_5BC6F0->f240(h); m414c = 9999; } }
// ---- 5BD440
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
// 5BD440 Weather::StrikeLightning: Makes a flash: a light above the storm, a bolt if it is in view, and puts the thunder into the queue.
void Cls_5BC6F0::StrikeLightning(float t, Vec3_5BC6F0 pos) {
    if (m52d8 & 2) return;
    int r = rand() % 0x7097 & 0xff;
    m40d8 = t;
    if (m40d0) {
        float v = (float)r * 0.001f;
        if (v > m40d4) m40d4 = v;
    } else if (g_Mgr_5BC6F0) {
        int a = ftoi(m70 * 0.5f);
        int b = ftoi(m70 * 0.5f);
        pos.m38a0(Vec3_5BC6F0((float)(rand() % b) - m70 * 0.25f, (float)(rand() % a) - m70 * 0.25f, g_Mgr_5BC6F0->pl->e8 - -1000.0f));
        Col_5BC6F0 *c = new Col_5BC6F0(r, r, r, pos, 0.5f, 0.0f, 0);
        m40d0 = (Col_5BC6F0 *)c;
        g_cat_5BC6F0.AddLight(c, 0);
        m40d4 = (float)r * 0.001f;
        g_cat_5BC6F0.MarkAllDirty(1, 0);
    }
    Vec3_5BC6F0 B(*g_Mgr_5BC6F0->Avatar_GetObject()->getb()->GetPosition());
    pos.z = B.z;
    Vec3_5BC6F0 C = pos - B;
    float len = C.GetLength();
    float F1 = (m70 - len) / m70 * 20.0f;
    float F2 = len * 0.04714134708f;
    int key = ftoi(F2) + (int)m40d8;
    f870(F1, pos, key);
    Vec3_5BC6F0 D(pos);
    D.z = g_Mgr_5BC6F0->pl->e8;
    Vec3_5BC6F0 E = pos - g_Mgr_5BC6F0->pl->vc4;
    if (E.Dot(g_Mgr_5BC6F0->pl->vb8) <= 0.0f) return;
    Vec3_5BC6F0 t68, t74;
    float el = E.GetLength();
    float lim = (float)g_Mgr_5BC6F0->pl->ec * 1.5f;
    if (el > lim) {
        D.Assign(g_Mgr_5BC6F0->pl->vc4.Plus(&t74, *E.Times(&t68, lim / el)));
    }
    {
    Vec3_5BC6F0 A(D);
    A.z -= -500.0f;
    A.x += (float)(rand() % 200 - 50);
    A.y += (float)(rand() % 200 - 50);
    int ok = 1;
    if (g_Mgr2_5BC6F0) {
        MSub_5BC6F0 *s = g_Mgr2_5BC6F0->sub;
        if (s) { if (s->FindSpace(&D)) ok = 0; }
    }
    if (!ok) return;
    Effect_SpawnPointToPoint(3, 0, A, D, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    }
}
// ---- 5BD870
// 5BD870 Weather::QueueThunder: Puts a thunder with its loudness and time into the queue, sorted by time.
void Cls_5BC6F0::f870(float f, Vec3_5BC6F0 v, int key) {
    Node_5BC6F0 **pp = &m40dc;
    while (*pp && (*pp)->key < key) pp = &(*pp)->next;
    Node_5BC6F0 *n = new Node_5BC6F0;
    n->next = *pp; n->key = key; n->f = f; n->v.Assign(&v);
    *pp = n;
}
inline int ftoi_5BCE50(float f)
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
#define ME ((Me_5BCE50 *)this)
#define SCN g_Mgr_5BCE50->scn
#define DROP(m) if (m) { SCN->f55fa60(m); if (m) (m)->v00(1); m = 0; }
