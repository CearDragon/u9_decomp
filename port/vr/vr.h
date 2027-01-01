/* vr.h: what the program (own/vr.cpp) and the renderer (vr.c, inside u9glide.c) tell each other about the headset.
   Axes as in the game: x right, y forward, z up. Metres, from the place where the player recentered. Turning: w, x, y, z; yaw in radians to the left. */
#ifndef U9_VR_H
#define U9_VR_H
typedef struct { float pos[3], q[4], tx, tz; } VrEye;                     /* tx, tz: tangents of half the field of view, the same to both sides */
typedef struct { VrEye eye[2]; float head[3], headq[4], panel_yaw, panel_tan; } VrFrame;   /* panel_tan: half the width of the panel divided by its distance */
enum { VR_START,      /* connect to the headset as soon as the window is open */
       VR_BEGIN,      /* arg: VrFrame*. Waits for the headset. 1: draw for it, and VR_END has to follow */
       VR_TARGET,     /* arg: 0, 1: the eyes, 2: the panel (empty at the start), -1: the window */
       VR_END };      /* arg: 1: both eyes and the panel were drawn, 0: only the window, shown as a screen */
#endif
