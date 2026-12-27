#include "light/LightManager_4D1530.h"
#include "light/Light_4D42B0.h"
#include "light/Light_4D61C0.h"

// D2a: unused functions 0x4D1530..0x4DF4A0
// 4D1530 ObjectPage::CopyCellHeads: Unused. Copies the 16 list heads of a page.
void Pg_4D1530_D2a::CopyCellHeads(Pg_4D1530_D2a *o)
{
    for (int i = 0; i < 16; i++) pay[i] = o->pay[i];
}
// 4D1820 ObjectPool::AllocPage: Unused. Gets a new page through the store.
int Gr_D2a::AllocPage(int x, int y) { return m20->make(x, y, this); }
// 4D1E50 ObjectPool::LoadAll: Unused. Reads the header and all pages of a pool.
int Gr_D2a::LoadAll(Fh_D2a *f, int k)
{
    LoadHeader(f, k);
    f->v1c(m0, m4, -1);
    return 1;
}
// 4D1F40 ObjectPool::SaveAll: Unused. Writes the header and all pages of a pool.
int Gr_D2a::SaveAll(Fh_D2a *f, int k)
{
    SaveHeader(f, k);
    f->v2c(m0, m4, -1);
    return 1;
}
// 4D1FD0 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d1fd0() {}
// 4D1FE0 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d1fe0() {}
// 4D1FF0 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d1ff0() {}
// 4D2000 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d2000() {}
// 4D2010 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d2010() {}
// 4D2020 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d2020() {}
// 4D2890 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d2890() {}
// 4D2A00 KeyCommand_None: Empty function for commands that do nothing.
void Emp_D2a::KeyCommand_None(int, int, int, int, int, int, int, int) {}
// 4D39C0 KeyBindingList::HasKeyCode: Unused. Returns whether the command has a key with this code.
bool KSub_D2a::HasKeyCode(unsigned short id)
{
    for (KNd_D2a *e = First(); e; e = e->nxt())
        if (e->m10 == id) return true;
    return false;
}
// 4D3C10 not named: Returns this and has no callers; perhaps an empty constructor.
Emp_D2a *Emp_D2a::f4d3c10(int, int) { return this; }
// 4D3C20 not named: Empty function without callers; the purpose cannot be seen.
void Emp_D2a::f4d3c20() {}
// 4D4260 JointTurn::SetRollSpeed: Unused. Sets how fast the roll angle changes.
void Fld_D2a::SetRollSpeed(int a) { i34 = a; }
// 4D6150 Light::GetFlickerRate: Unused. Returns the flicker rate.
float Fld_D2a::GetFlickerRate() { return f30; }
// 4D6170 Light::GetFlickerDepth: Unused. Returns the flicker strength.
float Fld_D2a::GetFlickerDepth() { return f34; }
// 4D6190 Light::GetFlickerKind: Unused. Returns the kind of flicker.
int Fld_D2a::GetFlickerKind() { return i38; }
// 4D61B0 Light::GetFlickerColorShift: Unused. Returns the color shift of the flicker.
float Fld_D2a::GetFlickerColorShift() { return f3c; }
// 4D77C0 LightManager::IsMeshDue: Unused. Returns whether a mesh is in its turn for new light in this frame.
int Snd_D2a::IsMeshDue(SArg_D2a *a)
{
    SInf_D2a *p = a->a8;
    if (m40 == 0) m40 = 1;
    unsigned n = p->n4;
    if (n == 0) return 0;
    unsigned k = m78 / m40;
    return n / m40 == k;
}
// 4D7810 LightManager::IsOverBudget: Unused. Returns whether more vertices than usual were lit in this frame.
int Snd_D2a::IsOverBudget()
{
    if (m78 == 0 || m40 == 1 || (m78 > 0 && (m78 + 1) % m40 == 0)) return 0;
    return m88 > m8c;
}
// 4D8A80 LightManager::GetPresetCount: Unused. Returns 57, the number of quality settings.
int Snd_D2a::GetPresetCount() { return 57; }
// 4D8A90 LightManager::SetPreset: Chooses one of 57 quality settings; called only by an unused key command.
void Snd_D2a::SetPreset(int i)
{
    if (i > 56) i = 56;
    if (i < 0) i = 0;
    m2c = g_presets_D2a[i].a;
    m38 = g_presets_D2a[i].b;
    m34 = g_presets_D2a[i].c;
    m44 = (float)g_presets_D2a[i].d;
    MarkAllDirty(0, 0);
    m7c = i;
}
// 4D8CC0 LightManager::DeleteLightList: Deletes a light list made by CollectLights. Unused.
void Src_D2a::DeleteLightList(LLst_D2a *l)
{
    if (l != (LLst_D2a *)&dummy) {
        LNd_D2a *n;
        while ((n = l->First()) != 0) {
            l->unlink(n);
            if (n) n->del(1);
        }
        if (l) l->del(1);
    }
}
// 4DA310 LightManager::ClearVertexFlags: Clears the flags that tell which vertices were already computed. Unused.
void Big_D2a::ClearVertexFlags(Cn_D2a *c)
{
    int n = c->n;
    for (int i = 0; i < n; i++) r[i].fl &= ~0xf;
}
// 4DBBE0 LightManager::GetEffectiveRadius: Returns the radius of a light after scaling for its kind. Unused.
float Io_D2a::GetEffectiveRadius(Lt_D2a *l)
{
    float r = l->GetRadius();
    if (l->IsDirectional() == 0 && (l->fl & 0x10)) {
        if ((char)(l->fl >> 1) & 1) return f94 * r;
        return f90 * r;
    }
    return r;
}
// 4DCD50 not named: Empty function without callers.
void Emp_D2a::f4dcd50() {}
// 4DCD60 not named: Empty function without callers.
void Emp_D2a::f4dcd60() {}
// 4DCD70 not named: Empty function without callers.
void Emp_D2a::f4dcd70() {}
// 4DECB0 AI_MagicDart::PlaySoundFromTable: Plays one sound of a creature sound table at the dart. Unused.
int Obj_4DECB0_D2a::PlaySoundFromTable(int k)
{
    int r = g_snd_D2a->PlayObjectSound(m18, g_sndtab_D2a[k], 1);
    return r == 0;
}
// 4DF0E0 Game_IsExeNamedU9: Tests whether the file name of the program contains U9. Unused; WinMain has its own copy.
int Game_IsExeNamedU9()
{
    char drv[4];
    char path[260];
    char fname[256];
    char ext[256];
    char dir[256];
    strcpy(path, GetCommandLineA());
    f713900_D2a(path);
    f713ad0_D2a(path, drv, dir, fname, ext);
    return f711510_D2a(fname, s_cmp_D2a) != 0;
}
// 4DF4A0 Map::BuildFileNames: Builds the names of the terrain and object files. Unused.
void MapF_D2a::BuildFileNames(char *res)
{
    char buf[0x80];
    sprintf(buf, s_terrain_D2a, m20);
    strcpy(g_path1_D2a, Path_Build(res, g_static_D2a, buf, 0));
    if (g_prov_D2a->m8)
        sprintf(buf, s_tex16_D2a, m20);
    else
        sprintf(buf, s_tex8_D2a, m20);
    sprintf(g_path2_D2a, Path_Build(res, g_static_D2a, buf, 0));
}

// 4D5E60 Light::Light: Default constructor: white light without object.
Col_4D5E60::Col_4D5E60() {
    c8 = 0xff; c9 = 0xff; ca = 0xff;
    c2c = 0xff; c2d = 0xff; c2e = 0xff;
    v0c = Hv3_4D5E60(0, 0, 0);
    v18 = Hv3_4D5E60(0, 0, 0);
    m24 = 0; m28 = 0; m30 = 0; m34 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0;
    ElemSlot_4D42B0 *p = &s4; p->Release(p->v); p->v = (int)p->acquire(0);
}

// 4D5F10 Light::Light: Constructor with flags, object, color, place and radius.
Col_4D5E60::Col_4D5E60(unsigned char r, unsigned char g, unsigned char b, Hv3_4D5E60 v, int a, int bb, int c) {
    c8 = r; c9 = g; ca = b; c2c = r; c2d = g; c2e = b;
    v0c = v;
    v18 = Hv3_4D5E60(0, 0, 0);
    m24 = a; m28 = bb; m0 = c;
    m30 = 0; m34 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0;
    ElemSlot_4D42B0 *p = &s4; p->Release(p->v); p->v = (int)p->acquire(0);
}

// 4D5FD0 Light::ReleaseObject: Releases the handle of the object that carries the light.
void Col_4D5E60::clearSlot() { s4.Release(s4.v); s4.v = 0; }

// 4D5FF0 Light::SetColor: Sets the base color and the color shown now.
void Col_4D5E60::SetColor(unsigned char a, unsigned char b, unsigned char c) { c8 = a; c9 = b; ca = c; c2c = a; c2d = b; c2e = c; }

// 4D6020 Light::GetColor: Returns the color shown now, with flicker.
void Col_4D5E60::GetColor(unsigned char *a, unsigned char *b, unsigned char *c) { *a = c8; *b = c9; *c = ca; }

// 4D6040 Light::GetBaseColor: Returns the color without flicker.
void Col_4D5E60::GetBaseColor(unsigned char *a, unsigned char *b, unsigned char *c) { *a = c2c; *b = c2d; *c = c2e; }

// 4D6060 Light::SetPosition: Sets the place, or the direction for a light without radius.
void Col_4D5E60::setv0c(Hv3_4D5E60 v) { v0c = v; }

// 4D6070 Light::GetPosition: Returns the place or direction.
Hv3_4D5E60 Col_4D5E60::getv0c() { return v0c; }

// 4D6090 Light::SetOffset: Sets the distance from the object that carries the light.
void Col_4D5E60::setv18(Hv3_4D5E60 v) { v18 = v; }

// 4D60A0 Light::GetOffset: Returns the distance from the object.
Hv3_4D5E60 Col_4D5E60::getv18() { return v18; }

// 4D61C0 Light::UpdateFlicker: Computes the color of this moment; returns 1 if it changed.
int Col_4D61C0::UpdateFlicker(int a)
{
    if (a && GetTickCount() != m44) {
        unsigned now = GetTickCount();
        m44 = now;
        if ((m0 & 1) && m30 != 0.0f) {
            if (m38 == 0) {
                float w = now * 0.0062831803f; float sn = Sin(w * m30); float t = sn * m34 * 0.5f; float f = t + (1.0f - m34 * 0.5f);
                c8 = (unsigned char)(c2c * f);
                c9 = (unsigned char)(c2d * f);
                ca = (unsigned char)(c2e * f);
                return 1;
            }
            if (now >= m40) {
                unsigned d = (int)m30;
                if (d == 0)
                    d = 1;
                float g = 1.0f - m34;
                m40 = 1000 / d + now;
                float v = (1.0f - g) * (rand() * 3.0518509e-5f) + g;
                float R, S;
                if (m3c > 0.0f) {
                    float p = (v - g) / m34;
                    S = lerp(1.0f - (m3c + m34), 1.0f, p); R = lerp2(1.0f - (m3c + m34), 1.0f, p);
                } else {
                    S = v;
                    R = v;
                }
                c8 = (unsigned char)(c2c * v);
                c9 = (unsigned char)(c2d * S);
                ca = (unsigned char)(c2e * R);
            }
            return 1;
        }
    }
    return 0;
}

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
struct Io_4D6400 {
    int m_0;
    Sub_io m_4;
    char m_8;
    char m_9;
    char m_a;
    char _b[0x1];
    Vec3_io m_c;
    Vec3_io m_18;
    int m_24;
    int m_28;
    char m_2c;
    char m_2d;
    char m_2e;
    char _2f[0x1];
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    char _40[0x8];
    int m_48;
    int m_4c;
    int Save(int f);
};

// 4D6400 Light::Save: Writes the light to a save game.
int Io_4D6400::Save(int f)
{
    g_AD126C->Write(&m_0, 4, 1, f);
    g_AD126C->Write(&m_8, 1, 1, f);
    g_AD126C->Write(&m_9, 1, 1, f);
    g_AD126C->Write(&m_a, 1, 1, f);
    g_AD126C->Write(&m_c, 12, 1, f);
    g_AD126C->Write(&m_18, 12, 1, f);
    g_AD126C->Write(&m_24, 4, 1, f);
    g_AD126C->Write(&m_28, 4, 1, f);
    g_AD126C->Write(&m_2c, 1, 1, f);
    g_AD126C->Write(&m_2d, 1, 1, f);
    g_AD126C->Write(&m_2e, 1, 1, f);
    g_AD126C->Write(&m_30, 4, 1, f);
    g_AD126C->Write(&m_34, 4, 1, f);
    g_AD126C->Write(&m_38, 4, 1, f);
    g_AD126C->Write(&m_3c, 4, 1, f);
    g_AD126C->Write(&m_48, 4, 1, f);
    g_AD126C->Write(&m_4c, 4, 1, f);
    m_4.Save(f);
    return 1;
}
