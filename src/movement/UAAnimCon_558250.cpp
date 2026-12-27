#include "movement/UAAnimCon_558250.h"
#include "movement/UAAnimCon_558780_2.h"
#include "movement/UAAnimCon_558780.h"
#include "movement/UAAnimCon_557DA0.h"
#include "movement/UAAnimCon_559000.h"

struct Res_410E10;
struct Cache_410E10 { Res_410E10 *Get(unsigned); };
extern Cache_410E10 g_Cache_837BA8;
// 558250 UAAnimCon::GetAnimation: Returns an animation by number, from a playing slot if it is there (with its time), else from the cache.
Seq_5591E0 *Ctl_5591E0::GetAnimation(int id, int *out, char *found)
{
    if (a1d4.seq && a1d4.seq->id == id) { *out = a1d4.pos; if (found) *found = 0; return a1d4.seq; }
    if (a248.seq && a248.seq->id == id) { *out = a248.pos; if (found) *found = 0; return a248.seq; }
    if (a2bc.seq && a2bc.seq->id == id) { *out = a2bc.pos; if (found) *found = 0; return a2bc.seq; }
    if (a330.seq && a330.seq->id == id) { *out = a330.pos; if (found) *found = 0; return a330.seq; }
    if (m160 && m160->id == id) { if (found) *found = 0; return m160; }
    if (found) *found = 1;
    return (Seq_5591E0 *)g_Cache_837BA8.Get(id);
}

static inline int fnd(Seq_5591E0 *s, int t) {
    Key_5591E0 *k = s->keys;
    for (int i = 0; i < s->n; k++, i++) { if (k->type == t) return k->pos; }
    return -1;
}
// 558350 UAAnimCon::PlayAnimation: Starts an animation at once on the upper and lower body unless they are locked.
#ifdef U9_MODERN
int Ctl_5591E0::PlayAnimation(Rq_S1 *a) {
#else
void Ctl_5591E0::PlayAnimation(Rq_S1 *a) {
#endif
    char ok = 0;
    int t = a->f4;
    if (a->f0 != -1 && !m119 && !m11a) {
        Seq_5591E0 *sq = GetAnimation(a->f0, &t, 0);
        if (sq) {
            if ((a->f1c & 1) || !a2bc.m2c) {
                if (a2bc.seq) { ReleaseAnimation(a2bc.seq); Reset_557510((int *)&a2bc); }
            }
            if ((a->f1c & 2) || !a330.m2c) {
                if (a330.seq) { ReleaseAnimation(a330.seq); Reset_557510((int *)&a330); }
            }
            if ((a->f1c & 2) || (!a248.m2c && !a330.m2c)) {
                ReleaseAnimation(a248.seq); Reset_557510((int *)&a248);
                a248.seq = sq;
                a248.m2c = (a->f1c & 2) == 2;
                a248.rev = a->f24;
                a248.lim = a248.seq->f2c * 1000 / a248.seq->f30;
                if (a->f8 > 0) a248.pos = fnd(a248.seq, a->f8) + 1;
                else if (a->fc) a248.pos = a->f4;
                else a248.pos = t;
                a248.prev = a248.pos;
                *(int *)&a248.speed = a->f10;
                a248.mask = ~a->f20;
                a248.m34 = a->f28; a248.cb38 = (Cb_5591E0)g_Tbl[a->f28];
                a248.a3c = a->f2c; a248.a40 = a->f30;
                a248.p44[0] = a->f34; a248.p44[1] = g_Tbl[a->f34];
                a248.p44[2] = a->f38; a248.p44[3] = a->f3c;
                a248.p44[4] = a->f40; a248.cb58 = (Cb_5591E0)g_Tbl[a->f40];
                a248.a5c = a->f44; a248.a60 = a->f48;
                a248.m64 = a->f4c; a248.cb68 = (Cb_5591E0)g_Tbl[a->f4c];
                a248.a6c = a->f50; a248.a70 = a->f54;
                ok = 1;
            }
            if ((a->f1c & 1) || (!a1d4.m2c && !a2bc.m2c)) {
                ReleaseAnimation(a1d4.seq); Reset_557510((int *)&a1d4);
                a1d4.seq = sq;
                a1d4.m2c = (a->f1c & 1) == 1;
                a1d4.rev = a->f24;
                a1d4.lim = sq->f2c * 1000 / sq->f30;
                if (a->f8 > 0) a1d4.pos = fnd(sq, a->f8) + 1;
                else if (a->fc) a1d4.pos = a->f4;
                else a1d4.pos = t;
                a1d4.prev = a1d4.pos;
                *(int *)&a1d4.speed = a->f10;
                a1d4.mask = ~a->f20;
                a1d4.m34 = a->f28; a1d4.cb38 = (Cb_5591E0)g_Tbl[a->f28];
                a1d4.a3c = a->f2c; a1d4.a40 = a->f30;
                a1d4.p44[0] = a->f34; a1d4.p44[1] = g_Tbl[a->f34];
                a1d4.p44[2] = a->f38; a1d4.p44[3] = a->f3c;
                a1d4.p44[4] = a->f40; a1d4.cb58 = (Cb_5591E0)g_Tbl[a->f40];
                a1d4.a5c = a->f44; a1d4.a60 = a->f48;
                a1d4.m64 = a->f4c; a1d4.cb68 = (Cb_5591E0)g_Tbl[a->f4c];
                a1d4.a6c = a->f50; a1d4.a70 = a->f54;
                ok = 1;
            }
        }
    } else {
        Debug_Print(g_str_playanim);
    }
    if (ok) m11c = a->f0;
#ifdef U9_MODERN
    return ok;
#endif
}

extern char s_illplay_O6j[];
inline int fnd_O6j(Seq_O6j *q, int type)
{
    Key_O6j *k = q->keys;
    for (int i = 0; i < q->n; k++, i++)
    if (k->type == type) return k->pos;
    return -1;
}
// 558780 UAAnimCon::TransitionToAnimation: Starts an animation with a blend from the present one on the upper and lower body unless locked; returns 1 if it started.
char Ctl_O6j::TransitionToAnimation(Rq_O6j *a)
{
    char ok = 0;
    int t = a->f4;
    if (a->f0 != -1 && !m119 && !m11a) {
        if (!a2bc.seq) {
            if ((a->f1c & 1) || !a1d4.m2c) {
                if (a1d4.seq) {
                    a2bc.seq = GetAnimation(a->f0, &t, 0);
                    if (a2bc.seq) {
                        if (a->f8 > 0) a2bc.pos = fnd_O6j(a2bc.seq, a->f8) + 1;
                        else if (a->fc) a2bc.pos = a->f4;
                        else a2bc.pos = t;
                        a2bc.prev = a2bc.pos;
                        a2bc.m2c = (a->f1c & 1) == 1;
                        a2bc.rev = a->f24;
                        a2bc.m10 = 0;
                        a2bc.lim = a2bc.seq->f2c * 1000 / a2bc.seq->f30;
                        a2bc.f18 = 0;
                        a2bc.d1c = a->f14;
                        a2bc.f20 = 0;
                        if (a->f18 == -1) a2bc.d24 = a->f14; else a2bc.d24 = a->f18;
                        a2bc.t28 = 0;
                        *(int *)&a2bc.speed = a->f10;
                        a2bc.mask = ~a->f20;
                        a2bc.m34 = a->f28; a2bc.cb38 = (Cb_O6j)g_Tbl[a->f28];
                        a2bc.a3c = a->f2c; a2bc.a40 = a->f30;
                        a2bc.p44[0] = a->f34; a2bc.p44[1] = g_Tbl[a->f34];
                        a2bc.p44[2] = a->f38; a2bc.p44[3] = a->f3c;
                        a2bc.p44[4] = a->f40; a2bc.cb58 = (Cb_O6j)g_Tbl[a->f40];
                        a2bc.a5c = a->f44; a2bc.a60 = a->f48;
                        a2bc.m64 = a->f4c; a2bc.cb68 = (Cb_O6j)g_Tbl[a->f4c];
                        a2bc.a6c = a->f50; a2bc.a70 = a->f54;
                        ok = 1;
                    }
                } else ok = PlayAnimation(a);
            }
        } else if ((a->f1c & 1) || !a2bc.m2c) {
            ReleaseAnimation(a1d4.seq);
            a1d4 = a2bc;
            Reset_557510((int *)&a2bc);
            a2bc.seq = GetAnimation(a->f0, &t, 0);
            if (a2bc.seq) {
                if (a->f8 > 0) a2bc.pos = fnd_O6j(a2bc.seq, a->f8) + 1;
                else if (a->fc) a2bc.pos = a->f4;
                else a2bc.pos = t;
                a2bc.prev = a2bc.pos;
                a2bc.m2c = (a->f1c & 1) == 1;
                a2bc.rev = a->f24;
                a2bc.lim = a2bc.seq->f2c * 1000 / a2bc.seq->f30;
                a2bc.d1c = a->f14;
                if (a->f18 == -1) a2bc.d24 = a->f14; else a2bc.d24 = a->f18;
                *(int *)&a2bc.speed = a->f10;
                a2bc.mask = ~a->f20;
                a2bc.m34 = a->f28; a2bc.cb38 = (Cb_O6j)g_Tbl[a->f28];
                a2bc.a3c = a->f2c; a2bc.a40 = a->f30;
                a2bc.p44[0] = a->f34; a2bc.p44[1] = g_Tbl[a->f34];
                a2bc.p44[2] = a->f38; a2bc.p44[3] = a->f3c;
                a2bc.p44[4] = a->f40; a2bc.cb58 = (Cb_O6j)g_Tbl[a->f40];
                a2bc.a5c = a->f44; a2bc.a60 = a->f48;
                a2bc.m64 = a->f4c; a2bc.cb68 = (Cb_O6j)g_Tbl[a->f4c];
                a2bc.a6c = a->f50; a2bc.a70 = a->f54;
                ok = 1;
            }
        }
        if (!a330.seq) {
            if ((a->f1c & 2) || !a248.m2c) {
                if (a248.seq) {
                    Seq_O6j *sq = GetAnimation(a->f0, &t, 0);
                    a330.seq = sq;
                    if (sq) {
                        if (a->f8 > 0) a330.pos = fnd_O6j(sq, a->f8) + 1;
                        else if (a->fc) a330.pos = a->f4;
                        else a330.pos = t;
                        a330.prev = a330.pos;
                        a330.m2c = (a->f1c & 2) == 2;
                        a330.m10 = 0;
                        a330.rev = a->f24;
                        a330.lim = sq->f2c * 1000 / sq->f30;
                        a330.f18 = 0;
                        a330.d1c = a->f14;
                        a330.f20 = 0;
                        if (a->f18 == -1) a330.d24 = a->f14; else a330.d24 = a->f18;
                        *(int *)&a330.speed = a->f10;
                        a330.mask = ~a->f20;
                        a330.m34 = a->f28; a330.cb38 = (Cb_O6j)g_Tbl[a->f28];
                        a330.a3c = a->f2c; a330.a40 = a->f30;
                        a330.p44[0] = a->f34; a330.p44[1] = g_Tbl[a->f34];
                        a330.p44[2] = a->f38; a330.p44[3] = a->f3c;
                        a330.p44[4] = a->f40; a330.cb58 = (Cb_O6j)g_Tbl[a->f40];
                        a330.a5c = a->f44; a330.a60 = a->f48;
                        a330.m64 = a->f4c; a330.cb68 = (Cb_O6j)g_Tbl[a->f4c];
                        a330.a6c = a->f50; a330.a70 = a->f54;
                        a330.t28 = 0;
                        ok = 1;
                    }
                } else ok = PlayAnimation(a);
            }
        } else if ((a->f1c & 2) || !a330.m2c) {
            ReleaseAnimation(a248.seq);
            a248 = a330;
            Reset_557510((int *)&a330);
            Seq_O6j *sq = GetAnimation(a->f0, &t, 0);
            a330.seq = sq;
            if (sq) {
                if (a->f8 > 0) a330.pos = fnd_O6j(sq, a->f8) + 1;
                else if (a->fc) a330.pos = a->f4;
                else a330.pos = t;
                a330.prev = a330.pos;
                a330.m2c = (a->f1c & 2) == 2;
                a330.lim = sq->f2c * 1000 / sq->f30;
                a330.rev = a->f24;
                a330.d1c = a->f14;
                if (a->f18 == -1) a330.d24 = a->f14; else a330.d24 = a->f18;
                a330.t28 = 0;
                ok = 1;
                *(int *)&a330.speed = a->f10;
                a330.mask = ~a->f20;
                a330.m34 = a->f28; a330.cb38 = (Cb_O6j)g_Tbl[a->f28];
                a330.a3c = a->f2c; a330.a40 = a->f30;
                a330.p44[0] = a->f34; a330.p44[1] = g_Tbl[a->f34];
                a330.p44[2] = a->f38; a330.p44[3] = a->f3c;
                a330.p44[4] = a->f40; a330.cb58 = (Cb_O6j)g_Tbl[a->f40];
                a330.a5c = a->f44; a330.a60 = a->f48;
                a330.m64 = a->f4c; a330.cb68 = (Cb_O6j)g_Tbl[a->f4c];
                a330.a6c = a->f50; a330.a70 = a->f54;
            }
        }
    } else Debug_Print(s_illplay_O6j);
    if (ok) m11c = a->f0;
    return ok;
}
// 55A8B0 needs a function in front of it (558780 is good, 55A4C0 is not): alone it merges its equal tails, 17 differences
// 55A8B0 UAAnimCon::PoseBones: Sets the rotation of every bone of the tree from the present and incoming animation and the movement of the root.
void Ctl_BO6::PoseBones(Bone_BO6 *x)
{
    Pose_BO6 p, p2;
    char root = 0, hip = 0;
    char c1, c2, c3;
    if (!x) {
        x = m104->root;
        if (!x) return;
    }
    if (!(x->fc4 & 8) && x->fa4 == m13c && inOnly(x->id) && !inSkip(x->id)) {
        Track_BO6 *a, *b;
        if (f0->has(x->id)) { a = &s1; b = &s3; }
        else { a = &s2; b = &s4; }
        if (!x->parent) root = 1;
        else if (x->id == m15c) hip = 1;
        if (!a->seq && !b->seq) {
            if (s0.seq) {
                if (s0.seq->HasBone(x->id)) {
                    if (!root && !hip) s0.seq->GetBoneRotation(s0.pos, x->id, &p, &s0.key);
                    else {
                        s0.seq->GetBonePose(s0.pos, x->id, &p, &s0.key);
                        if (root) {
                            Anim_GetRootMotionFlags_411020(s0.seq->id, &c1, &c2, &c3);
                            if (!c1) p.pos.x = p120.x;
                            if (!c2) p.pos.y = p120.y;
                            if (!c3) p.pos.z = p120.z;
                        }
                    }
                } else {
                    p.q = x->q;
                    if (root) p.pos = p120;
                    else if (hip) p.pos = x->posd8;
                }
            } else {
                p.q = x->q;
                if (root) p.pos = p120;
                else if (hip) p.pos = x->posd8;
            }
        } else if (a->seq) {
            if (a->seq->HasBone(x->id)) {
                if (!root && !hip) a->seq->GetBoneRotation(a->pos, x->id, &p, &a->key);
                else {
                    a->seq->GetBonePose(a->pos, x->id, &p, &a->key);
                    if (root) {
                        Anim_GetRootMotionFlags_411020(a->seq->id, &c1, &c2, &c3);
                        if (!c1) p.pos.x = p120.x;
                        if (!c2) p.pos.y = p120.y;
                        if (!c3) p.pos.z = p120.z;
                    }
                }
            } else {
                p.q = x->q;
                if (root) p.pos = p120;
                else if (hip) p.pos = x->posd8;
            }
        }
        if (b->seq) {
            if (b->seq->HasBone(x->id)) {
                if (!root && !hip) b->seq->GetBoneRotation(b->pos, x->id, &p2, &b->key);
                else {
                    b->seq->GetBonePose(b->pos, x->id, &p2, &b->key);
                    if (root) {
                        Anim_GetRootMotionFlags_411020(b->seq->id, &c1, &c2, &c3);
                        if (!c1) p2.pos.x = p120.x;
                        if (!c2) p2.pos.y = p120.y;
                        if (!c3) p2.pos.z = p120.z;
                    }
                }
            } else {
                p2.q = x->q;
                if (root) p2.pos = p120;
                else if (hip) p2.pos = x->posd8;
            }
            p.q = Quaternion_Slerp(p.q, p2.q, b->blend);
            if (root || hip) {
                p.pos.x = (p2.pos.x - p.pos.x) * b->move + p.pos.x;
                p.pos.y = (p2.pos.y - p.pos.y) * b->move + p.pos.y;
                p.pos.z = (p2.pos.z - p.pos.z) * b->move + p.pos.z;
            }
        }
        x->SetRotation(p.q);
        if (root) {
            pd8 = p.pos - p120;
            if (m138) {
                pd8.x = p12c.x * pd8.x;
                pd8.y = p12c.y * pd8.y;
                pd8.z = p12c.z * pd8.z;
            }
        } else if (hip) x->SetPosition(p.pos);
    }
    if (x->next) PoseBones(x->next);
    if (x->child) PoseBones(x->child);
}

/* Pk_N2h: fun_00558fa0, fun_00559200, fun_0055b8b0, fun_0055b930 (N2h_sonnet) */
// 558FA0 UAAnimCon::Unlock: Clears the lock of the upper (bit 0) and lower (bit 1) body.
void Anim_558FA0::Unlock_558FA0(unsigned char m) {
    if (m & 2) { f274 = 0; f35c = 0; }
    if (m & 1) { f200 = 0; f2e8 = 0; }
}
// 559200 UAAnimCon::ClearIdleAnimation: Releases the idle animation.
bool Anim_558FA0::ClearIdleAnimation() {
    ReleaseAnimation(f160);
    f160 = 0;
    return true;
}
// 55B8B0 UAAnimCon::SetIncludedBones: Copies a list of bones; only these are posed.
void Anim_558FA0::SetIncludedBones(int *src, int n) {
    if (f140) operator delete(f140);
    if (src && n) {
        f140 = (int *)operator new(n * 4);
        memcpy(f140, src, n * 4);
        f148 = n;
    } else {
        f140 = 0;
        f148 = 0;
    }
}
// 55B930 UAAnimCon::SetExcludedBones: Copies a list of bones that are not posed.
void Anim_558FA0::SetExcludedBones(int *src, int n) {
    if (f144) operator delete(f144);
    if (src && n) {
        f144 = (int *)operator new(n * 4);
        memcpy(f144, src, n * 4);
        f14c = n;
    } else {
        f144 = 0;
        f14c = 0;
    }
}
// 55B640 UAAnimCon::GetAnimationFrameCount: Returns the number of frames of an animation by number.
int Mgr_55B640::GetAnimationFrameCount(int id) {
int v; C_005574C0 *r = GetAnimation(id,&v,(char*)&id); int res; if (r) { res = r->GetFrameCount(); if (*(char*)&id) { ReleaseAnimation(r); goto out; } } else res = id; out: return res;
}

// 559000 UAAnimCon::SetIdleAnimation: Sets the animation played when nothing else plays and blends into it if the old one is running; returns 0 for number -1.
char AnimCtl_S1c::SetIdleAnimation(int id) {
    int old = -1;
    AObj_S1c *saved = 0;
    int outp;
    ReqL_S1c L;
    if (id != -1) {
    L.id = id;
    if (b119 || b11a) Debug_Print(g_str793ae0_S1c);
    AObj_S1c *cur = e[0].p.p;
    if (cur) {
        old = cur->m1c;
        saved = cur;
        if (old == id) return 1;
        ReleaseAnimation(cur);
        Reset_557510((int *)&e[0].p);
    }
    AObj_S1c *n = GetAnimation(id, &outp, 0);
    if (!n) goto done;
    e[0].p.p = n;
    e[0].m14 = n->m2c * 1000 / n->m30;
    if (e[1].p.p == 0) {
        PlayAnimation(&L);
    } else if (e[1].p.p->m1c == old && e[3].p.p == 0) {
        id = -1;
        L.k14 = 150; L.k18 = id;
        TransitionToAnimation(&L);
    } else id = -1;
    id = -1;
    if (e[2].p.p == 0) {
        PlayAnimation(&L);
    } else if (e[2].p.p->m1c == old && e[4].p.p == 0) {
        L.k14 = 150; L.k18 = id;
        TransitionToAnimation(&L);
    }
    if (e[3].p.p && e[3].p.p == saved) {
        ReleaseAnimation(e[3].p.p);
        Reset_557510((int *)&e[3].p);
        L.k14 = 150; L.k18 = id;
        TransitionToAnimation(&L);
    }
    if (e[4].p.p && e[4].p.p == saved) {
        ReleaseAnimation(e[4].p.p);
        Reset_557510((int *)&e[4].p);
        L.k14 = 150; L.k18 = id;
        TransitionToAnimation(&L);
    }
    done:
    return 1;
    }
    return 0;
}
