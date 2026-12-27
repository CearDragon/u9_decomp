#include "mesh/NodeNameRegistry_51B310.h"
#include "ui/WorldCursor_51BAD0.h"
#include "ui/WorldCursor_51A110.h"

// 51BFE0 WorldCursor::WorldCursor: Constructor of the 3-D cursor that floats at the point the player aims at: loads its model and sets the three reach distances.
Gump_51BFE0::Gump_51BFE0() {
    m0 = g_Fac_51BFE0->Appearance_Load(0xe34, 1);
    m4 = (W4_51BFE0 *)m0->s174->c->GetMaterialStates();
    m8 = 0; mC = 1; m14 = 0;
    m18 = g_v3_51BFE0;
    m24.Assign(g_a6a8_51BFE0);
    m30 = 0; m34 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0;
}

// 51C060 WorldCursor::~WorldCursor: Deletes the cursor model.
void Gump_51BFE0::rel() { delete m0; }

static __inline char fnd(Gump_51BFE0 *g) {
    int k = g->m10;
    for (int i = 0; i < g_ntab_51C070; i++) {
        if (g_tab_51C070[i].b == k && g_tab_51C070[i].a == g->mC) return g_tab_51C070[i].c;
    }
    return 0;
}
// 51C070 WorldCursor::UpdateFrame: Unused copy. Picks the picture of the cursor from its kind and reach class.
void Gump_51BFE0::UpdateFrame() {
    char r = fnd(this);
    m4->b = r;
}

// 51C100 WorldCursor::SetDisabled: Turns the 3-D cursor off (1) or on and returns the old value.
int Cam_51C100::SetDisabled(int v) { int o = m14; m14 = v; return o; }

// 51C150 WorldCursor::GetTargetObject: Returns the object under the cursor, or 0 if the cursor is off.
int Gump_51BFE0::GetTargetObject() { if (m14 == 0) return m38; return 0; }

// 51C160 WorldCursor::GetHitModel: Returns the drawn model under the cursor, or 0 if the cursor is off.
int Cls_51C160::GetHitModel() { if (m14 == 0) return m3c; return 0; }
// 51C190 WorldCursor::GetHitPoint: Copies the world point under the cursor.
void Cls_51C160::GetHitPoint(Hv3_51C160 *out) { *out = m24; }
// 51C1A0 WorldCursor::GetScreenPosition: Gives the stored screen position of the cursor.
void Cls_51C160::GetScreenPosition(int *a, int *b) { *a = m30; *b = m34; }
// 51C1E0 WorldCursor::UpdateFrame_Copy2: Unused copy. Picks the picture of the cursor from its kind and reach class.
void Cls_51C160::UpdateFrame_Copy2() {
    int i;
    int b = m10;
    char c;
    for (i = 0; i < g_78f63c; i++) {
        if (g_78f588[i].b == b && g_78f588[i].a == mc) { c = (char)g_78f588[i].c; goto done; }
    }
    c = 0;
done:
    m4->flag = c;
}

struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_51C290 {
    char _0[0x8];
    int m_8;
    int m_c;
    char _10[0x4];
    int m_14;
    Vec3_io m_18;
    Vec3_io m_24;
    int m_30;
    int m_34;
    int Save();
};

// 51C290 WorldCursor::Save: Writes version 0, mode, kind, state, distances, point and screen position; returns 1.
int Io_51C290::Save()
{
    int v0 = 0;
    g_AD126C->Write(&v0, 4, 1, 0);
    g_AD126C->Write(&m_8, 4, 1, 0);
    g_AD126C->Write(&m_c, 4, 1, 0);
    g_AD126C->Write(&m_14, 4, 1, 0);
    g_AD126C->Write(&m_18, 12, 1, 0);
    g_AD126C->Write(&m_24, 12, 1, 0);
    g_AD126C->Write(&m_30, 4, 1, 0);
    g_AD126C->Write(&m_34, 4, 1, 0);
    return 1;
}
