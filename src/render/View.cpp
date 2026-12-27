/* unused camera commands beside KeyCommand_ClippingPlaneOut .. KeyCommand_CameraWayIn */
#include "input/KeyCommand_431F80.h"
// 432E50 View_SetFarClip: Sets the far limit and loads the map around. Unused.
void __stdcall View_SetFarClip(float d)
{
    g_mgr_431F80->hero->SetFarClip(d);
    g_Root_431F80->Update_572D60(g_mgr_431F80->hero, g_mgr_431F80->fcc, 1, 1);
}
// 432F80 KeyCommand_YawLeft: Key command yaw_left; does nothing.
void __stdcall KeyCommand_YawLeft(Ev_431F80) {}
// 432F90 KeyCommand_YawRight: Key command yaw_right; does nothing.
void __stdcall KeyCommand_YawRight(Ev_431F80) {}
// 433210 View_SetCameraDistance: Sets the camera distance and moves the camera. Unused.
void __stdcall View_SetCameraDistance(float d)
{
    if (g_mgr_431F80->hero->ff0 == 2) {
        V3_431F80 t(g_mgr_431F80->hero->pos);
        g_mgr_431F80->hero->fec = (int)d;
        g_mgr_431F80->sub->f58 = d;
        g_mgr_431F80->hero->v8(t.x, t.y, t.z);
    } else {
        V3_431F80 t(g_mgr_431F80->hero->pos);
        g_mgr_431F80->hero->fec = (int)d;
        g_mgr_431F80->hero->v8(t.x, t.y, t.z);
    }
}
// 433680 KeyCommand_SpinCamera: Key command spin_camera; does nothing.
void __stdcall KeyCommand_SpinCamera(Ev_431F80) {}
