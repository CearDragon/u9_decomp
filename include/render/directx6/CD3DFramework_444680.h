/* D1c_444680: unused members of the DX6 sample framework object (0x444680 0x444A90 0x444BD0) */
#pragma once
#include "render/directx6/CD3DFramework_4446B0.h"
typedef int (__stdcall *CF5_D1c)(Com_4446B0 *, int, int, int, int);
struct Disp_D1c : Disp_4446B0 {
    int createDevice(int guid);            // 0x444680
    int showFrame();                       // 0x444A90
    int changeTarget(Com_4446B0 *surf);    // 0x444BD0
};
