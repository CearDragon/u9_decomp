#include "usecode/OpenDoorUsecode.h"

OpenDoorUsecode::~OpenDoorUsecode() {}
// 63C820 OpenDoorUsecode::OpenDoorUsecode: Constructor: starts the opening of a door.
OpenDoorUsecode::OpenDoorUsecode(int *s) : Base_OpenDoorUsecode(s)
{
    SetName(g_strOpenDoorUsecode);
    m18 = 0x35;
    m168 = 0;
}
// 63C890 OpenDoorUsecode::Init: Slot 054: sets the first stage of the opening.
void OpenDoorUsecode::Init()
{
    m168 = 0;
}

#define SLOT (*(ElemSlot *)((char *)this + 0xd8))
// row of the door table for an object: by type, else by its kind
inline int idx_ODU(Obj_ODU *o)
{
    int i = 0;
    for (; i < 7; i++)
        if (o->w0a == g_tbl_ODU[i].id) return i;
    switch (g_Recs16_ODU[o->w0a].w4) {
    case 0x448: i = 0; break;
    case 0x449: i = 1; break;
    case 0x44a: i = 2; break;
    }
    return i;
}
inline float ang_ODU(Obj_ODU *o) { return g_tbl_ODU[idx_ODU(o)].f; }
// 63C8B0 OpenDoorUsecode::Run: Swings the door open, plays the sounds, runs the script and starts the closing timer.
void OpenDoorUsecode::Run()
{
    switch (m168) {
    case 0:
        m168 = 2;
        return;
    case 1:
        if (g_Snd_ODU->GetObjectSoundStatus(SLOT) == 5) return;
        m168 = 2;
        return;
    case 2: {
        V12_ODU loc;
        Door_GetSwingAxis(&loc, g_Recs[SLOT.v].id);
        float f = ang_ODU(g_Recs[SLOT.v].id);
        Base_OpenDoorUsecode *o = ItemMover_StartRotate(SLOT, &loc, 6, f, 1.57079637f);
        o->SetName(g_strODMover);
        vf024(o);
        ODU_Tr tr;
        if (!g_ad1310_ODU->FindByName(g_strTransition, &tr.id))
            g_Snd_ODU->PlayObjectSound(SLOT, tr.id, 0);
        SLOT.touch();
        g_Recs[SLOT.v].id->AddFlags(0x20000);
        m168 = 3;
        return;
    }
    case 3:
        g_Snd_ODU->StopObjectSound(SLOT);
        vf02C();
        return;
    }
}
