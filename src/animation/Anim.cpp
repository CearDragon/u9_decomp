#include "animation/Anim.h"
#include "animation/AnimSoundList.h"
#include "animation/AnimDebug.h"

// ---- 410E10
// 410E10 AnimationCache::Get: Returns an animation by its number and loads it if it is not in the cache; the oldest unused node gives way.
Res_410E10 *Cache_410E10::Get(unsigned key)
{
    Res_410E10 *r;
    unsigned h = key & 0x7f;
    Node_410E10 *n;
    for (n = tab[h]; n; n = n->mc) {
        if (n->res && n->res->key == key) {
            if (n->ref == 0) Unlink(n);
            n->ref++;
            return n->res;
        }
    }
    n = freel;
    if (n) {
        n->res = g_Mgr_410E10->Load(key);
        if (!n->res) return 0;
        freel = freel->mc;
        n->m10 = 0;
        n->mc = tab[h];
        if (tab[h]) tab[h]->m10 = n;
        tab[h] = n;
        n->key = key;
        n->ref = 1;
        return n->res;
    }
    n = lru;
    if (n) {
        r = g_Mgr_410E10->Load(key);
        if (!r) return 0;
        Unlink(n);
        if (n->m10) n->m10->mc = n->mc;
        else tab[n->key & 0x7f] = n->mc;
        if (n->mc) n->mc->m10 = n->m10;
        Res_410E10 *old = n->res;
        n->m10 = 0;
        if (old) { old->Destroy(); delete old; }
        n->ref = 1;
        n->res = r;
        n->key = key;
        Node_410E10 *t = tab[h];
        n->mc = t;
        if (t) t->m10 = n;
        tab[h] = n;
        return n->res;
    }
    r = g_Mgr_410E10->Load(key);
    if (!r) return 0;
    Node_410E10 *p = new Node_410E10;
    p->key = key;
    p->res = r;
    p->ref = 1;
    Node_410E10 *t = tab[h];
    p->mc = t;
    if (t) t->m10 = p;
    tab[h] = p;
    return p->res;
}

// ---- 410FE0
// 410FE0 AnimationCache::Release: Lowers the use count of a cached animation.
void Cache_410E10::Release(Res_410E10 *r)
{
    if (r) {
        unsigned k = r->key;
        for (Node_410E10 *n = tab[k & 0x7f]; n; n = n->mc) {
            if (n->key == k) {
                if (--n->ref == 0) PushFront_5E0BD0(n);
                return;
            }
        }
    }
}

// ---- 411020
// 411020 Anim_GetRootMotionFlags: Reads which of the x, y and z motions of an animation move the object (1,1,1 if not in the table of 197).
void __fastcall Anim_GetRootMotionFlags(int id, char *a, char *b, char *c)
{
    *a = 1; *b = 1; *c = 1;
    for (int i = 0; i < g_TabN_411020; i++) {
        if (id == g_Tab_411020[i].id) {
            *a = g_Tab_411020[i].a;
            *b = g_Tab_411020[i].b;
            *c = g_Tab_411020[i].c;
            return;
        }
    }
}

// ---- 411080
// 411080 not named: Returns the fourth byte of the same table entry; used when the next move is started.
void __fastcall f411080(int id, char *a)
{
    *a = 0;
    for (int i = 0; i < g_TabN_411020; i++) {
        if (id == g_Tab_411020[i].id) {
            *a = g_Tab_411020[i].d;
            return;
        }
    }
}

// ---- 411180
#define ADD(T, S) T.v[T.n] = g_Reg_411180->Find(S); T.n = T.n + 1;
// 411180 Anim_InitBoneLists: Fills the lists of upper and lower body bones by bone name.
void __stdcall Anim_InitBoneLists()
{
    ADD(g_NmA_411180, s_TORSO)
    ADD(g_NmA_411180, s_NECK)
    ADD(g_NmA_411180, s_HEAD)
    ADD(g_NmA_411180, s_LSHOULDER)
    ADD(g_NmA_411180, s_LBICEP)
    ADD(g_NmA_411180, s_LFOREARM)
    ADD(g_NmA_411180, s_LHAND)
    ADD(g_NmA_411180, s_RSHOULDER)
    ADD(g_NmA_411180, s_RBICEP)
    ADD(g_NmA_411180, s_RFOREARM)
    ADD(g_NmA_411180, s_RHAND)
    ADD(g_NmB_411180, s_BIP01)
    ADD(g_NmB_411180, s_PELVIS)
    ADD(g_NmB_411180, s_LTHIGH)
    ADD(g_NmB_411180, s_LSHIN)
    ADD(g_NmB_411180, s_LFOOT)
    ADD(g_NmB_411180, s_RTHIGH)
    ADD(g_NmB_411180, s_RSHIN)
    ADD(g_NmB_411180, s_RFOOT)
    {
        int t = g_Reg_411180->Find(s_WAIST);
        g_NmInit_411180 = 1;
        g_NmB_411180.v[g_NmB_411180.n] = t;
        g_NmB_411180.n = g_NmB_411180.n + 1;
    }
}

// ---- 4114D0
// 4114D0 Anim_GetUpperBodyBones: Returns the list of upper body bones.
Nm_411180 *__stdcall Anim_GetUpperBodyBones()
{
    if (!g_NmInit_411180) Anim_InitBoneLists();
    return &g_NmA_411180;
}

// ---- 4114F0
// 4114F0 Anim_GetLowerBodyBones: Returns the list of lower body bones.
Nm_411180 *__stdcall Anim_GetLowerBodyBones()
{
    if (!g_NmInit_411180) Anim_InitBoneLists();
    return &g_NmB_411180;
}

// ---- 411740
// 411740 Appearance_ReadHeader: Reads only the head of an appearance (0-7999) into the shared buffer 837EE0.
void __stdcall Appearance_ReadHeader(short i)
{
    if (i >= 0 && i < 8000) g_Pool_411740.ReadHeader(i, g_Cur_411740);
}

// ---- 4117E0
// 4117E0 Crt_ConstructArray: Compiler helper that runs a constructor for every element of an array.
void __stdcall Crt_ConstructArray(int p, int stride, int n, void (__fastcall *fn)(int))
{
n--; if (n >= 0) { int c = n + 1; do { fn(p); p += stride; c--; } while (c); }
}

// ---- 411C40
// 411C40 Areas_CreateFile: Creates an empty areas.flx with 0x1000 records.
int Areas_CreateFile()
{
    Strm_410E10 s;
    if (!s.OpenArchive(Path_Build(g_Env_410E10, g_Static_410E10, g_Areas_410E10, 0), 0xC0000000, 0x1000, 1))
        return 0;
    s.Close();
    return 1;
}

// ---- 411DB0
// 411DB0 AreaManager::IsPointInArea: Returns 1 when a point lies in the area with a given number.
void Flx_410E10::Call(int x, int idx)
{
    e[idx]->vf004(x);
}

// ---- 411FC0
#pragma intrinsic(fabs)
extern "C" double fabs(double);
// 411FC0 AreaManager::SortByDistance: Sorts the areas of the map by their distance to the Avatar.
void Flx_410E10::SortByDistance(int again)
{
    int ok;
    do {
        Nd_410E10 *n = 0, *pn = 0;
        ok = 1;
        double prev = 0;
        while (l1.Ok(n = l1.NextSibling(n))) {
            double cur = n->item->vf010(&v);
            if (fabs(cur) < fabs(prev)) {
                l1.Insert(n, pn, 0);
                ok = 0;
            }
            prev = cur;
            pn = n;
        }
    } while (!ok && again);
}

// 4E3850 not named: Empty function without callers.
void f_4E3850(void) {}
// 4E3860 not named: Empty function without callers.
void f_4E3860(void) {}
// 4E8EB0 MovementCon::Run: Does nothing: the real controller is a process of its own.
void Run_4E8EB0(void) {}
// 4E8EF0 Angle_Difference: Returns the difference of two angles between minus and plus half a turn.
float __stdcall Angle_Difference(float a, float b) {
    float d = a - b;
    while (d > 3.14159274f) d -= 6.28318548f;
    while (d < -3.14159274f) d -= -6.28318548f;
    return d;
}
// 4E6400 AnimSoundList::Play: Plays the sounds that are listed for an object when its animation fires an event.
void List_4E6400::Play(int a, int unused, int c) {
    Node_4E6400 *n;
    Node_4E6400 *p = head;
    while (p) {
        if (p->key == a && p->c == c) goto found;
        p = p->next;
    }
    n = 0;
    goto have;
found:
    n = p;
have:
    if (n == 0) return;
    Slot_4E6400 *s = &n->slot;
    if (s->v == 0) return;
    if (g_Recs_4E6400[s->v].o == 0) return;
    if (!(n->flags & 2)) {
        s->AssertValid();
        if (g_Recs_4E6400[s->v].o->IsSoundPlaying(1)) return;
    }
    int loop = 0;
    if (n->flags & 1) loop = 1;
    if (n->name2[0] == 0) {
        if (n->i94 == -1) {
            s->AssertValid();
            unsigned short w = g_Recs_4E6400[s->v].o->w0a;
            s->AssertValid();
            g_Recs_4E6400[s->v].o->Start(n->name1, w, loop);
        } else {
            s->AssertValid();
            g_Recs_4E6400[s->v].o->Start(n->name1, n->i94, loop);
        }
    } else {
        s->AssertValid();
        g_Recs_4E6400[s->v].o->Play(n->name1, n->name2, loop);
    }
}
// 4E3C00 MeshLoadThread::Init: Makes the memory pool, the events and the thread.
void Ldr_4E3C00::Init(int size) {
    g_ldr_4E3C00 = this;
    g_pool_4E3C00 = new Pool_4E3C00(size);
    InitializeCriticalSection(g_csA_4E3980);
    th = CreateThread(0, 0, MeshLoadThread_Main, 0, 0, &tid);
    ev = CreateEventA(0, 1, 0, 0);
    cnt = 0;
    int t = g_98fb84;
    m10 = t;
    g_cnt_4E3980.base = 0;
    g_cnt_4E3980.cnt = 1;
    for (int i = 0; i < 8000; i++) {
        g_tab_4E3980[i].base = 0;
        g_tab_4E3980[i].cnt = 0;
    }
    g_cur_4E3980.SetRes(&g_cnt_4E3980, 0);
}
// 4E3BE0 MeshLoadThread::MeshLoadThread: Constructor with the size of the cache.
Ldr_4E3C00::Ldr_4E3C00(int n) { Init(n); }
// 4E7110 WeaponTrail::Stop: Lets the ribbon run out: no new segments, the old ones vanish.
void Trail_4E7110::Stop_4E7110() { f_db = 1; }

void __stdcall KeyCommand_YawRight(int, int, int, int, int, int, int, int) {}
void f51c1d0_D3a() {}
// 55B9B0 UAAnimCon::IsBoneIncluded: Returns true if there is no include list or the bone is in it.
bool AnimCon_D3a::IsBoneIncluded(int id)
{
    if (!need) return true;
    for (int i = 0; i < nneed; i++)
        if (need[i] == id) return true;
    return false;
}
// 55BA00 UAAnimCon::IsBoneExcluded: Returns true if the bone is in the exclude list.
bool AnimCon_D3a::IsBoneExcluded(int id)
{
    if (skip) {
        for (int i = 0; i < nskip; i++)
            if (skip[i] == id) return true;
    }
    return false;
}
// frame of the "Animation Controller Info" screen on the mono monitor
// 55BA60 AnimDebug_DrawFrame: Draws the empty table of the animation debug screen on the text monitor.
void __fastcall AnimDebug_DrawFrame()
{
    g_con_D3a.Open();
    g_con_D3a.Clear();
    g_con_D3a.GotoXY(0, 0);
    conprint_D3a(&g_con_D3a, s_793b4c_D3a);
    conprint_D3a(&g_con_D3a, s_793ba0_D3a);
    conprint_D3a(&g_con_D3a, s_793bf4_D3a);
    conprint_D3a(&g_con_D3a, s_793c48_D3a);
    conprint_D3a(&g_con_D3a, s_793c9c_D3a);
    conprint_D3a(&g_con_D3a, s_793cf0_D3a);
    conprint_D3a(&g_con_D3a, s_793d44_D3a);
    conprint_D3a(&g_con_D3a, s_793d98_D3a);
    conprint_D3a(&g_con_D3a, s_793dec_D3a);
    conprint_D3a(&g_con_D3a, s_793e40_D3a);
    conprint_D3a(&g_con_D3a, s_793e94_D3a);
    conprint_D3a(&g_con_D3a, s_793ee8_D3a);
    conprint_D3a(&g_con_D3a, s_793f3c_D3a);
    conprint_D3a(&g_con_D3a, s_793f90_D3a);
    conprint_D3a(&g_con_D3a, s_793fe4_D3a);
    conprint_D3a(&g_con_D3a, s_794038_D3a);
    conprint_D3a(&g_con_D3a, s_79408c_D3a);
    conprint_D3a(&g_con_D3a, s_7940e0_D3a);
    conprint_D3a(&g_con_D3a, s_794134_D3a);
    conprint_D3a(&g_con_D3a, s_794188_D3a);
    conprint_D3a(&g_con_D3a, s_7941dc_D3a);
    conprint_D3a(&g_con_D3a, s_794230_D3a);
    conprint_D3a(&g_con_D3a, s_794284_D3a);
    conprint_D3a(&g_con_D3a, s_7942d8_D3a);
}
// 55BC40 AnimDebug_Hide: Closes the animation debug screen.
void AnimDebug_Hide() { g_con_D3a.Clear(); g_con_D3a.hide(); }
// 55C4C0 AnimDebug_Show: Opens the animation debug screen.
void AnimDebug_Show() { AnimDebug_DrawFrame(); }
// 55C4D0 AnimDebug_Hide_Copy2: Second copy of AnimDebug_Hide.
void AnimDebug_Hide_Copy2() { g_con_D3a.Clear(); g_con_D3a.hide(); }
// 55D0A0 UAAnimCon::RemoveJointTurn: Takes the joint turn with a given number out of the list.
void AnimCon_D3a::RemoveJointTurn(int id)
{
    Node_55D0A0_D3a *p = find(id);
    if (p) list.Unlink(p);
}
// 55DC50 AnimFile_ParseHeader: Reads six numbers and the name from a record; returns the next position.
char *__stdcall AnimFile_ParseHeader(Hdr_55DC50_D3a *h, char *p)
{
    char s[0x400];
    h->a0 = *(int *)p; p += 4;
    h->a8 = *(int *)p; p += 4;
    h->ac = *(int *)p; p += 4;
    h->a10 = *(int *)p; p += 4;
    h->a14 = *(int *)p; p += 4;
    h->a18 = *(int *)p; p += 4;
    int n = *(int *)p; p += 4;
    if (n == 0) return p;
    memcpy(s, p, n);
    s[n] = 0;
    h->SetName(s);
    return p + n;
}
// 55DE10 not named: Empty function with two arguments, unused.
void __stdcall f55de10_D3a(int, int) {}
#pragma inline_depth(0)      // emits the vector deleting destructor 55DEC0 (the function below is extra)
void del55dec0_D3a(Elem_55DEC0_D3a *p) { delete[] p; }
