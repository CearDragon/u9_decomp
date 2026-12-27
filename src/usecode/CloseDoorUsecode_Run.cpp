#include "usecode/CloseDoorUsecode_63C310.h"
#define OBJ (g_Recs_CDU[m_d8.v].id)
inline int idx_CDU(Obj_CDU *o)
{
    int i = 0;
    for (; i < 7; i++)
        if (o->w0a == g_tbl_CDU[i].id)
            return i;
    switch (g_Recs16_CDU[o->w0a].w4) {
    case 0x448: return 0;
    case 0x449: return 1;
    case 0x44a: return 2;
    }
    return i;
}
inline float ang_CDU(Obj_CDU *o)
{
    return g_tbl_CDU[idx_CDU(o)].f;
}
inline float cur_CDU(Obj_CDU *o)
{
    float r, a, b, c;
    Q4_CDU q;
    V3_CDU v;
    o->GetRotation(&q);
    q.GetEulerTransposed(&a, &b, &c);
    Door_GetSwingAxis(&v, o);
    if (v.x != 0.0f)
        r = b;
    if (v.y != 0.0f)
        r = c;
    if (v.z != 0.0f)
        r = a;
    return r;
}
inline void curr_CDU(Obj_CDU *o, float &r)
{
    float a, b, c;
    Q4_CDU q;
    V3_CDU v;
    o->GetRotation(&q);
    q.GetEulerTransposed(&a, &b, &c);
    Door_GetSwingAxis(&v, o);
    if (v.x != 0.0f)
        r = b;
    if (v.y != 0.0f)
        r = c;
    if (v.z != 0.0f)
        r = a;
}
void CloseDoorUsecode::vf054()
{
    m168 = 0;
}
// 63C310 CloseDoorUsecode::Run: Swings the door shut, stops when something is in the way, plays the sounds and runs the script.
void CloseDoorUsecode::Run()
{
    switch (m168) {
    case 2:
        vf02C();
        break;
    case 1: {
        g_Snd_CDU->StopObjectSound(m_d8);
        Obj_CDU *o = OBJ;
        float r, a, b, c;
        Q4_CDU q;
        V3_CDU v;
    o->GetRotation(&q);
    q.GetEulerTransposed(&a, &b, &c);
    Door_GetSwingAxis(&v, o);
    if (v.x != 0.0f)
        r = b;
    if (v.y != 0.0f)
        r = c;
    if (v.z != 0.0f)
        r = a;
        float d = r - Door_GetClosedAngle(m_d8);
        if (d < 0.0f)
            d = -d;
        if (d < 0.1f) {
            Tr_CDU tr;
            int r = g_Lk_CDU->FindByName(g_strClose_CDU, &tr.id);
            if (!r)
                g_Snd_CDU->PlayObjectSound(m_d8, tr.id, r);
        }
        m_d8.AssertValid();
        OBJ->MaskFlags(0xfffdffff);
        m168 = 2;
        break;
    }
    case 0: {
        V3_CDU ax;
        Door_GetSwingAxis(&ax, OBJ);
        float a = Door_GetClosedAngle(m_d8);
        SlotR_CDU s(m_d8);
        float r0 = cur_CDU(OBJ);
        {
        float cur = r0;
        float len = ang_CDU(OBJ);
        while (cur < 0.0f)
            cur += 6.2831854820251465f;
        while (cur > 6.2831854820251465f)
            cur -= 6.2831854820251465f;
        float delta = 0.0f;
        if (ax == V3_CDU(0, 0, 1)) {
            if (a < cur)
                delta = cur - a;
            else
                delta = cur + 6.2831854820251465f - a;
        }
        if (ax == V3_CDU(0, 0, -1)) {
            if (a > cur)
                delta = a - cur;
            else
                delta = a + 6.2831854820251465f - cur;
        }
        if (ax == V3_CDU(0, 1, 0)) {
            if (a < cur)
                delta = cur - a;
            else
                delta = cur + 6.2831854820251465f - a;
        }
        Base_CloseDoorUsecode *o = ItemMover_StartRotate(*(ElemSlot_CDU *)&s, &ax, 0x16, len, delta);
        o->SetName(g_strCDMover);
        vf024(o);
        Tr_CDU tr;
        int r = g_Lk_CDU->FindByName(g_strTransition_CDU, &tr.id);
        if (!r)
            g_Snd_CDU->PlayObjectSound(m_d8, tr.id, r);
        }
        m168 = 1;
        break;
    }
    }
}
