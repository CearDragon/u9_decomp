#include "actor/Appearance_411640.h"
#include "actor/Appearance_4116C0.h"
#include "actor/AppearanceLoadThread_4E3F90.h"
#include "render/directx7/DirectX7Rasterizer_74FF9C.h"
#include "actor/Appearance_5A7550.h"
#include "actor/Appearance_5A7640.h"
#include "actor/Appearance_5A7710.h"
#include "actor/Appearance_5805A0.h"

// 411640 Appearance_Shutdown: Closes the appearance file object: clears its global and frees the buffer for appearance heads.
Bmp_O12a::~Bmp_O12a() {
    g_Bmp_O12a = 0;
#if U9_VER >= 118
    if (g_Buf_O12a) { operator delete(g_Buf_O12a); g_Buf_O12a = 0; }
#else
    if (g_Buf_O12a) { operator delete(g_Buf_O12a); g_Buf_O12a = 0; }
    g_LdrObj_O12a.Shutdown();         // 1.07 stops the mesh loader here
#endif
}

// 4116C0 Appearance_Load: Returns an appearance by number; if it is missing and a fallback is wanted, prints a line and returns appearance 0.
App_4116C0 *Fac_4116C0::Appearance_Load(short id, int fallback) {
    if (id < 0 || id >= 8000) id = 0;
    App_4116C0 *r = 0;
    g_Ldr_4116C0->LoadNow(&r, id);
    if (!r && fallback) {
        printf(s_Appearance_780C40, id);
        fflush(g_stream_8340e0);
        g_Ldr_4116C0->LoadNow(&r, 0);
    }
    return r;
}

extern "C" {
void (__stdcall *g_Enter_4E3F90)(void *);
void (__stdcall *g_Leave_4E3F90)(void *);
void (__stdcall *g_InitCS_4E3F90)(void *);
void (__stdcall *g_DelCS_4E3F90)(void *);
int (__stdcall *g_SetEvent_4E3F90)(void *);
int (__stdcall *g_ResetEvent_4E3F90)(void *);
int (__stdcall *g_Close_4E3F90)(void *);
void *(__stdcall *g_CreateEvent_4E3F90)(void *, int, int, const char *);
unsigned (__stdcall *g_Wait_4E3F90)(void *, unsigned);
void *(__stdcall *g_CreateThread_4E3F90)(void *, unsigned, unsigned long (__stdcall *)(void *), void *, unsigned, unsigned *);
}
char g_csA_4E3F90[4];
char g_csB_4E3F90[4];
Res_4E3F90 g_tab_4E3F90[4];
Res_4E3F90 g_cnt_4E3F90;
List_4E3F90 g_listA_4E3F90;
List_4E3F90 g_listB_4E3F90;
#if U9_VER >= 118
Loader_4E3F90 *g_ldrA_4E3F90;
Loader_4E3F90 *g_ldrB_4E3F90;
#else
Loader_4E3F90 g_ldrAObj_4E3F90, g_ldrBObj_4E3F90;
Ldr_4116C0 g_LdrObj_4116C0;
void Ldr_O12a::Shutdown() {}
#endif
NodeBase_4E3F90::~NodeBase_4E3F90() {}
JobA_4E3F90::~JobA_4E3F90() {}
JobB_4E3F90::~JobB_4E3F90() {}
int g_m10_4E3F90;
void Node_4E6120::ReleaseObject() {}
extern "C" void __stdcall _imp__EnterCriticalSection(void *) {}
extern "C" void __stdcall _imp__LeaveCriticalSection(void *) {}
extern "C" void __stdcall _imp__DeleteCriticalSection(void *) {}
extern "C" int __stdcall _imp__SetEvent(void *) { return 0; }
extern "C" int __stdcall _imp__CloseHandle(void *) { return 0; }
extern "C" void *__stdcall _imp__CreateEventA(void *, int, int, const char *) { return 0; }
extern "C" unsigned __stdcall _imp__WaitForSingleObject(void *, unsigned) { return 0; }
// kept from the previous promotion (linkfix placeholders)
void List_4E3F90::pushf(struct NodeBase_4E3F90 *) {}
void List_4E3F90::pushb(struct NodeBase_4E3F90 *) {}
void List_4E3F90::Unlink(struct NodeBase_4E3F90 *) {}
void List_4E3F90::DeleteAll() {}
int Res_4E3F90::Load() { return 0; }
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void *);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
__declspec(dllimport) int __stdcall SetEvent(void *);
__declspec(dllimport) int __stdcall ResetEvent(void *);
__declspec(dllimport) unsigned __stdcall WaitForSingleObject(void *, unsigned);
}
// 4E4160 AppearanceLoadThread_Main: Body of the thread that builds appearances: waits for jobs and loads them.
unsigned long __stdcall AppearanceLoadThread_Main(void *) {
    for (;;) {
        WaitForSingleObject(g_ldrB_4E3F90->ev, 0xffffffff);
        for (;;) {
            EnterCriticalSection(g_csB_4E3F90);
            NodeBase_4E3F90 *j = g_listB_4E3F90.head;
            if (j) {
                if (j->m18 == 0 && g_ldrB_4E3F90->cnt == 0) { ResetEvent(g_ldrB_4E3F90->ev); j = 0; }
                if (j && j->m20) { ResetEvent(g_ldrB_4E3F90->ev); j = 0; }
                if (j) g_listB_4E3F90.Unlink(j);
            } else ResetEvent(g_ldrB_4E3F90->ev);
            LeaveCriticalSection(g_csB_4E3F90);
            if (!j) break;
            if (j->m0c == 0) { SetEvent((void *)j->m14); return 0; }
            if (j->m0c != -1 && *(int *)j->m0c == 0) {
                if (j->m18 == 0) g_ldrB_4E3F90->cnt--;
                *(int *)j->m0c = g_tbl_4E4160.Load_5A5CF0(j->m10);
            }
            if (j->m1c) {
                EnterCriticalSection(g_csB_4E3F90);
                --*j->m1c;
                LeaveCriticalSection(g_csB_4E3F90);
            } else SetEvent((void *)j->m14);
            delete j;
        }
    }
}

// 5A72A0 Appearance::Appearance: Constructor of a drawable model: no nodes, unit matrices, scale 1, opaque, normal brightness, no detail level chosen.
Appearance_74FF9C::Appearance_74FF9C()
    : vbc(0, 0, 0), ve4(0, 0, 0), vf0(0, 0, 0), vfc(0, 0, 0), v108(0, 0, 0), v17c(0, 0, 0),
      v1a4(1.0f, 1.0f, 1.0f), v1b0(0, 0, 0), v1bc(0, 0, 0)
{
    m174 = 0; m178 = 0; m198 = 0; m199 = 0;
    m_10 = this; m1d0 = this;
    m_14 = 0; m_1c = -1; m_20 = 0; m_24 = 0; m19c = 0; m1a0 = 0;
    mc8 = 0; mcc = 0; md0 = 0; md4 = 0; md8 = 0; mdc = 0; m1c8 = 0;
    me0 = 0; m114 = 0; m140 = 0xff;
    f144 = 1.0f; f148 = 1.0f; f14c = 1.0f;
    m170 = 0x2000; m168 = 0; m16c = 1; m_28 = 0;
}

Base_0074FF9C::~Base_0074FF9C() {}
V3_0074FF9C::V3_0074FF9C(float, float, float) {}
X_0074FF9C::X_0074FF9C() {}
Hmtx_0074FF9C::Hmtx_0074FF9C() {}
struct Sub_5A7480 { Appearance_74FF9C *GetHitModel(); void ClearHit(); };
struct Mgr_5A7480 { char _0[0xc8]; Sub_5A7480 *m_c8; };
struct V_5A7480 { virtual ~V_5A7480(); };
struct W_5A7480 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); };
extern Appearance_74FF9C *g_cur_5A7480;
extern int g_a100_5A7480;
extern int g_ae8_5A7480;
extern Mgr_5A7480 *g_mgr_5A7480;
// 5A7480 Appearance::~Appearance: Destructor: forgets this model as the picked object, deletes the node tree and the animation controller.
Appearance_74FF9C::~Appearance_74FF9C() {
    if (g_cur_5A7480 == this) {
        g_cur_5A7480 = 0;
        g_a100_5A7480 = 0;
        g_ae8_5A7480 = 0;
    }
    if (g_mgr_5A7480) {
        if (g_mgr_5A7480->m_c8->GetHitModel() == this)
            g_mgr_5A7480->m_c8->ClearHit();
    }
    if (m174) {
        delete (V_5A7480 *)m174;
        m174 = 0;
    }
    *(int *)&_p1cc = m1d0->m174;
    if (m_28) ((W_5A7480 *)m_28)->v14();
}

/* Pk_D3d: unused code 5A7550 5A7940 5A7AC0 5A81B0 5A85D0 5A89E0 5A8FE0 5A8FF0 5A9250 5A92B0 (D3d) */
#define T1_(a) typedef int pz##a;
#define T16_(a) T1_(a##0) T1_(a##1) T1_(a##2) T1_(a##3) T1_(a##4) T1_(a##5) T1_(a##6) T1_(a##7) T1_(a##8) T1_(a##9) T1_(a##a) T1_(a##b) T1_(a##c) T1_(a##d) T1_(a##e) T1_(a##f)
#define T256_(a) T16_(a##0) T16_(a##1) T16_(a##2) T16_(a##3) T16_(a##4) T16_(a##5) T16_(a##6) T16_(a##7) T16_(a##8) T16_(a##9) T16_(a##a) T16_(a##b) T16_(a##c) T16_(a##d) T16_(a##e) T16_(a##f)
#define T4096_(a) T256_(a##0) T256_(a##1) T256_(a##2) T256_(a##3) T256_(a##4) T256_(a##5) T256_(a##6) T256_(a##7) T256_(a##8) T256_(a##9) T256_(a##a) T256_(a##b) T256_(a##c) T256_(a##d) T256_(a##e) T256_(a##f)
T16_(q0_)
T16_(q1_)
T16_(q2_)
// 5A7550 Appearance::CopyHeader: Unused. Copies bounds, flags and distances of another appearance, but not its nodes.
void Tree_5A7550_D3d::CopyHeader(Src_5A7550_D3d *s)
{
    v1b0 = s->v1c;
    m1c8 = mdc = s->f28;
    v1b0 = s->v1c;
    md4 = mc8 = s->f3c;
    md8 = mcc = s->f38;
    md0 = s->m40;
    me0 = s->m44;
    ve4 = s->v48;
    vf0 = s->v54;
    v108 = s->v60;
    m114 = s->m6c;
    m118 = s->m70;
    m16c = s->m18;
    m158 = s->m98;
    m15c = s->m9c;
    m160 = s->ma0;
    m164 = s->ma4;
}
// 5A7940 Appearance::ApplyAccumulatedRotation: Unused. Sets the rotation of each node to its rest rotation times the rotation handed down from its parent.
void Tree_5A7550_D3d::ApplyAccumulatedRotation(Node_5A7550_D3d *n, Q_5A7550_D3d q)
{
    if (!n) n = m174;
    n->xf0.set(Quaternion_Multiply(n->x100, q));
    n->dirty();
    if (n->mb4) ApplyAccumulatedRotation(n->mb4, n->xf0);
    if (n->mb8) ApplyAccumulatedRotation(n->mb8, q);
}
// 5A7AC0 Appearance::SetPose: Unused. Sets the model to one frame of an animation without playing it.
bool Tree_5A7550_D3d::SetPose(Pr_5A7550_D3d *p, int a)
{
    Q0_5A7550_D3d q;
    ApplyAnimationPose(p, 0, a);
    for (Node_5A7550_D3d *n = first(); n; n = next()) n->dirty();
    m198 = 0;
    return true;
}
// 5A81B0 Appearance::GetBoxCenter: Unused. Returns the middle of the bounding box.
V3_5A7550_D3d Tree_5A7550_D3d::GetBoxCenter() { return ve4 + (vf0 - ve4) / 2.0f; }
// 5A85D0 Appearance::DetachElementById: Unused. Takes the node with a name number out of the tree and returns it.
Node_5A7550_D3d *Tree_5A7550_D3d::DetachElementById(int id, char keep) { return DetachElement(find(id), keep); }
// 5A89E0 Appearance::AttachToOwnParent: Unused. Attaches a node again under the parent number it remembers.
int Tree_5A7550_D3d::AttachToOwnParent(Node_5A7550_D3d *n) { return AttachElementTo(n, find(n->ma0)); }
// 5A8FE0 DestroyGlobal_MergeZeroPosition: Empty exit code of the constant zero vector used when parts are merged.
void __cdecl DestroyGlobal_MergeZeroPosition() {}
// 5A8FF0 DestroyGlobal_MergeIdentityRotation: Empty exit code of the constant unit rotation used when parts are merged.
void __cdecl DestroyGlobal_MergeIdentityRotation() {}
// 5A9250 Appearance::AllocateAttachmentMask: Unused. Takes a free bit out of the two pools and returns it as mask.
unsigned Tree_5A7550_D3d::AllocateAttachmentMask()
{
    unsigned b = m19c;
    unsigned m = 0;
    unsigned r;
    if (b != 0x7fffffff) {
        m = 1;
        while (b & m) m <<= 1;
        r = m | b;
        m19c = r;
    } else {
        b = m1a0;
        if (b != 0x7fffffff) {
            m = 1;
            while (b & m) m <<= 1;
            r = m | b;
            m |= 0x80000000;
            m1a0 = r;
        }
    }
    return m;
}
// 5A92B0 Appearance::FreeAttachmentMask: Unused. Gives a bit back to its pool.
bool Tree_5A7550_D3d::FreeAttachmentMask(unsigned m)
{
    if (m & 0x80000000) {
        if (m & m1a0 & 0x7fffffff) { m1a0 = m1a0 & ~m; return true; }
    } else {
        if (m19c & m) { m19c = m19c & ~m; return true; }
    }
    return false;
}

// 5A7640 Appearance::FindElement: Finds the node with a name number, below a given node and only among the parts of an attachment mask; returns 0 if there is none.
Joint_5A7640 *Skel_5A7640::FindElement(int a, Joint_5A7640 *p, int c) {
    for (;;) {
        if (!p) p = m174;
        if (p->f9c == a && p->fa4 == c) return p;
        if (p->child) {
            Joint_5A7640 *r = FindElement(a, p->child, c);
            if (r) return r;
        }
        p = p->next;
        if (!p) return 0;
    }
}

// 5A7710 Appearance::AddElement: Adds a node under the node with the given number, or as a root; returns 0 when that parent does not exist.
char O_5A7710::AddElement(N_5A7710 *n) {
    N_5A7710 *h = m174;
    if (!h) {
        m174 = n;
        m178 = n;
        return 1;
    }
    int id = n->aa0;
    if (id > 0) {
        N_5A7710 *p;
        if (h->a9c == id && h->aa4 == 0) {
            p = h;
        } else {
            if (h->ab4) {
                p = FindElement(id, h->ab4, 0);
                if (p) goto found;
            }
            if (h->ab8)
                p = FindElement(id, h->ab8, 0);
            else
                p = 0;
        }
        if (p) {
        found:
            n->ab0 = (int)p;
            if (p->ab4 == 0) {
                p->ab4 = n;
                m178->ac8 = n;
                m178 = n;
                return 1;
            }
            N_5A7710 *q = p->ab4;
            while (q->ab8) q = q->ab8;
            q->ab8 = n;
            m178->ac8 = n;
            m178 = n;
            return 1;
        }
    }
    return 0;
}

// 5A7810 Appearance::ApplyAnimationPose: Sets the rotation of each node from the animation controller where it has a bone of that number, else the rest rotation, for the tree below a node.
void O_5A7710::ApplyAnimationPose(Pr_5A7710 *p, N_5A7710 *n, int a) {
    Hq_5A7710 q1;
    if (!n) n = m174;
    if (p->HasBone(n->a9c)) {
        Hq_5A7710 q2;
        Hm_5A7710 m;
        N_5A7710 *out;
        if (p->GetBoneRotation(a, n->a9c, &q2, &out)) {
            n->af0 = q2.a;
            n->vf4 = q2.v;
            if (!(n->ac4 & 1)) { n->b124 = 0; n->ac4 |= 1; g_lst_5A7710.Light_MarkElementDirty(n, 2); }
        } else {
            n->af0 = n->a100;
            n->vf4 = n->v104;
            if (!(n->ac4 & 1)) { n->b124 = 0; n->ac4 |= 1; g_lst_5A7710.Light_MarkElementDirty(n, 2); }
        }
        n->vcc = n->vd8;
    }
    if (n->ab4) ApplyAnimationPose(p, n->ab4, a);
    if (n->ab8) ApplyAnimationPose(p, n->ab8, a);
}

struct UAAnim5A { UAAnim5A(); void Attach(void *, int, int, int); char _[0x3a8]; };
struct HObj5A { char _p[0x28]; UAAnim5A *anim; };
// 5A7A20 Appearance::CreateAnimationController: Makes the animation controller of the model if there is none.
void __fastcall CreateAnimationController(HObj5A *o) {
    if (!o->anim) {
        UAAnim5A *p = new UAAnim5A;
        o->anim = p;
        p->Attach(o, 0, 0, 0);
    }
}

// 5A7AA0 Appearance::DeleteAnimationController: Deletes the animation controller of the model.
void O_5A7710::DeleteAnimationController() { if (m28) { delete m28; m28 = 0; } }

/* Pk_N1d: fun_005a7e70 (N1d_sonnet) */
// 5A7E70 Appearance::GetAlpha: Returns the opacity of the whole model.
char O_5A7710::GetAlpha() { return m140; }
// 5A7B50 Appearance::SetRotation: Sets the rotation of the whole model and marks it for recalculation.
void O_5A7710::SetRotation(Hq_5A7710 *q) { m188.a = q->a; m188.v = q->v; dirty(); m199 = 0; }
// 5A7C20 Appearance::SetPosition: Sets the position of the whole model and marks it for recalculation.
void O_5A7710::SetPosition(Hv3_5A7710 *v) { *(Hv3_5A7710 *)m17c = *v; dirty(); m199 = 0; }
// 5A7CB0 Appearance::SetScale: Sets the scale of the whole model, passes it to the nodes and the animation controller and rescales the radius.
void O_5A7710::SetScale(const Hv3_5A7710 &v) {
    m1a4 = v;
    float mx;
    if (!(v.x < v.y)) {
        if (!(v.x < v.z)) mx = v.x; else mx = v.z;
    } else {
        if (!(v.y < v.z)) mx = v.y; else mx = v.z;
    }
    N_5A7710 *n = m174;
    mdc = m1c8 * mx;
    if (n) {
        if (n->ac4 & 0x800) n->f120 = 1.0f; else n->f120 = mx;
        if (n->ab4) n->ab4->SetParentScale(n->f11c * mx);
        if (n->ab8) n->ab8->SetParentScale(mx);
        float t = n->f11c; n->fc0 = t * n->f140 * n->f120;
    }
    dirty();
    m199 = 0;
}
// 5A7E80 Appearance::InvalidateLighting: Tells the light manager that the lights of the model have changed and marks all nodes for recalculation.
void O_5A7710::InvalidateLighting(O_5A7710 *o) { g_lst_5A7710.Light_MarkModelDirty(this, o); dirty(); }
// 5A7F00 Appearance::MarkDirty: Marks the model matrix and all nodes as out of date.
void O_5A7710::MarkDirty() { dirty(); m199 = 0; }
// 5A7F70 Appearance::MarkElementsDirty: Marks all nodes as out of date but not the model matrix.
void O_5A7710::MarkElementsDirty() { dirty(); }
// 5A80D0 Appearance::UpdatePose: Puts the model into the pose of an animation frame and transforms all points into the world.
void O_5A7710::UpdatePose(Pr_5A7710 *p, int a) {
    Hq_5A7710 q1;
    if (p) {
        Hq_5A7710 q2;
        ApplyAnimationPose(p, 0, a);
        for (N_5A7710 *x = first(); x; x = next()) x->MarkDirty();
        m198 = 0;
    }
    UpdateRootMatrix();
    UpdateRootMatrix();
    if (m174) m174->UpdateMatrices(&m5c, &m8c, &m2c);
    char *p198 = &m198; *p198 = 1;
    for (N_5A7710 *y = first(); y; y = next()) y->TransformPoints();
}

// 5A7BE0 Appearance::GetRotation: Returns the rotation of the whole model.
Fw_5A7710 *O_5A7710::GetRotation() { return &m188; }

// 5A7BF0 Appearance::SetCylinderPosition: Stores the position of the collision cylinder, which can differ from the drawn position.
void O_5A7710::SetCylinderPosition(Hv3_5A7710 *p) { mbc = *p; }

// 5A7C10 Appearance::GetCylinderPosition: Returns the position of the collision cylinder.
Hv3_5A7710 *O_5A7710::GetCylinderPosition() { return &mbc; }

struct P3 { float x, y, z; };
struct Inn5A7CA0 { char _0[0x17c]; P3 pos; P3 *GetPosition(); };
// 5A7CA0 Appearance::GetPosition: Returns the position of the whole model.
P3 *Inn5A7CA0::GetPosition() { return &pos; }

// 5A7E00 Appearance::GetScale: Returns the scale of the whole model.
Hv3_5A7710 *O_5A7710::GetScale() { return &m1a4; }

// 5A7E10 Appearance::GetWorldCenter: Returns the center of the bounding sphere in the world.
Hv3_5A7710 *O_5A7710::GetWorldCenter() { UpdateRootMatrix(); return &m1bc; }

// 5A7E20 Appearance::SetCenter: Sets the center of the bounding sphere in model coordinates.
void O_5A7710::SetCenter(Hv3_5A7710 *p) { m1b0 = *p; m199 = 0; }

/* Pk_N2g: fun_005a7e40, fun_005ab3f0, fun_005add20, fun_005add30, fun_005ade30, fun_005ae940 (N2g_sonnet) */
// 5A7E40 Appearance::SetAlpha: Sets the opacity of the whole model, 0 to 1.
void Obj_5A7E40::SetAlpha(int a)
{
    int v = a & 0xff;
    m140 = v;
    if (m174) m174->SetAlpha(-1, v);
}
// 5AB3F0 DirectX7TextureCache::BeginFrame: Counts the frame number up.
void Cnt_5AB3F0::BeginFrame() { m24++; }
// 5ADD20 GlideTextureCache::SetChromakeyFiltering: Sets whether chroma-key textures are filtered.
void Byte_5ADD20::SetChromakeyFiltering(char c) { m38 = c; }
// 5ADD30 InterfacePanel::EnableMap: Enables or disables element 10 of the panel, plays the sound for a small item and flashes the backpack; the meaning of element 10 is not known.
void __fastcall EnableMap(char c)
{
    Pnl_5ADD30 *p = g_om_5ADD30->GetRoot()->md8;
    p->EnableElement(0xa, c);
    if (p->m60) {
        int h;
        g_snd_5ADD30->PlayInterfaceTemplate(p->m4c, p->m56, 0, &h);
    }
    p->m38->Flash(0xf, 2);
}
// 5ADE30 InterfacePanel::DestroyElements: Deletes the elements of the panel.
void Pnl_5ADE30::DestroyElements()
{
#if U9_VER >= 107       // empty in 1.05: the elements are not deleted
    for (int i = 0; i < 11; i++) {
        if (m20[i]) { m20[i]->v4c(); m20[i] = 0; }
    }
#endif
}
static __inline void show_5AE940(Wdg_5ADD90 *&w, char on)
{
    if (on) { if (w) w->v2c(); }
    else if (w) w->v28();
}
// 5AE940 InterfacePanel::ShowEquipment: Shows or hides the shield slot and the weapon slot, if the player has them, and returns the old value.
char Pnl_5AE940::ShowEquipment(char on)
{
    char old = m1c;
    if (b3) { be = on; show_5AE940(m2c, on); m1c = on; }
    if (b4) { bf = on; show_5AE940(m30, on); m1c = on; }
    return old;
}
// 5A8450 Appearance::SetTalking: Turns the moving mouth of all face textures on or off.
void Obj_5A8450::SetTalking(int on)
{
    for (Node_5A8450 *nd = first(); nd; nd = m1cc = m1cc->mc8) {
        Anim_5A8450 *a = nd->ma8;
        if (a && (a->flags & 8)) {
            for (int i = 0; i < a->n; i++) {
                Key_5A8450 *k = a->GetMaterialState(i);
                if (k->b12 == 5) {
                    if (on) k->b13 |= 2; else k->b13 &= ~2;
                }
            }
        }
    }
}
// 5A84D0 Appearance::SetSwitchedTextures: Turns the second picture of all switchable textures on or off.
void Obj_5A8450::SetSwitchedTextures(int on, int off)
{
    for (Node_5A8450 *nd = first(); nd; nd = m1cc = m1cc->mc8) {
        Anim_5A8450 *a = nd->ma8;
        if (a && (a->flags & 8)) {
            for (int i = 0; i < a->n; i++) {
                Key_5A8450 *k = a->GetMaterialState(i);
                if (k->b12 == 6) {
                    if (on) k->b13 |= 1; else k->b13 &= ~1;
                    if (off) k->b13 &= ~2; else k->b13 |= 2;
                }
            }
        }
    }
}
// 5A8570 Appearance::SetMaterialFrame: Sets the picture number of the animated textures of all meshes.
void Obj_5A8450::SetMaterialFrame(int x, int y)
{
    for (Node_5A8450 *nd = first(); nd; nd = m1cc = m1cc->mc8) {
        Anim_5A8450 *a = nd->ma8;
        if (a && (a->flags & 8)) a->SetMaterialFrame(x, y);
    }
}

// 5A7FE0 Appearance::UpdateMatrices: Recalculates the model matrix and the matrices of all nodes if they are out of date.
void O_5A7710::UpdateMatrices() { UpdateRootMatrix(); if (m174) m174->UpdateMatrices(&m5c, &m8c, &m2c); m198 = 1; }

// 5A8010 Appearance::UpdateRootMatrix: Builds the matrix of the whole model, its inverse and the matrix for normals from position, rotation and scale.
void O_5A7710::UpdateRootMatrix() {
    if (!m199) {
        Hm_5A7710 a, b;
        a.SetScaleXYZ(*(int *)&m1a4.x, *(int *)&m1a4.y, *(int *)&m1a4.z);
        m188.ToMatrixTransposed(&b);
        Matrix34_Multiply_4E2600(&b, &a, &m2c);
        m2c.SetPosition(m17c);
        m188.ToMatrix(&m8c);
        m2c.Invert(m5c.m);
        m2c.TransformPointTo(&m1b0.x, &m1bc);
        m199 = 1;
    }
}
