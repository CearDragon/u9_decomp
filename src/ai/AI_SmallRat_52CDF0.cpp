/* Area_52CB60: fun_0052cdf0, fun_0052cec0, fun_0052d270, fun_0052d430, fun_0052d4a0, fun_0052d520, fun_0052d590, fun_0052d6f0, fun_0052da90, fun_0052dd80 (A7h_sonnet) */
#include "ai/AI_SmallRat_52CB60.h"
void zpad_52CB60() {}
// 52CDF0 ActiveChunk::StartAmbientSound: Starts the surrounding sound of the chunk by its liquid type and remembers that it plays.
void Obj_52CDF0::StartAmbientSound() {
    char b = 0;
    int mode;
    if ((m1c & 8) && (m1c & 2)) {
        int m = (m1c >> 4) & 3;
        if (m != 0) {
            b = 1;
            switch (m) {
            case 1: mode = 2; break;
            case 2: mode = 3; break;
            case 3: mode = 1; break;
            default: mode = 4; break;
            }
        }
    } else {
        if ((m248->f4 & 0x200) && !f4b1cb0_52CDF0()) { b = 1; mode = 0; }
    }
    if (b) {
        if (!g_Snd_52CDF0->PlayTerrainSound(mode, *m238->GetPosition(), m27c, 0, 0, 0x898, 0x64)) m278 = 1;
    }
}
// 52CEC0 ChunkGrid::ChunkGrid: Constructor: empty lists, no map and a mesh cache for 256 meshes.
Obj_52CEC0::Obj_52CEC0() : f98(0), f9c(0), fa0(0x100) {
    f0c = 0;
    f10 = 0;
    f60 = 0;
    f64 = 0;
    f18 = 0;
    f44 = 0;
    f48 = 0;
    f54 = 0;
    f58 = 0;
    fb4 = 0;
    fb0 = 0;
    f5c = 0;
    f14 = 1.0f;
    f1c = 1;
}
// 52D270 TerrainMeshCache::~TerrainMeshCache: Deletes all used and unused meshes.
Obj_52D270::~Obj_52D270() {
    Assoc_52D430 *pos = m0.n ? (Assoc_52D430 *)-1 : 0;
    while (pos != 0) {
        Assoc_52D430 *r = pos;
        if ((int)r == -1) {
            for (unsigned b = 0; b < m0.cnt; b++)
                if ((r = m0.tab[b]) != 0) break;
        }
        Assoc_52D430 *nx = r->next;
        if (nx == 0) {
            for (unsigned b = r->hash + 1; b < m0.cnt; b++)
                if ((nx = m0.tab[b]) != 0) break;
        }
        pos = nx;
        Val1_52D270 *v = (Val1_52D270 *)r->val;
        if (v->p) delete v->p;
        FUN_007108e0(v);
    }
    RemoveAll_52BE20();
    int *q = &m30;
    q[0] = 0;
    q[1] = 0;
    pos = m18.n ? (Assoc_52D430 *)-1 : 0;
    while (pos != 0) {
        int k;
        void *v;
        m18.GetNextAssoc(pos, k, v);
        if (v) delete (Poly1_52D270 *)v;
    }
    m18.RemoveAll_52BDB0();
}
// 52D520 TerrainMeshMap::GetNextAssoc: Walks to the next entry of the map and gives key and value.
void Map_52D430::GetNextAssoc(Assoc_52D430 *&pos, int &k, void *&v) {
    Assoc_52D430 *r = pos;
    if ((int)r == -1) {
        for (unsigned b = 0; b < cnt; b++)
            if ((r = tab[b]) != 0) break;
    }
    Assoc_52D430 *nx = r->next;
    if (nx == 0) {
        for (unsigned b = r->hash + 1; b < cnt; b++)
            if ((nx = tab[b]) != 0) break;
    }
    pos = nx;
    k = r->key;
    v = r->val;
}
// 52D590 Plex_FreeDataChain: Frees a chain of memory blocks of an MFC container.
void __fastcall Plex_FreeDataChain(Blk_52D430 *b) {
    while (b != 0) { Blk_52D430 *nx = b->next; FUN_007108e0(b); b = nx; }
}
// 52D6F0 AI_SmallFish::AI_SmallFish: Constructor: idle times 2 to 4 s and notice distance 640.
AI_SmallFish_52D6F0::AI_SmallFish_52D6F0(int a) : AI_FishBase_52D6F0(a) {
    m40 = 1;
    m224 &= 0xfffffffe;
    m250 = 1000.0f;
    m27c = 30;
    m268 = 2000;
    m26c = 4000;
    m280 = 120;
    m254 = 640.0f;
}
// 52DA90 not named: Start-up code for a whole-number vector (0, 0, 0) that nobody reads.
void FUN_0052da90() { g_AD1288_52DA90.V3i_52DA90::V3i_52DA90(0, 0, 0); }
// 52DD80 AI_SmallRat::Update: Brain of one frame: when the last action is over chooses the next state and starts its action.
void AI_SmallRat::Update_52DD80() {
    int t;
    if (!v11c()) return;
    HEvReq req;
    Ev14 *e = m_14;
    if (m_238 && m_239 && m_23a) {
        if (m_250 == 0) {
            int ns = v170();
            m_248 = ns;
            m_240 = m_244;
            m_244 = ns;
            e->v138(0);
            switch (m_244) {
            case 0:
                v174();
                m_224 = Random_Range(1000, 1500);
                m_228 = GetTickCount();
                m_23a = 0;
                return;
            case 2:
                if (m_240 != 2) m_23b = 1;
                v178();
                m_224 = 1000;
                m_228 = GetTickCount();
                m_23a = 0;
                return;
            case 3:
                m_260.set(0);
                e->s35(&m_254, -1);
                e->s24(-1, 1);
                return;
            case 4:
                v184();
                return;
            case 5:
                v188();
                return;
            case 6:
                m_260.set(0);
                vs25(150.0f, 250.0f, 0, 1);
                PlaySound_43FD30_2(2);
                return;
            case 7:
                e->s72();
                v194();
                m_239 = 0;
                return;
            }
            return;
        }
    } else if (m_250 == 0) {
        goto tick;
    }
    t = m_24c;
    m_250 = 0;
    switch (t) {
    case 1:
        if (Random_Range(0, 1)) e->s27(-1, 1); else e->s26(-1, 1);
        e->s25(-1, 1);
    }
    vs25(0.0f, 64.0f, 0, 1);
tick:
    if (GetTickCount() - m_228 > m_224) {
        m_23a = 1;
        m_224 = 0;
    }
}
struct V_52E060 { int EqualsRounded(const Vec3 *); };
struct In_52E060 { V_52E060 *GetPosition(); };
struct Ob_52E060 { In_52E060 *GetAppearance(); };
// 52E060 AI_SmallRat::ChooseState: Returns 6 flee when an enemy is near, 2 eat when at the food, else 0 search.
int AI_SmallRat::ChooseState()
{
    if (m_244 == 0) {
        if (v1a0()) m_248 = 6;
        else if (g_Recs[m_260.v].id != 0 && !(v10c(Point3i((const float *)&m_274)) > m_270)) m_248 = 2;
        else m_248 = 0;
        return m_248;
    }
    if (m_244 == 2) {
        if (v1a0()) m_248 = 6;
        else if (g_Recs[m_260.v].id != 0 && (m_260.touch(), ((Ob_52E060 *)g_Recs[m_260.v].id)->GetAppearance()->GetPosition()->EqualsRounded(&m_264))) m_248 = 2;
        else m_248 = 0;
        return m_248;
    }
    if (m_244 == 4) { m_248 = 0; return 0; }
    if (m_244 == 5) return 0;
    if (m_244 == 6) {
        if (v1a0()) m_248 = 6;
        else m_248 = 0;
        return m_248;
    }
    return m_244 == 7 ? 7 : 0;
}
struct V_52E1E0 {
    float x, y, z;
    V_52E1E0() {}
    V_52E1E0(const V_52E1E0 &);
    V_52E1E0(float, float, float);
    V_52E1E0 &operator=(const V_52E1E0 &);
    V_52E1E0 operator-(const V_52E1E0 &);
    V_52E1E0 operator/(float);
    void operator+=(const V_52E1E0 &);
};
struct In_52E1E0 { char _0[0xdc]; float fdc; V_52E1E0 *GetPosition(); };
struct Ob_52E1E0 { In_52E1E0 *GetAppearance(); };
struct Hd_52E1E0 { Ob_52E1E0 *Find(); };
struct Bx_52E1E0 { float CastSphereAgainstSelf(V_52E1E0 *, V_52E1E0 *, V_52E1E0 *, float, int); };
struct ES_52E1E0 {
    int v;
    ES_52E1E0(const ES_52E1E0 &o) { v = o.v; AddReference(v); }
    ~ES_52E1E0() { Release(v); }
    void AddReference(int);
    void Release(int);
    void AssertValid();
    Bx_52E1E0 *GetCollisionBody();
    Ob_52E1E0 *obj() { AssertValid(); return (Ob_52E1E0 *)g_Recs[v].id; }
};
void __fastcall Pathfinder_MoveNpcTo(int, int, V_52E1E0, int);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
int __fastcall Random_Range(int, int);
// 52E1E0 AI_SmallRat::SearchFood: Walks to the nearest food; without food waits, walks a little or plays an idle animation.
void AI_SmallRat::vf174()
{
    if (v18c()) {
        ES_52E1E0 &s = *(ES_52E1E0 *)&m_260;
        Bx_52E1E0 *x = ES_52E1E0(s).GetCollisionBody();
        V_52E1E0 a(*((Hd_52E1E0 *)m_0c)->Find()->GetAppearance()->GetPosition());
        (*(V_52E1E0 *)&m_264) = *s.obj()->GetAppearance()->GetPosition();
        Ob_52E1E0 *o = s.obj();
        m_270 = ((Hd_52E1E0 *)m_0c)->Find()->GetAppearance()->fdc + o->GetAppearance()->fdc;
        V_52E1E0 p;
        if (x) {
            x->CastSphereAgainstSelf(&p, &a, &(*(V_52E1E0 *)&m_264), s.obj()->GetAppearance()->fdc, 0);
            p += ((*(V_52E1E0 *)&m_264) - p) / 3.0f;
        } else {
            p = *(V_52E1E0 *)&m_274;
        }
        Pathfinder_MoveNpcTo(*(int *)((char *)this + 0x20), 1, V_52E1E0(p.x, p.y, 0.0f), 0);
        m_280->s35(&m_264, -1);
        return;
    }
    if (Random_Range(0, 5)) {
        if (Random_Range(0, 3)) {
            m_23a = 0;
            m_228 = GetTickCount();
            m_224 = Random_Range(100, 300);
            return;
        }
        vs25(50.0f, 100.0f, 0, 1);
        return;
    }
    v17c();
}
typedef int zp52E600_1;
typedef int zp52E600_2;
typedef int zp52E600_3;
typedef int zp52E600_4;
typedef int zp52E600_5;
struct Pi_52E600 { int x, y; short z; Pi_52E600() {} Pi_52E600(const float *); };
struct V_52E600 { float x, y, z; V_52E600(const V_52E600 &); V_52E600(const Pi_52E600 &); void Subtract(const V_52E600 &); float GetLength(); void AssignFromPoint(const Pi_52E600 &); };
struct In_52E600 { V_52E600 *GetPosition(); };
struct Ob_52E600 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char b14; Pi_52E600 GetPosition(); In_52E600 *GetAppearance(); };
struct It_52E600 { char _b[0x3c]; int CollectOfTypeSetNear(Ob_52E600 **, int, const Pi_52E600 *, int, const void *, int); };
struct Hd_52E600 { Ob_52E600 *Find(); };
struct Rat_52E600 { virtual char v190(int); };
int __fastcall ObjectArray_RemoveDeleted(Ob_52E600 **, int);
extern unsigned short g_tab_52E600[];
struct Ev14_52E600 {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07(); virtual void a08(); virtual void a09();
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
    virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49();
    virtual void a50(); virtual void a51(); virtual void a52(); virtual const float *vd4();
};
extern "C" int abs(int);
#pragma intrinsic(abs)
// 52E600 AI_SmallRat::FindFood: Looks for the nearest food within 320 units on the same height that no enemy is close to; returns true if found.
bool AI_SmallRat::FindFood()
{
    Pi_52E600 pos(((Ev14_52E600 *)m_14)->vd4());
    It_52E600 it;
    Ob_52E600 *arr[32];
    int n = ObjectArray_RemoveDeleted(arr, it.CollectOfTypeSetNear(arr, 32, &pos, 0x140, g_tab_52E600, 1));
    m_260.set(0);
    float best = 3.40282347e+38f;
    for (int i = 0; i < n; i++) {
        if (v190(arr[i]->w0a) && (arr[i]->b14 & 0x10)) {
            Pi_52E600 p = arr[i]->GetPosition();
            if (abs(p.z - pos.z) <= 5) {
                if (!v198(128.0f, V_52E600(p))) {
                    V_52E600 a(*((Hd_52E600 *)m_0c)->Find()->GetAppearance()->GetPosition());
                    V_52E600 b(p);
                    a.Subtract(b);
                    float d = a.GetLength();
                    if (d < best) {
                        best = d;
                        m_260.set((int)arr[i]);
                        ((V_52E600 *)&m_274)->AssignFromPoint(p);
                    }
                }
            }
        }
    }
    return g_Recs[m_260.v].id != 0 ? true : false;
}
