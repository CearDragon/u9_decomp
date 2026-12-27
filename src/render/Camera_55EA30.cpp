#include "render/Camera_55DF20.h"

#pragma intrinsic(tan, atan)
// 55EA30 Camera::SetScreenSize: Stores width and height and computes center, aspect, projection scale and the scale to 640x480.
void C_55E5B0::SetScreenSize(unsigned w, unsigned h, int z) {
    f150 = w;
    f158 = h;
    float fw = (float)h;
    float fh = (float)w;
    for (int i = 0; i < 8; i++) p100[i].fn(fh, fw);
    float hw = fh * 0.5f, hh = fw * 0.5f;
    a4 = hw;
    a8 = hh;
    f164 = fw / fh;
    float fv = f15c;
    if (fv < 20.0f) f15c = 20.0f;
    else if (fv > 160.0f) f15c = 160.0f;
    float hf = f15c * 0.5f;
    f8 = fc = hw / tan(hf * 0.01745329238474369f);
    double at = atan(hh / fc); at = at + at;
    f160 = at * 57.29577791868205;
    UpdateFrustumPlanes();
    f220 = 0;
    if (m4) m4->v1C(w, h, z);
    if (w == 640 && h == 480) {
        f108 = 0;
        f10c = 1.0f;
        f110 = 1.0f;
    } else {
        f10c = fh * 0.0015625f;
        f108 = 1;
        f110 = fw * 0.0020833334f;
    }
}

// 55EF90 Camera::SetDistance: Sets the distance to the target and moves the camera in mode 2.
void C_55E5B0::SetDistance(int v) {
    ec = v;
    if (f0 == 2) {
        float t = (float)v;
        float x = b8 * t;
        float y = bc * t;
        float z = c0 * t;
        c4 = e0 - x; c8 = e4 - y; cc = e8 - z;
    }
    f14c = 1; f220 = 0;
}
