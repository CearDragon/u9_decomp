#include "render/directx6/DirectX6Fog_745848.h"
#include "render/directx6/DirectX6Fog_494C10.h"

inline void *operator new(unsigned, void *p) { return p; }
// 494B60 DirectX6Fog::DirectX6Fog: Constructor for the DirectX 6 renderer; by a slip it gives its argument to a temporary table fog and 0 to its own base.
DirectX6Fog::DirectX6Fog(int a) : TableFog(0)
{
    char buf[0x13d8];
    TableFog *t = (TableFog *)buf;
    t->TableFog::TableFog(a);
    t->~TableFog();
}
// 494C50 DirectX6Fog::SetColor: Stores the color and sends it to the device. 1.05 sends it even if it is the same or fog is suspended.
void DirectX6Fog::v000(int a)
{
#if U9_VER < 107
    m_4 = a;
    if (m_13d8)
        m_13d8->notify(0x22, a);
#else
    if (m_4 != a) {
        m_4 = a;
        if (m_13d8 && !m_fd4)
            m_13d8->notify(0x22, a);
    }
#endif
}
// 494C80 DirectX6Fog::Enable: Turns fog on or off in the device.
void DirectX6Fog::v018(int a)
{
    if (a)
        m_8 = 1;
    else
        m_8 = 0;
#if U9_VER >= 107
    if (m_13d8 && !m_fd4)
#else
    if (m_13d8)
#endif
        m_13d8->notify(0x1c, m_8);
}
// 494CC0 DirectX6Fog::Disable: Turns fog off in the device.
void DirectX6Fog::Disable()
{
#if U9_VER < 107        // 1.05: only if it is on
    if (m_8) {
        m_8 = 0;
        if (m_13d8)
            m_13d8->notify(0x1c, 0);
    }
#else
    m_8 = 0;
    if (m_13d8 && !m_fd4)
        m_13d8->notify(0x1c, 0);
#endif
}
// 494CF0 DirectX6Fog::Resume: Turns suspended fog on again.
void DirectX6Fog::v034()
{
    if (m_fd4) {
        if (m_13d8) {
            m_13d8->notify(0x1c, m_8);
            m_13d8->notify(0x22, m_4);
        }
        m_fd4 = 0;
    }
}

// 494C10 DirectX6Fog::SetDevice: Stores the 3D device and sets its fog color and state.
void Obj0c_494C10::SetDevice(Com7_494C10 *d) {
    m13d8 = d;
#if U9_VER < 107        // 1.05 sends only the color
    if (d)
        d->v58(0x22, m4);
#else
    if (d && !bfd4) {
        d->v58(0x1c, m8);
        m13d8->v58(0x22, m4);
    }
#endif
}
