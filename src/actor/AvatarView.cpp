#include "actor/AvatarView_431F80.h"

// loads the object (versions 0..2): fields, the 546C40 sub-object, and the matching globals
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
struct Raw16_io { char b[16]; };
struct T5B_433E30 {
    char _0[0xc];
    T5B_433E30(int a, int b, int c);   // 0x5B35D0
    T5B_433E30 &operator=(const T5B_433E30 &o);   // 0x5B37D0
};
struct Io_546C40 {
    char _0[0xbc];
    Io_546C40(int a);   // 0x546920
    int Load();   // 0x546C40
};
struct Cur_433E30 {
    char _0[0x24];
    T5B_433E30 m_24;
    char _30[0x8];
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    void Load_51C350();   // 0x51C350
};
struct Mgr_433E30 {
    char _0[0xc8];
    Cur_433E30 *m_c8;
};
extern Mgr_433E30 *g_850228;
struct Io_433E30 {
    char _0[0x10];
    int m_10;
    int m_14;
    char _18[0x4];
    Io_546C40 * m_1c;
    Vec3_io m_20;
    char _2c[0x4];
    T5B_433E30 m_30;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    float m_64;
    int m_68;
    int m_6c;
    int m_70;
    char _74[0x4];
    int m_78;
    char _7c[0x4];
    Vec3_io m_80;
    Vec3_io m_8c;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    Vec3_io m_b8;
    int m_c4;
    int m_c8;
    int m_cc;
    int m_d0;
    int m_d4;
    int m_d8;
    char _dc[0x24];
    Raw16_io m_100;
    int m_110;
    int m_114;
    T5B_433E30 m_118;
    int Load();
};
// 433E30 AvatarView::Load: Reads versions 0 to 2 and rebuilds a running camera script; returns 0 on another version.
int Io_433E30::Load()
{
    int v;
    g_AD126C->Read(&v, 4, 1, 0);
    if (v != 2 && v != 1 && v != 0) return 0;
    g_AD126C->Read(&m_20, 12, 1, 0);
    g_AD126C->Read(&m_44, 4, 1, 0);
    g_AD126C->Read(&m_4c, 4, 1, 0);
    if (v > 0) {
        g_AD126C->Read(&m_14, 4, 1, 0);
        g_AD126C->Read(&m_3c, 4, 1, 0);
        g_AD126C->Read(&m_54, 4, 1, 0);
        g_AD126C->Read(&m_58, 4, 1, 0);
        g_AD126C->Read(&m_60, 4, 1, 0);
        g_AD126C->Read(&m_64, 4, 1, 0);
        m_64 = 1.6f;
        g_AD126C->Read(&m_68, 4, 1, 0);
        g_AD126C->Read(&m_6c, 4, 1, 0);
        g_AD126C->Read(&m_70, 4, 1, 0);
        g_AD126C->Read(&m_78, 4, 1, 0);
        g_AD126C->Read(&m_80, 12, 1, 0);
        g_AD126C->Read(&m_8c, 12, 1, 0);
        g_AD126C->Read(&m_98, 4, 1, 0);
        g_AD126C->Read(&m_9c, 4, 1, 0);
        g_AD126C->Read(&m_a0, 4, 1, 0);
        g_AD126C->Read(&m_a4, 4, 1, 0);
        g_AD126C->Read(&m_a8, 4, 1, 0);
        g_AD126C->Read(&m_ac, 4, 1, 0);
        g_AD126C->Read(&m_b0, 4, 1, 0);
        g_AD126C->Read(&m_b4, 4, 1, 0);
        g_AD126C->Read(&m_b8, 12, 1, 0);
        g_AD126C->Read(&m_c4, 4, 1, 0);
        g_AD126C->Read(&m_c8, 4, 1, 0);
        g_AD126C->Read(&m_cc, 4, 1, 0);
        g_AD126C->Read(&m_d0, 4, 1, 0);
        g_AD126C->Read(&m_d4, 4, 1, 0);
        g_AD126C->Read(&m_100, 16, 1, 0);
        g_AD126C->Read(&m_110, 4, 1, 0);
        g_AD126C->Read(&m_114, 4, 1, 0);
    }
    m_30 = T5B_433E30(0, 0, 0);
    m_50 = 0;
    m_5c = 0;
    m_48 = 0;
    m_40 = 0;
    m_d8 = 0;
    g_AD126C->Read(&m_1c, 4, 1, 0);
    if (m_1c) {
        m_1c = new Io_546C40(m_10);
        m_1c->Load();
    }
    if (v > 1) {
        g_850228->m_c8->Load_51C350();
    } else {
        g_850228->m_c8->m_38 = 0;
        g_850228->m_c8->m_3c = 0;
        g_850228->m_c8->m_40 = 0;
        g_850228->m_c8->m_44 = 0;
        g_850228->m_c8->m_24 = m_118;
    }
    return 1;
}

// the two int arguments are moved as float bits: VC5 then copies each through a second register
// 4342F0 AvatarView::StartJolt: Shakes the view by random vertical jumps: seconds to grow, seconds to fade and size.
void Obj_4342F0::StartJolt(int a, float b, int c) {
    *(float *)&mc4 = *(float *)&a;
    *(float *)&mc8 = *(float *)&a;
    mcc = b;
    md0 = b;
    md4 = c;
}
