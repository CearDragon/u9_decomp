#include "animation/AnimateWindmill_63A6F0.h"

// 63A6F0 AnimateWindmill::AnimateWindmill: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
animateWindmill::animateWindmill()
{
    SetName(str_aw_a);
    m18 = 0xd1;
    SetRunMask(0x3f);
    m178 = 0.5f;
    m170 = 0;
    m174 = 0.001f;
}

animateWindmill::~animateWindmill() {}
int animateWindmill::vf004() { return 0; }
// 63A770 AnimateWindmill::AnimateWindmill: Constructor: starts the turning of a windmill.
animateWindmill::animateWindmill(int *s) : Base_animateWindmill(s)
{
    AddObject(g_Recs[*s].id);
    SetName(str_aw_b);
    m18 = 0xd1;
    SetRunMask(0x3f);
    m178 = 0.5f;
    m170 = 0;
    m174 = 0.001f;
}

// 63A810 AnimateWindmill::Init: Slot 054: sets the turning speeds of the head and the sails.
void animateWindmill::Init()
{
    m178 = 0.5f;
    m170 = 0;
    m174 = 0.001f;
}

// 63AA30 AnimateWindmill::Save: Slot 008: writes the state of the process to the save game; returns 1.
int animateWindmill::Save(int *s)
{
    Base_animateWindmill::Save(s);
    g_saver->Write(&m174, 4, 1, (int)s);
    g_saver->Write(&m178, 4, 1, (int)s);
    return 1;
}

// 63AA80 AnimateWindmill::Load: Slot 00C: reads what Save wrote.
int animateWindmill::Load(int *s)
{
    Base_animateWindmill::Load(s);
    g_saver->Read(&m174, 4, 1, (int)s);
    g_saver->Read(&m178, 4, 1, (int)s);
    m170 = 0;
    return 1;
}
