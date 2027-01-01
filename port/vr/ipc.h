/* ipc.h: what the game (32 bits, vr.c) and u9vrhost.exe (64 bits, vrhost.c) share: a block of memory and two events. The game sends one command after another; the host sets "done" after each. */
#ifndef U9_IPC_H
#define U9_IPC_H
#define IPC_MAGIC 0x55395632
enum { HOST_STARTS, HOST_WAITS /* no headset yet */, HOST_READY, HOST_FAILED };
enum { CMD_ATTACH=1 /* the pictures are ready */, CMD_BEGIN, CMD_END, CMD_QUIT };
typedef struct { float pos[3],q[4],fov[4]; } RawEye;                      /* axes of OpenXR (x right, y up, z back), q: x y z w; fov: tangents left, right, up, down */
typedef struct { int stereo; float panel_yaw,panel_dist,panel_w,panel_h,tx[2],tz[2]; } EndInfo;
typedef struct {
    unsigned magic,size; volatile int state,cmd,result; unsigned luid[2]; int want_w[2],want_h[2];      /* luid: the graphics card of the headset */
    int shared,w[3],h[3]; unsigned handle[3]; unsigned at[3];                        /* shared 1: handles of D3D11 textures, 0: pixels in the memory "..p", from "at" on. First line at the top */
    RawEye eye[2]; double time; EndInfo end;
} Ipc;
#endif
