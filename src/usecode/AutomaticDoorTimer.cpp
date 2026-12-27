#include "usecode/AutomaticDoorTimer_63B590.h"
#include "usecode/AutomaticDoorTimer_63CA80.h"

// 63C300 CloseDoorUsecode::Init: Slot 054: sets the first stage of the closing.
void CloseDoorUsecode_63C300::Init()
{
    m168 = 0;
}
// 63CC10 AutomaticDoorTimer::SetTypeAndName: Sets the process type number and name and the 30000 ms limit; copied into the constructors, not called itself.
void AutomaticDoorTimer_63CC10::SetTypeAndName()
{
    SetName(str_AutomaticDoorTimer_63CC10);
    m18 = 0xc5;
    m_d8 = 30000.0f;
}
// 63CC30 AutomaticDoorTimer::Run: Closes the door after 30 s; waits 5 s more while the Avatar stands near.
void AutomaticDoorTimer_63CC10::Run()
{
    m_dc += (float)g_tick_63B590;
    if (m_dc < m_d8)
        return;
    Slot_63B590 a;
    Slot_63B590 b;
    V3_63B590 pa, pd, w;
    P3_63B590 t;
    Obj_63B590 *rec = g_Mgr_63B590->Avatar_GetObject();
    a.Release(a.v);
    a.v = (int)a.acquire((int)rec);
    m_e0.AssertValid();
    pd.AssignFromPoint(g_Recs_63B590[m_e0.v].id->GetPosition());
    m_e0.AssertValid();
    if (g_Recs_63B590[m_e0.v].id->f14 & 0x10) {
        a.AssertValid();
        pa.AssignFromPoint(g_Recs_63B590[a.v].id->GetPosition());
        a.AssertValid();
        float ext = g_Recs_63B590[a.v].id->GetAppearance()->fcc;
        float u = Door_GetWidth(m_e0);
        if (pa.sub(pd).GetLength() - ext < u) {
            m_d8 -= -5000.0f;
        } else {
            b = Door_FindPartner(m_e0);
            if (b.live()) {
                b.AssertValid();
                if (g_Recs_63B590[b.v].id->f14 & 0x10) {
                    float u2 = Door_GetWidth(b);
                    if (pa.sub(w).GetLength() - ext < u2) {
                        m_d8 -= -5000.0f;
                        return;
                    }
                }
            }
            goto tail;
        }
        return;
    }
tail:
    m_e0.AssertValid();
    g_Recs16_63B590[g_Recs_63B590[m_e0.v].id->w0a].Usecode_SendEvent(2, g_Recs_63B590[m_e0.v].id, 0, 1, 0);
    vf02C();
}
// 63D000 UseKeyProcess_Start: Starts the question which key to use on an object; not in the handler table and not called.
void __fastcall UseKeyProcess_Start(int *p)
{
    new C_63D000(p);
}

// 63CA80 AutomaticDoorTimer::AutomaticDoorTimer: Constructor: starts the 30 s timer that closes a door.
AutomaticDoorTimer::AutomaticDoorTimer(ElemSlot s)
{
    m_e0 = s;
    m_dc = 0;
    SetName(str_AutomaticDoorTimer);
    m18 = 0xc5;
    m_d8 = 30000.0f;
    m_e0.touch();
    Process::AddObject(g_Recs[m_e0.v].id);
}

// 63CB50 AutomaticDoorTimer::AutomaticDoorTimer: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
AutomaticDoorTimer::AutomaticDoorTimer()
{
    SetName(str_AutomaticDoorTimer);
    m18 = 0xc5;
    m_d8 = 30000.0f;
}

// 63CBC0 AutomaticDoorTimer::PostLoad: Slot 010: links the timer to its door again after loading.
void AutomaticDoorTimer::PostLoad()
{
    if (m_e0.live()) {
        m_e0.touch();
        AddObject(g_Recs[m_e0.v].id);
    }
}

// 63CF40 AutomaticDoorTimer::Save: Slot 008: writes the state of the process to the save game; returns 1.
int AutomaticDoorTimer::vf008(int s)
{
    int ver;
    Process::vf008(s);
    ver = 0;
    g_saver->Write(&ver, 4, 1, s);
    m_e0.Save(s);
    g_saver->Write(&m_dc, 4, 1, s);
    return 1;
}

// 63CFA0 AutomaticDoorTimer::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int AutomaticDoorTimer::Load(int s)
{
    int ver;
    Process::Load(s);
    g_saver->Read(&ver, 4, 1, s);
    m_e0.Load(s);
    g_saver->Read(&m_dc, 4, 1, s);
    return ver == 0;
}
