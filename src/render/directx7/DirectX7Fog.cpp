#include "render/directx7/DirectX7Fog.h"
#include "render/directx6/DirectX6Fog_494C10.h"

// 494E90 DirectX7Fog::Disable: Turns fog off in the device.
void DirectX7Fog::Disable()
{
    m_8 = 0;
    if (m_13d8 && !m_fd4)
        m_13d8->vt->f[0x14](m_13d8, 0x1c, 0);
}
// 494E20 DirectX7Fog::SetColor: Stores the color and sends it to the device.
void DirectX7Fog::SetColor(int p)
{
    if (m_4 != p) {
        m_4 = p;
        if (m_13d8 && !m_fd4)
            m_13d8->vt->f[0x14](m_13d8, 0x22, p);
    }
}
// 494E50 DirectX7Fog::Enable: Turns fog on or off in the device.
void DirectX7Fog::Enable(int p)
{
    if (p)
        m_8 = 1;
    else
        m_8 = 0;
    if (m_13d8 && !m_fd4)
        m_13d8->vt->f[0x14](m_13d8, 0x1c, m_8);
}
// 494EC0 DirectX7Fog::Resume: Turns suspended fog on again.
void DirectX7Fog::Resume()
{
    if (m_fd4) {
        if (m_13d8) {
            m_13d8->vt->f[0x14](m_13d8, 0x1c, m_8);
            m_13d8->vt->f[0x14](m_13d8, 0x22, m_4);
        }
        m_fd4 = 0;
    }
}
// 494D30 DirectX7Fog::DirectX7Fog: Constructor for the DirectX 7 renderer, with the same slip as DirectX6Fog.
DirectX7Fog::DirectX7Fog(int p) : TableFog(0)
{
    TableFog tmp(p);
}

// 494DE0 DirectX7Fog::SetDevice: Stores the 3D device and sets its fog color and state.
void Obj0c_494C10::SetDevice_494DE0(Com7_494C10 *d) {
    m13d8 = d;
    if (d && !bfd4) {
        d->v50(0x1c, m8);
        m13d8->v50(0x22, m4);
    }
}
