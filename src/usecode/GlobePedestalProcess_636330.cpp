/* Area_636630: fun_00636630, fun_00636b90, fun_00636c20, fun_00636cc0 (A22e_sonnet) */
#include "usecode/GlobePedestalProcess_636630.h"
// 636C20 Usecode_TriggerProximitySensor: Trigger handler of the proximity sensor: sets both state flags, which the process takes as "switch on or off".
void ElemSlot_636630::Usecode_TriggerProximitySensor()
{
    AssertValid();
    g_Recs_636630[v].id->AddFlags(0xc000);
}

// 636630 AvatarProximityProcess::Run: Checks the distance of the Avatar and runs the script when the Avatar comes into the inner or leaves the outer radius.
void Avatar_636630::Run()
{
    if (!Map_IsRegionLoaded_4B2100(m188, m18c)) {
        vf02C();
        return;
    }
    if (m194 == 0) {
        if ((mD8.obj()->f14 & 0xc000) != 0xc000)
            return;
        m194 = 1;
        mD8.obj()->MaskFlags(0xffff3fff);
    }
    if ((mD8.obj()->f14 & 0xc000) == 0xc000) {
        mD8.obj()->MaskFlags(0xffff3fff);
        m194 = 0;
        return;
    }
    if (m190 > g_tick_636630) {
        m190 -= g_tick_636630;
        return;
    }
    m190 = 0;
    mD8.AssertValid();
    m17c.AssignFromPoint(g_Recs_636630[mD8.v].id->GetPosition());
    m188 = (int)m17c.x;
    m18c = (int)m17c.y;
    V3_636630 p(g_Npc_636630->pos);
    float dx = p.x - m17c.x;
    float dy = p.y - m17c.y;
    float dz = p.z - m17c.z;
    float d2 = dx * dx + dy * dy;
    int fr = 0;
    if (dz > 100.0f || dz < -100.0f)
        fr = 1;
    float e = 0.0f;
    if (m178 != 0) {
        if (d2 < m170 && fr == 0) {
            mD8.obj()->AddFlags(0x20000);
            if (!(mD8.obj()->f14 & 0x4000) && (mD8.obj()->f14 & 0x10000)) {
                mD8.obj()->AddFlags(0x4000);
                mD8.obj()->MaskFlags(0xfffeffff);
                g_Trig_636630->Trigger_RunScript(g_Recs_636630[mD8.v].id, 0, 0);
            }
            e = m170 - d2;
        } else {
            mD8.obj()->MaskFlags(0xffffbfff);
            if (d2 <= m174 && fr == 0) {
                mD8.obj()->MaskFlags(0xffff7fff);
                goto done;
            }
            mD8.obj()->AddFlags(0x10000);
            if (!(mD8.obj()->f14 & 0x8000) && (mD8.obj()->f14 & 0x20000)) {
                mD8.obj()->AddFlags(0x8000);
                mD8.obj()->MaskFlags(0xfffdffff);
                g_Trig_636630->Trigger_RunScript(g_Recs_636630[mD8.v].id, 1, 0);
            }
            e = d2 - m174;
        }
        } else {
        if (d2 < m170 && fr == 0) {
            mD8.obj()->MaskFlags(0xffff7fff);
            if (!(mD8.obj()->f14 & 0x4000)) {
                mD8.obj()->AddFlags(0x4000);
                g_Trig_636630->Trigger_RunScript(g_Recs_636630[mD8.v].id, 0, 0);
            }
            e = m170 - d2;
        } else {
            mD8.obj()->MaskFlags(0xffffbfff);
            if ((d2 <= m174 || m174 == 0.0f) && fr == 0)
                goto done;
            if (!(mD8.obj()->f14 & 0x8000)) {
                mD8.obj()->AddFlags(0x8000);
                g_Trig_636630->Trigger_RunScript(g_Recs_636630[mD8.v].id, 1, 0);
            }
            e = d2 - m174;
        }
    }
done:
    if (e > 40000.0f) {
        int t = (int)(e * 0.001f);
        m190 = t;
        if (t > 2000)
            m190 = 2000;
    }
}

// 636B90 Usecode_ProximitySensorAppear: Appear handler of the proximity sensor: starts its process.
void Spawner_636B90::Usecode_ProximitySensorAppear()
{
    if (m0c) {
        new Avatar_636630((int *)this);
    }
}

// 636CC0 GlobePedestalProcess::GlobePedestalProcess: Constructor: starts a pedestal that waits for its globe.
Globe_636CC0::Globe_636CC0(int *p) : Base_636630(p)
{
    SetName(str_Globe_636630);
    m18 = 0x51;
    SetRunMask(0x3f);
#if U9_VER >= 107
    m170 = 1000;
#else
    m170 = 3000;
#endif
    mD8.AssertValid();
    m178 = g_Recs_636630[mD8.v].id->GetPosition_4BE730();
    mD8.AssertValid();
    g_Recs_636630[mD8.v].id->GetAppearance()->UpdatePose(0, 0);
    Out_636630 out;
    MarkerPolygon_FindFirstInObject(&out, g_Recs_636630[mD8.v].id, 0x11, 0);
    if (out.idx >= 0) {
        L3_636CC0 t;
        m178.Set(out.GetCornerPosition(&t));
    }
    mD8.AssertValid();
    g_Recs_636630[mD8.v].id->AddFlags(0x4000);
}

// 636330 AvatarProximityProcess::Init: Slot 054: reads both radii and the options from property 0x3D and sets the first state from the place of the Avatar.
void Avatar_636630::Init()
{
    F3_636330 p, q;
    m190 = 0;
    mD8.obj()->MaskFlags(0xfffc3fff);
    unsigned u = mD8.GetProperty(0x3d);
    m178 = 0;
    unsigned a = u & 0xfff;
    unsigned b = (u >> 16) & 0xfff;
    float f1 = (float)a;
    float s1 = f1 * f1;
    m170 = s1;
    float f2 = (float)b;
    float s2 = f2 * f2;
    m174 = s2;
    if ((u & 0x2000) && s1 != 0.0f && s2 != 0.0f)
        m178 = 1;
    F3_636330 &pos = *(F3_636330 *)&m17c;
    pos.AssignFromPoint(*mD8.obj()->GetPosition_4BE730_3(&P3_636330()));
    m188 = (int)m17c.x;
    m18c = (int)m17c.y;
    if (u & 0x1000) {
        m194 = 1;
        p.cv(*(P3_636330 *)&g_Npc_636630->pos);
        q.cv(*g_Npc_636630->GetObject_4F1D90()->GetPosition_4BE730_3(&P3_636330()));
        float dx = p.x - m17c.x;
        float dy = p.y - m17c.y;
        float dz = p.z - m17c.z;
        float d2 = dx * dx + dy * dy;
        int fr = 0;
        if (dz > 100.0f || dz < -100.0f)
            fr = 1;
        if (d2 < m170 && fr == 0)
            mD8.obj()->AddFlags(0x4000);
        if ((d2 > m174 && m174 != 0.0f) || fr)
            mD8.obj()->AddFlags(0x8000);
        if (u & 0x4000) {
            if (mD8.obj()->f14 & 0x4000)
                g_Trig_636630->Trigger_RunScript(g_Recs_636630[mD8.v].id, 0, 0);
            if (mD8.obj()->f14 & 0x8000)
                g_Trig_636630->Trigger_RunScript(g_Recs_636630[mD8.v].id, 1, 0);
        }
    } else {
        m194 = 0;
    }
}
#pragma intrinsic(cos)
extern "C" double cos(double);
#define P178 (*(P3_637130 *)&m178)
#define P184 (*(P3_637130 *)&m184)
inline float ease(float r) { return 1.0f - ((float)cos(r * 3.1415927f) - -1.0f) * 0.5f; }
inline void sb(P3_637130 &a, P3_637130 b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; }
inline P3_637130 df(const P3_637130 &a, const P3_637130 &b) { P3_637130 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
// 637130 GlobePedestalProcess::Run: Looks each second for its globe within 640 units, flies it onto the pedestal and runs the script.
#if U9_VER >= 107
#define GLOBE_WAIT 1000
#else
#define GLOBE_WAIT 3000
#endif
void Globe_636CC0::Run()
{
    F3_637130 v;
    if (!(mD8.obj()->f14 & 0x10)) {
        vf02C();
        return;
    }
    if (!(mD8.obj()->f14 & 0x4000)) {
        vf02C();
        return;
    }
    if (!m174.live()) {
        m170 += g_tick_636630;
        if (m170 >= GLOBE_WAIT) {
            m170 -= GLOBE_WAIT;
            Obj_636630 *arr[0x300];
            Iter_637130 it;
            Out_636630 out;
            int cnt;
            Obj_636630 **p;
            int n = it.CollectByLinkNearInMap(arr, 0x300, g_Mgr_637130->mcc, &m178, 0x280, mD8.obj()->GetLinkNumber());
            n = ObjectArray_RemoveConcealed(arr, n);
            Obj_636630 *found = 0;
            int best = 0x7fffffff;
            if (n > 0) {
                p = arr;
                cnt = n;
                do {
                    int id = (*p)->s0a;
                    if (id >= 0x12d2 && id <= 0x12d9 && !((*p)->f14 & 0x4000) && !Game_IsItemDragged(*p)) {
                        L3_636CC0 t;
                        int A[3];
                        (*p)->GetPosition_4BE730_2(&t);
                        A[0] = (int)*p;
                        A[1] = (int)g_Recs_636630[mD8.v].id;
                        A[2] = 0;
                        if (Map_IsLineClearInt(&m178, &t, A, 0)) {
                            int dx = m178.x - t.x;
                            int dy = m178.y - t.y;
                            int dz = m178.z - t.z;
                            int d = dx * dx + dy * dy;
                            if (d < best && dz > -500 && dz < 500) {
                                best = d;
                                found = *p;
                            }
                        }
                    }
                    p++;
                } while (--cnt != 0);
            }
            if (found != 0) {
                m174.set(found);
                m174.obj()->MaskFlags(0xfffffffd);
                m174.obj()->AddFlags(0x4000);
                *(L3_637130 *)&m184 = *(L3_637130 *)m174.obj()->GetPosition_4BE730_4(&P3_637130());
                m174.obj()->GetAppearance()->UpdatePose(0, 0);
                MarkerPolygon_FindFirstInObject(&out, g_Recs_636630[m174.v].id, 0x11, 0);
                if (out.idx >= 0) {
                    P3_637130 q(*out.GetCornerPosition_4AE7C0(&F3_637130()));
                    q -= P184;
                    P178 -= q;
                }
                m170 = 0;
                F3_637130 v1(P178 - P184);
                m190 = v1.GetLength() * 10.0f;
                if (m190 < 2000.0f)
                    m190 = 2000.0f;
                m194 = g_List_637130->CreateTrail(0x14, 0xff, 0);
                g_List_637130->AddImageOfTypeAtObject(m194, m174, m174.Get()->Object_GetType(), I3_637130(1, 1, 1), 0x82, 1);
                m174.obj()->PlaySoundByName(str_Attack5_637130, str_MagicSounds_637130, 1);
            }
        }
    } else {
#if U9_VER >= 107       // 1.05 lets the globe fly on when it has been taken
        if (!(m174.obj()->f14 & 0x200) && !Game_IsItemDragged(g_Recs_636630[m174.v].id))
#endif
        {
            m170 += g_tick_636630;
            float r = m170 / m190;
            if (!(r < 1.0f)) {
                m174.tele2(P178, 1);
            m174.obj()->MaskFlags(0xffffbfff);
            m174.obj()->StopSound();
            mD8.obj()->AddFlags(0x8000);
            int w = m174.obj()->s0a - 0x12d2;
            m174.Release(m174.v);
            m174.v = 0;
            ElemSlot_636630 *me = &mD8;
                g_Trig_636630->Trigger_RunScript(g_Recs_636630[me->v].id, 1, w);
            vf02C();
                return;
            }
            float c = (float)cos(r * 3.1415927f);
            c = 1.0f - (c - -1.0f) * 0.5f;
            v.cv(P178 - P184);
            v.Scale(c);
            {
            F3_637130 e(P184);
            v.Add(e);
            }
            {
            P3_637130 p(v);
            m174.tele2(p, 1);
            }
            g_List_637130->AddImageOfTypeAtObject(m194, m174, m174.Get()->Object_GetType(), I3_637130(1, 1, 1), 0x82, 1);
#if U9_VER >= 107
            return;
#endif
        }
#if U9_VER >= 107
        m174.obj()->MaskFlags(0xffffbfff);
        m174.obj()->StopSound();
        m174.Release(m174.v);
        m174.v = 0;
#endif
    }
}
