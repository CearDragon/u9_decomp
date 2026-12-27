/* GateTeleport: fun_0065c4b0, fun_0065c4e0, fun_0065c7a0 (Z22w_sonnet) */
#include "usecode/GateTeleport.h"
// 65C4B0 GateTeleport::GateTeleport: Constructor without arguments; no caller.
// 65C4E0 GateTeleport::GateTeleport: Constructor: stores gate and traveler and calls Init; no caller.
GateTeleport::GateTeleport() { *(int *)((char *)this + 0x18) = 0; }
GateTeleport::GateTeleport(ElemSlot a, ElemSlot b)
{
    *(int *)((char *)this + 0x18) = 0;
    m_d8 = a;
    m_dc = b;
    Init_65C5B0();
}
// 65C7A0 GateTeleport::Run: Slot 004: plays the effect, moves the traveler to the map and place of the gate and plays the arrival effect.
void GateTeleport::Run_65C7A0() {
    switch (m_f8) {
    case 0: {
        Obj_Z56E70 *o = Effect_SpawnSpellOnObject(0x28, 5, m_dc, -1, -1, -1, -1);
        m_e0 = o->s6c;
        m_f8 = 1;
        break;
    }
    case 1:
        if (m_e0.live()) break;
        if (m_d8.live()) m_d8.snd(0x3d, 0);
        m_f8 = 2;
        break;
    case 2: {
        Q_Z56E70 q1, q2;
        QR_Z56E70 t1, t2, t3;
        int n = Map_GetManager_4DF250_10(m_fc);
        m_dc.touch();
        q1 = *g_Recs_Z56E70[m_dc.v].id->GetRotation(&t1);
        q2 = *t2.SetAxisAngle(V3_Z56E70(0, 0, 1), 3.1415927f);
        q1 = *Quaternion_Multiply(&t3, &q1, &q2);
        g_Av_Z56E70->ChangeMap(n, 0, 0, m_e4, &q1, 0);
        g_Obj6_Z56E70->Set_6159F0(0x15d, m_100);
        m_f8 = 3;
        break;
    }
    case 3:
        Effect_SpawnSpellOnObject(0x28, 7, m_dc, -1, -1, -1, -1);
        Finish();
        break;
    }
}

extern char g_str_GateTport[];
#define M_F0 (*(int *)&m_e4[3])
#define M_F4 (*(int *)&m_e4[4])
// 65C5B0 GateTeleport::Init: Reads the chosen gate from property 0x3D and its place from the table; a gate that leads to itself only closes.
void GateTeleport::Init_65C5B0()
{
    SetName(g_str_GateTport);
    M_F0 = m_d8.getprop(0x3d);
    M_F4 = m_d8.getprop(0x41);
    if (M_F0 != 0) {
        ElemSlot a;
        ElemSlot b;
        M_F0--;
        if ((unsigned)M_F0 >= 8)
            return;
        Tbl_6E70 tbl;
        *(V3_Z56E70 *)m_e4 = tbl.e[M_F0].v;
        m_fc = tbl.e[M_F0].fc;
        *(int *)&m_100 = tbl.e[M_F0].f4;
        m_d8.touch();
        V3_Z56E70 p;
        p.AssignFromPoint(g_Recs_Z56E70[m_d8.v].id->GetPosition());
        if ((*(V3_Z56E70 *)m_e4 - p).GetLength() < 256.0f) {
            g_Obj6_Z56E70->Set_6159F0(0x15d, 0);
            Effect_StopByKey(M_F4, 0);
            Finish();
        } else {
            m_f8 = 0;
        }
    }
}
