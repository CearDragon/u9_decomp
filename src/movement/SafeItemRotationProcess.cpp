/* SafeItemRotationProcess: fun_00639c80, fun_00639cf0, fun_00639df0 (Z06a_sonnet) */
#include "movement/SafeItemRotationProcess.h"
// 639C80 SafeItemRotationProcess::SafeItemRotationProcess: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
// 639CF0 SafeItemRotationProcess::SafeItemRotationProcess: Constructor: stores the item, its parent, the axis and a name.
SafeItemRotationProcess::SafeItemRotationProcess()
{
    SetName(str_SafeItemRotationProcess);
    m18 = 0x13;
}
SafeItemRotationProcess::SafeItemRotationProcess(ElemSlot s1, ElemSlot s2, V3_SafeItemRotationProcess v, const char *name)
{
    SetName(str_SIRP_b);
    m18 = 0x13;
    a8 = s1;
    ac = s2;
    b0 = v;
    sprintf(bc, name);
}
// 639DF0 SafeItemRotationProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SafeItemRotationProcess::Save(int *f)
{
    int ver;
    Base_SafeItemRotationProcess::Save(f);
    ver = 0;
    g_saver->Write(&ver, 4, 1, (int)f);
    a8.Save((int)f);
    ac.Save((int)f);
    g_saver->Write(&b0, 12, 1, (int)f);
    g_saver->Write(bc, 1, 0x40, (int)f);
    return 1;
}
// 639E70 SafeItemRotationProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SafeItemRotationProcess::Load(int *f)
{
    int ver;
    Base_SafeItemRotationProcess::Load(f);
    g_saver->Read(&ver, 4, 1, (int)f);
    if (ver != 0)
        return 0;
    a8.Load((int)f);
    ac.Load((int)f);
    g_saver->Read(&b0, 12, 1, (int)f);
    g_saver->Read(bc, 1, 0x40, (int)f);
    return 1;
}
// 639F00 SafeItemRotationProcess::Run: Starts the endless turning of an item at its parent, then ends; used so that it also works after a load.
void SafeItemRotationProcess::Run()
{
    if (a8.live() && a8.obj()->has(0x10)) {
        if (ac.live() && ac.obj()->has(0x10)) {
            Named_SIRP *n = ItemMover_StartRotate_4B07D0(ac, &b0, 9, 0x3a24b5be, 0);
            n->SetName(bc);
            vf02C();
        }
        return;
    }
    vf02C();
}
