#include "render/CameraMove_745CC8.h"

struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_546C40 {
    char _0[0x4];
    int m_4;
    Sub_io m_8;
    int m_c;
    int m_10;
    Vec3_io m_14;
    int m_20;
    int m_24;
    int m_28;
    Vec3_io m_2c;
    int m_38;
    int m_3c;
    int m_40;
    Vec3_io m_44;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    Vec3_io m_64;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    char _80[0x4];
    Vec3_io m_84;
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    char _a0[0x8];
    char m_a8;
    int Load();
};

#ifdef U9_MODERN
struct Npc_546610 { int get_bit28(); };
extern Npc_546610 *g_Npc_546610;
#endif
// 546C40 CameraMove::Load: Reads what Save wrote; returns 0 on another version.
int Io_546C40::Load()
{
    int v0;
    int v1;
    g_AD126C->Read(&v0, 4, 1, 0);
    if (v0 != 5) return 0;
    g_AD126C->Read(&m_4, 4, 1, 0);
    m_8.Load(0);
    g_AD126C->Read(&m_c, 4, 1, 0);
    g_AD126C->Read(&m_14, 12, 1, 0);
    g_AD126C->Read(&m_20, 4, 1, 0);
    g_AD126C->Read(&m_24, 4, 1, 0);
    g_AD126C->Read(&m_28, 4, 1, 0);
    g_AD126C->Read(&m_2c, 12, 1, 0);
    g_AD126C->Read(&m_38, 4, 1, 0);
    g_AD126C->Read(&m_3c, 4, 1, 0);
    g_AD126C->Read(&m_40, 4, 1, 0);
    g_AD126C->Read(&m_44, 12, 1, 0);
    g_AD126C->Read(&m_50, 4, 1, 0);
    g_AD126C->Read(&m_54, 4, 1, 0);
    g_AD126C->Read(&m_58, 4, 1, 0);
    g_AD126C->Read(&m_5c, 4, 1, 0);
    g_AD126C->Read(&m_10, 4, 1, 0);
    g_AD126C->Read(&m_60, 4, 1, 0);
    g_AD126C->Read(&m_64, 12, 1, 0);
    g_AD126C->Read(&m_70, 4, 1, 0);
    g_AD126C->Read(&m_74, 4, 1, 0);
    g_AD126C->Read(&m_78, 4, 1, 0);
    g_AD126C->Read(&m_7c, 4, 1, 0);
    g_AD126C->Read(&m_94, 4, 1, 0);
    g_AD126C->Read(&m_98, 4, 1, 0);
    g_AD126C->Read(&m_9c, 4, 1, 0);
    g_AD126C->Read(&m_84, 12, 1, 0);
    g_AD126C->Read(&m_90, 4, 1, 0);
    g_AD126C->Read(&m_a8, 1, 1, 0);
#ifdef U9_MODERN
    if (FIXED(FIX_CAMERA_SAVE)) {   // the original leaves these three unset
        int s[4];
        for (int i = 0; i < 4; i++) g_AD126C->Read(&s[i], 4, 1, 0);
        if (s[0] != 1 && (s[0] != 2 || (unsigned)s[1] > 2)) {   // a save of the original: as RememberCamera does it, with the normal state
            s[0] = g_Npc_546610->get_bit28() == 0 ? 2 : 1;
            s[1] = 0;
            s[2] = 1;
        }
        *(int *)((char *)this + 0xb0) = s[0] == 2;
        *(int *)((char *)this + 0xb4) = s[1];
        *((char *)this + 0xb8) = (char)s[2];
        return 1;
    }
#endif
    g_AD126C->Read(&v1, 4, 1, 0);
    g_AD126C->Read(&v1, 4, 1, 0);
    g_AD126C->Read(&v1, 4, 1, 0);
    g_AD126C->Read(&v1, 4, 1, 0);
    return 1;
}

// 546F40 CameraMove::~CameraMove: Destructor: lets the paused view effect of the camera go on and frees the references.
X_546610::~X_546610() { o->p100->fx.Resume(); }
