#include "ai/AI_Base_43BFF0.h"
#include "ai/AI_Base_43C350.h"

// 43BFF0 AI_Base::AI_Base: Fills all fields with defaults, finds the NPC's object, movement and animation controllers (error text when there is no movement system), stores the home point and loads the damage tables of the creature kind.
AI_Base::AI_Base(int a) {
    f20 = a;
    f104 = -1;
    f24 = 0;
    b139 = 0;
    w13a = 0xffff;
    f28 = 0;
    f38 = 0;
    f40 = 0;
    f148 = -1;
    f14c = 0;
    f150 = 0;
    f54 = 1;
    f58 = 0x3e8;
    f5c = 0;
    *(float *)&f60 = 16.0f;
    f64 = 0;
    f68 = 4;
    b6c = 0;
    b6d = 0;
    f70 = 0;
    f74 = 0;
    f154 = 0;
    b138 = 0;
    b45 = 1;
    b46 = 1;
    f158 = 0;
    b44 = 1;
    f34 = -1;
    info = (Holder *)&g_NpcTable[f20];
    N_S11e *n = (N_S11e *)Npc_GetObject_4F1DE0(f20);
    int cfad = g_reg_S11e->FindSlot(n);
    if (!(owner = (Owner *)n->GetActorControl())) {
        P3r_S11e loc;
        loc = n->GetPosition();
        char buf[0x400];
        sprintf(buf, g_str_nomove_S11e, *(int *)((char *)info + 0x44), n->w0a, g_recs16_S11e[n->w0a].w4, ((char *)info)[4] ? (char *)info + 4 : g_str_none_S11e, loc.x, loc.y, loc.z, (char)(n->f14 & 0x10 ? 'Y' : 'N'), cfad);
        Debug_Print(buf);
    }
    ent = ((OwnN_S11e *)owner)->ent;
    f1c = ent->e05C();
    f10 = (int)f1c->f28;
    slot18.set((int)((Holder *)info)->Find());
    float a0, a1;
    ent->e0B0(&a0, &a1);
    f3c = a0 * 1.5f;
    ent->e11C(10, 0, 0);
    ent->e114(11, f20, 0);
    ((IV_S11e *)&p48)->Set((float *)ent->eD4());
    Combat_LoadClassModeMatrix_4143C0(*(int *)((char *)info + 0x44), &m17c);
    CombatMult_CopyKindRow_449FD0(*(int *)((char *)info + 0x44), &m1bc);
}

/* Pk_S11e: fun_0043c350, fun_0043cb00, fun_0043cbb0, fun_0043cc30, fun_0043cc50, fun_0043cca0, fun_0043cd30, fun_0043ce60, fun_0043cef0, fun_0043d0b0, fun_0043d100, fun_0043d220, fun_0043d400, fun_0043d5d0, fun_0043dc80, fun_0043dca0, fun_0043dcd0, fun_0043dd00, fun_0043dd30, fun_0043dd60, fun_0043ddb0, fun_0043de40, fun_0043dee0, fun_0043df60, fun_0043dfe0, fun_0043e0c0, fun_0043e5d0, fun_0043e630, fun_0043e870, fun_0043e8d0, fun_0043e9a0, fun_0043e9f0, fun_0043ea40, fun_0043ef90, fun_0043eff0, fun_0043f0f0, fun_0043f3f0, fun_0043f410, fun_0043f690, fun_0043f810, fun_0043fab0, fun_0043fb30, fun_0043fc10 (S11e_sonnet) */
/* AI_Base: 1 methods byte-matched by a class worker (D4_sonnet); model in include/cls/AI_Base.h */
/* ---- all ---- */
/* AI_Base: 10 methods byte-matched by a class worker (D2_sonnet); model in include/cls/AI_Base.h */
/* ---- all ---- */
/* AI_Base: 24 methods byte-matched by a class worker (C2_sonnet); model in include/cls/AI_Base.h */
/* ---- all ---- */
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
void __stdcall Angle_Normalize_4B3AC0(float);
unsigned char __fastcall AttackMode_GetBlockable(int, int);
// 43F3F0 not named: Remembers that the Avatar has hit this creature in the present fight; StartCombat clears it. Until then people always flinch.
void AI_Base::vf024(Obj20 *p) { if (p && p->f20 == 0) b138 = 1; }

// 43CC30 AI_Base::ClearEnemyLists: Forgets all remembered attackers and engaged enemies.
void AI_Base::vf134() { c108.zero_04(); c118.zero_04(); }

// 43DCD0 AI_Base::EndStun: Ends the stun and lets the movement controller run again unless the creature is dead.
void AI_Base::EndStun() { f24 = 0; if (!(info->flags48 & 0x20)) ent->e104(); }

// 43F810 AI_Base::OnAttackBlocked: The own attack was blocked: spark of size 2 with material 1.
void AI_Base::OnAttackBlocked(Vec3 v, int a, int b, int c) { SpawnHitSpark(v, 2.0f, 1); }

// 43DD30 AI_Base::BlocksNaturalAttack: Same test for a natural attack (blockable byte of the natural row).
char AI_Base::BlocksNaturalAttack(C_440C60 *p, int a) { if (v98() && p->NaturalAttack_IsBlockable() && !a) return 1; return 0; }

// 43DD00 AI_Base::BlocksWeaponAttack: Returns 1 if the creature is blocking, the attack mode can be blocked and the hit comes from the front; humanoids add a chance from their shield.
char AI_Base::BlocksWeaponAttack(int k, int m, int a) { if (v98() && AttackMode_GetBlockable(k, m) && !a) return 1; return 0; }

// 43DCA0 AI_Base::Stun: Stuns the creature for the given milliseconds if it is not stunned yet: clears the queued moves and pauses the movement controller.
void AI_Base::Stun(int a) { if (f24 < 1) { f24 += a; ent->e138(0); ent->e100(); } }

// 43CBB0 AI_Base::OnPathFinished: A path has ended: re-registers the two movement callbacks, clears the "waiting for path" flag and counts failed paths (argument 1) or resets the counter (0).
void AI_Base::OnPathFinished(char a) { ent->e11C(10,0,0); ent->e114(11,f20,0); b6c = 0; if (!a) f64 = 0; else f64++; }

// 43FAB0 AI_Base::IsIdle: Returns 1 if none of the four activity tests is true.
char AI_Base::IsIdle() { if (!v94() && !v98() && !v9C() && !vA0()) return 1; return 0; }

// 43CC50 AI_Base::CanAct: Returns 0 when dead, while a pathfinder runs, or while stunned (also counts the stun timer down and ends the stun); otherwise 1.
char AI_Base::vf11C() { if (info->flags48 & 0x20) return 0; if (info->f53) return 0; if (f24 > 0) { f24 -= g_83d3a0; if (f24 <= 0) EndStun(); return 0; } return 1; }

// 43D0B0 AI_Base::RemoveCandidate: Takes one NPC out of the candidate chain.
void AI_Base::vf100(Node *n) { if (head == n) { head = n->next; return; } Node *c = head; for (;;) { Node *x = c->next; if (!x) return; if (x == n) { c->next = x->next; return; } c = x; } }

// 43CEF0 AI_Base::GetBestCandidate: Returns the candidate with the lowest score, or null.
Node *AI_Base::GetBestCandidate() { Node *r = 0; float m = g_743ffc; for (Node *n = head; n; n = n->next) if (m > n->key) { m = n->key; r = n; } return r; }

// 43EF90 AI_Base::IsInCameraView: Returns non-zero if the centre of the creature is inside the camera frustum.
void AI_Base::vf118() { Vec3 t(*owner->pos->GetPosition()); g_Mgr->sub->go(&t, 0); }

// 43DD60 AI_Base::FaceNpc: Turns the creature towards another NPC.
void AI_Base::FaceNpc(int i) { AI_Base *o = g_98f324->a[i];
#ifdef U9_MODERN
    if (!o && FIXED(FIX_LOCK_MAP)) return;      // UR-176
#endif
    Vec3 *v = o->ent->eD8(); Vec3 t(v); ent->e8C(&t, -1); }

// 43E9A0 AI_Base::ExpireAttachments: Removes attached effects whose time has run out; called every frame by the NPC manager.
void AI_Base::vf144() { for (int i = 0; i < 16; i++) { if (sl[i].id) { if (sl[i].t > (unsigned)g_83d3a0) sl[i].t -= g_83d3a0; else { sl[i].t = 0; info->RemoveAttachedModel(sl[i].id); sl[i].id = 0; } } } }

// 43E9F0 AI_Base::StartCombat: Enters the fight mode and, if asked, alerts friends of the creature against the current target.
void AI_Base::vf0EC(int a) { if (f40 == 0) { f40 = 1; if (a && f104 >= 0) { Rec *r = g_98f324->GetAI_4F7260(f104); if (r) g_98f324->CallForHelp(this, r); } } b138 = 0; }

// 43E5D0 AI_Base::GetDirectionToPoint: Computes the unit vector from the creature to a point and throws it away; only the length can reach the caller. No caller found.
void AI_Base::vf10C(Vec3 a) { Vec3 t1(*ent->eD4()); Vec3 t2; t2.Vector3(a); Vec3 out; owner->q->GetShortestVector(&out, &t2, &t1); out.norm(); }

// 43E630 AI_Base::GetHeadingToPoint: Heading in radians from the creature to a point. No caller found.
void AI_Base::vf110(Vec3 a) { Vec3 t; t.Vector3(a); Vec3 out; owner->q->GetShortestVector(&out, &t, ent->eD4()); Angle_Normalize_4B3AC0((float)atan2(-out.x, out.y)); }

// 43E870 AI_Base::AddTimedAttachment: Remembers an attached body part or effect with its lifetime in ms; if all 16 slots are used the one with the shortest time is removed.
void AI_Base::vf14C(int id, unsigned t) { int fr = -1, mn = 0; unsigned mt = 0x10000; for (int i = 0; i < 16; i++) { if (!sl[i].id) { fr = i; break; } if (sl[i].t < mt) { mt = sl[i].t; mn = i; } } if (fr < 0) { fr = mn; info->RemoveAttachedModel(sl[mn].id); } sl[fr].id = id; sl[fr].t = t; }

// 43FB30 AI_Base::GetTargetPosition: Selects a target and returns its position, or the null vector if there is none.
Vec3 AI_Base::vf0F4() { if (vf128(1, 1)) return Vec3(*g_98f324->GetAI_4F7260(f104)->h->Find()->Get()->GetPosition()); return Vec3(g_131f6a8); }

// 43EA40 AI_Base::EndCombat: Leaves the fight mode: forgets enemies and target and gives the NPC back to the activity system.
void AI_Base::EndCombat() { if (f40) { f40 = 0; c108.zero_04(); c118.zero_04(); unsigned *p = &g_NpcTable[f20].flags; if (!(*p & 0x8000000)) *p &= 0xfbffffff; f104 = -1; g_837ba0->ClearCombatOverride(f20); } }

// 43DF60 AI_Base::GetHeadingFromNpc: Heading in radians from the NPC to this creature.
float AI_Base::GetHeadingFromNpc(int i) { AI_Base *o = g_98f324->a[i]; Vec3 a(ent->eD8()); Vec3 b(o->ent->eD8()); Vec3 out; owner->q->GetShortestVector(&out, &a, &b); Vec3 r(&out); float res = (float)atan2(-r.x, r.y); return res; }

// 43DEE0 AI_Base::GetHeadingToNpc: Heading in radians from this creature to the NPC.
float AI_Base::GetHeadingToNpc(int i) { AI_Base *o = g_98f324->a[i]; Vec3 a(ent->eD8()); Vec3 b(o->ent->eD8()); Vec3 out; owner->q->GetShortestVector(&out, &b, &a); Vec3 r(&out); float res = (float)atan2(-r.x, r.y); return res; }

// 43CCA0 AI_Base::Update: Brain of one frame: selects a target or ends the fight, clears the attacker lists and starts an attack if CanAttack.
void AI_Base::Update() { if (vf11C()) { int s = f104; if (!vf128(1, 1)) { vf134(); EndCombat(); return; } if (s == -1) v130(); c108.zero_04(); if (info->flags48 & 0x8000000) c118.zero_04(); if (v124()) StartAttack(); } }
/* -- DDB0 -- */
// 43DDB0 AI_Base::IsFacingNpc: Returns 1 if the angle between the own heading and the direction to the NPC is at most the limit (radians).
char AI_Base::IsFacingNpc(int i, float lim) {
    float a = GetHeadingToNpc(i);
    if (a < g_744014) a = a - g_744018;
    float b = ent->e0CC();
    float d = a - b;
    if (d > g_74401c) d = a - (b - g_744018);
    if (d < g_744014) d = -d;
    if (d <= lim) return 1;
    return 0;
}
/* -- CE60_2 -- */
// 43CE60 AI_Base::WeightCandidates: Multiplies the scores of the remembered attackers, the engaged enemies and the current target by three factors.
void AI_Base::vf140(float a, float b, float c) {
    int n = c108.n;
    for (int i = 0; i < n; i++) g_98f324->a[c108.d[i]]->ff8 *= a;
    int m = c118.n;
    for (int j = 0; j < m; j++) g_98f324->a[c118.d[j]]->ff8 *= b;
    if (f104 >= 0) g_98f324->a[f104]->ff8 *= c;
}
/* -- FC10 -- */
// 43FC10 AI_Base::IsTargetWithin: Selects a target and returns 1 if it is within the given distance.
char AI_Base::vf0F8(float lim) {
    if (vf128(1, 1)) {
        Rec *r = g_98f324->GetAI_4F7260(f104);
        Vec3 a(*info->Find()->Get()->GetPosition());
        a.Subtract(*r->h->Find()->Get()->GetPosition());
        if (a.len() <= lim) return 1;
    }
    return 0;
}
/* -- DE40_2 -- */
// 43DE40 AI_Base::IsFacedByNpc: Returns 1 if the other NPC looks at this creature within the limit (radians).
char AI_Base::IsFacedByNpc(int i, float lim) {
    float a = GetHeadingFromNpc(i);
    if (a < g_744020) a = a - g_744024;
    AI_Base *o = g_98f324->a[i]; float b = o->ent->e0CC();
    float d = a - b;
    if (d > g_744028) d = a - (b - g_744024);
    if (d < g_744020) d = -d;
    if (d <= lim) return 1;
    return 0;
}
/* -- E8D0_3 -- */
// 43E8D0 AI_Base::UpdateInRange: Returns 1 if the creature is close enough to the Avatar to think (distance limit of the camera, always 1 in a cinematic view).
int AI_Base::vf114() {
    if (g_Mgr->s3->AvatarView_ScriptKeepsNpcsActive()) return f54 = 1;
    P12 a = g_NpcTable->pos5c;
    Point3i b;
    b = (const float *)ent->eD4();
    Vec3 c; c.Vector3(*(Vec3 *)&b);
    Vec3 d; d.Vector3(*(Vec3 *)&a);
    Vec3 e;
    owner->q->GetShortestVector(&e, &d, &c);
    float l = e.len();
    f54 = 1;
    float lim = g_Mgr->sub->f170; if (l > lim) f54 = 0;
    return f54;
}
/* -- DFE0 -- */
// 43DFE0 AI_Base::GetDistanceToNpc: Distance to an NPC, optionally minus both body radii and optionally ignoring height; 99999 if the NPC has no AI.
float AI_Base::GetDistanceToNpc(int i, char a, char b) {
    float m = 0;
    float n = 0;
    AI_Base *o = (AI_Base *)g_98f324->GetAI_4F7260(i);
    if (!o) return g_744030;
    Vec3 v1(ent->eD4());
    Vec3 v2(o->ent->eD4());
    if (a) { m = vf090(); n = o->vf090(); }
    Vec3 w(&(v2 - v1));
    if (b) w.z = 0;
    float l = w.len();
    return l - (n + m);
}
/* -- EFF0_4 -- */
// 43EFF0 AI_Base::IsTouchedBySphere: Returns 1 if a sphere touches the body cylinder of the creature.
int AI_Base::vf154(Sph *s) {
    Nr *np = (Nr *)Npc_GetObject_4F1DE0(f20);
    if (np->GetAppearanceOnMap(g_Mgr->fcc)) {
        Vec3 p(s->c);
        float r = s->r;
        Vec3 q(*ent->eD4());
        float R = owner->pos->fc8;
        if (r + p.z >= q.z - g_744060 && p.z - r <= R + q.z - g_744064) {
            p.Subtract(q);
            float d2 = p.x * p.x + p.y * p.y;
            float v = vf090();
            if (v * v + r > d2) return 1;
        }
    }
    return 0;
}
/* -- D100_2 -- */
// 43D100 AI_Base::IsSphereInTurnCircle: Tests whether a sphere touches the creature's vertical cylinder of the larger body radius (+CC of the animated body); returns 1 or 0. No caller found.
int AI_Base::IsSphereInTurnCircle(Sph *s) {
    Nr *np = (Nr *)Npc_GetObject_4F1DE0(f20);
    if (np->GetAppearanceOnMap(g_Mgr->fcc)) {
        Vec3 p(s->c);
        float r = s->r;
        Vec3 q(*ent->eD4());
        float R = owner->pos->fc8;
        if (r + p.z >= q.z - g_744000 && p.z - r <= R + q.z - g_744004) {
            p.Subtract(q);
            float v = owner->pos->fcc;
            if (v * v + r > p.x * p.x + p.y * p.y) return 1;
        }
    }
    return 0;
}
/* -- CD30_2 -- */
// 43CD30 AI_Base::BuildCandidateList: Collects all living NPCs in range (or already remembered) that are enemies (first argument 1) or friends (0) and stores the distance as score; range -1 means the notice range of the record.
void AI_Base::vf13C(int a, float f) {
    float lim;
    if (f == g_743ff8) lim = (float)info->w54; else lim = f;
    Vec3 pos(*ent->eD4());
    head = 0;
    AI_Base *n = g_98f324->a[0x200];
    while (n) {     // each branch steps on by itself: the folded copies count for the choice of registers
        if (n == this) { n = n->next; continue; }
#if U9_VER >= 107     // 1.05 does not leave these out
        if (n->info->flags48 & 0x20) { n = n->next; continue; }
#endif
        char bl = 0;
        if (c108.Contains_5DDF00(n->f20)) bl = 1;
        char al = vf08C(n);
        if (!a) al = !al;
        if (!n->f20) {
            Zz *z = g_Mgr->s3->z;
            if (z && z->fac == n->f20) { n = n->next; continue; }
        }
        if (al) { n = n->next; continue; }
        float d = GetDistanceToNpc(n->f20, 0, 1);
        if (d <= lim || bl) {
            Node *nn = (Node *)n;
            nn->key = d;
            nn->next = head;
            head = nn;
        }
        n = n->next;
    }
}
/* -- E0C0_4 -- */
// 43E0C0 AI_Base::CanSeeNpc: Returns 1 if the NPC is not invisible and a ray from eye to eye reaches it (no ray if the own object lacks flag 2).
char AI_Base::CanSeeNpc(int id) {
    AI_Base *o = (AI_Base *)g_98f324->GetAI_4F7260(id);
    if (!o || (o->info->flags48 & 0x200)) return 0;
    slot18.touch();
    if (!(g_Recs[slot18.v].id->f14 & 2)) return 1;
    Vec3 va(ent->eD4());
    Vec3 vb(o->ent->eD4());
    float junk, t, u;
    float hit[3];
    ent->e0B0(&junk, &t);
    va.z = va.z - t * g_744034;
    o->ent->e0B0(&junk, &u);
    vb.z = vb.z - u * g_744034;
    Big *b = slot18.get();
    if (b->CastSphere(hit, &va, &vb, 0, 0) == g_744038) return 0;
    b = b->h;
    if (b->q && b->q->w0a == id) return 1;
    return 0;
}
// 43F690 AI_Base::OnHitLanded: The own attack has hit: plays the hit sound of the victim's material and makes a spark at the point, scaled by the damage.
void AI_Base::OnHitLanded(Vec3 v, int p4, ZT1 *p5, int p6, int p7, int p8, char p9) {
    ElemSlot A;
    unsigned idx = p5->o->idx;
    char &c = *(char *)&p5;
    switch (idx) {
    case 0: c = g_84e54e; break;
    case 1: c = g_84e54f; break;
    case 2: c = g_84e550; break;
    case 4: c = g_84e552; break;
    case 5: c = g_84e553; break;
    case 6: c = g_84e554; break;
    default: c = g_84e551; break;
    }
    A.set((int)info->Find());
    if (!A.live()) return;
    if (p9) g_SoundManager_00AD1324->PlayObjectSound(A, (int)p5, 0);
    SpawnHitSpark(v, (float)p6 * 0.0333333351f - -2.0f, idx);
}

inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 43DC80 AI_Base::StartAttack: Begins a new attack; the base only clears the list of creatures already hit by the current attack.
void AI_Base::StartAttack() { c128.zero_04(); }

// 43CB00 AI_Base::Init: Resets the wander state, turns the sight test on (rate counter 5) and clears the leader (-1).
void AI_Base::Init_43CB00() {
    info->Find()->Get();
    p15c.Assign(V3_S11e(0.0f, 0.0f, 0.0f));
    f168 = 0; f16c = 0; b170 = 1; b171 = 1; f174 = 0; f178 = 5; f140 = -1;
}

// 43C350 AI_Base::~AI_Base: Removes the movement callbacks, kills the processes of type 0xA5 of the creature and detaches the callbacks of a running animation.
AI_Base::~AI_Base() {
    ent->e120();
    ent->e118();
    Process_StopByObject((int)g_Recs[slot18.v].id, 0xa5);
    if (f34 != -1)
    {
        Hob_S11e *h = (Hob_S11e *)info->Find()->Get();
        h->o->RemoveCallbacks(f34, 0xd, 0xf, 0xe, 0);
    }
}

// 43D220 AI_Base::MoveToNpc: Sends the creature to another NPC with a new pathfinder (or the old mover if +150 is set); returns 1.
int AI_Base::v0D4(int id, int u, int a, char b, char c) {
    int fl = 0;
    V3_S11e t1;
    t1.Assign(*(V3_S11e *)ent->eD4());
    AI_Base *n = ((Mgr_S11e *)g_98f324)->GetAI(id);
    V3_S11e t2;
    t2.Assign(*(V3_S11e *)n->ent->eD4());
    V3_S11e t3;
    {
    V3_S11e out;
    ((Own_S11e *)owner)->q->GetShortestVector(&out, &t2, &t1);
    t3.Assign(out);
    }
    float lim = ((Ent_S11e *)ent)->get3();
    if (t3.len() <= lim) fl = 4;
    fl |= 1;
    if (b) fl |= 0x10;
    if (c) fl |= 0x20;
    Sh_S11e *s = ent->e05C();
    s->fd0 = vf090();
    Sh_S11e *s2 = n->ent->e05C();
    s2->fd0 = n->vf090();
    if (f150) {
        BeeLine_Create_4B4D10(f20, ftoi(t2.x), ftoi(t2.y), a, 0, 0, 0, fl, f60);
    } else {
        new Proj_S11e(f20, t2, a, 0, 0, 0, fl, f60, id, 0, 2, 0xc, 3, 0x14);
    }
    if (b) b6c = 1;
    return 1;
}

// 43D400 AI_Base::MoveToPoint: Sends the creature to a point, optionally only a given distance in that direction; returns 1.
int AI_Base::v0D0(V3_S11e v, float f, int a, char b, char c) {
    int fl = 0;
    V3_S11e t1;
    t1.Assign(*(V3_S11e *)ent->eD4());
    V3_S11e t2;
    {
    V3_S11e out;
    ((Own_S11e *)owner)->q->GetShortestVector(&out, &v, &t1);
    t2.Assign(out);
    }
    float lim = ((Ent_S11e *)ent)->get3(); if (t2.len() <= lim) fl = 4;
    fl |= 1;
    if (b) fl |= 0x10;
    if (c) fl |= 0x20;
    if (f != -1.0f) {
        t2.setlen(f);
    }
    V3_S11e t3;
    t3.Assign(t1.Plus(t2));
    Sh_S11e *s = ent->e05C();
    s->fd0 = vf090() * s->fcc;
    if (f150) {
        BeeLine_Create_4B4D10(f20, ftoi(t3.x), ftoi(t3.y), a, 0, 0, 0, fl, f60);
    } else {
        new Proj_S11e(f20, t3, a, 0, 0, 0, fl, f60, -1, 0, 2, 0xc, 3, 0x14);
    }
    if (b) b6c = 1;
    return 1;
}

// 43D5D0 AI_Base::IsTouchingNpc: Returns 1 when the body cylinders of this creature and another NPC overlap (only if the own object has flag 2).
int AI_Base::IsTouchingNpc(AI_Base *n) {
    float dummy, r1, r2;
    V3_S11e a, b;
    slot18.touch();
    if (g_Recs[slot18.v].id->f14 & 2) {
        a.Assign(*(V3_S11e *)n->ent->eD4());
        b.Assign(*(V3_S11e *)ent->eD4());
    ent->e0B0(&dummy, &r1);
    n->ent->e0B0(&dummy, &r2);
    r1 *= 1.25f;
    if (!((r2 *= 1.25f) + a.z < b.z) && !(*(volatile float*)&r1 + b.z < a.z)) {
    a.Subtract(b);
    float d = a.x * a.x + a.y * a.y;
    float r = vf090() + n->vf090();
    if (!(r * r < d)) return 1;
    }
    }
    return 0;
}

// 43F0F0 AI_Base::OnDeath: Death: stops sounds or processes, sets the dead flag 0x20, stops movement, drops the inventory on the ground (objects with flag 0x80 are deleted instead) and adds the random loot of the type; not for the Avatar.
void AI_Base::OnDeath() {
    ElemSlot s1;
    ElemSlot s2;
    F576_S11e *p = Process_FindFirstByObject(g_Recs[slot18.v].id, 1);
    if (p) p->a14();
    p = Process_FindFirstByObject(g_Recs[slot18.v].id, 0x11);
    if (p) p->a14();
    info->flags48 |= 0x20;
    ent->e108();
    if (*(int *)((char *)info + 0x44)) {
        V3_S11e t1;
        t1.Assign(*f1c->GetPosition());
        V3_S11e t2;
        t2.Assign(t1);
        t2.z = 30000.0f;
        slot18.touch();
        ((Ob_S11e *)g_Recs[slot18.v].id)->AddFlags(2);
        slot18.touch();
        ((Ob_S11e *)g_Recs[slot18.v].id)->MaskFlags(-3);
        slot18.touch();
        s1.set((int)((Ob_S11e *)g_Recs[slot18.v].id)->FirstChild());
        while (s1.live()) {
            s2 = s1;
            s1.touch();
            s1.set((int)((Ob_S11e *)g_Recs[s1.v].id)->NextSibling());
            s2.set((int)((ES_S11e *)&s2)->Get_408BA0()->RemoveFromContainerTo(1, P3_S11e(&t2.x), 1));
            if (s2.v && g_Recs[s2.v].id) {
                s2.touch();
                if (((Ob14 *)g_Recs[s2.v].id)->f14 & 0x80)
                    ((ES_S11e *)&s2)->Destroy_4C4210();
                else
                    Loot_DropItem(s2, t1);
            }
        }
        Loot_DropForCreature(((ES_S11e *)&slot18)->Get_408BA0()->Object_GetUsecodeId(), t1);
    }
}

// 43F410 AI_Base::OnHit: Reaction to a hit: remembers the attacker as target, gives a short invulnerability time, starts blood drops (3-5 spurts) and blood on the ground.
void AI_Base::v028(AI_Base *a1, int a2, int a3, int a4, int a5, char a6) {
    F576_S11e *p = Process_FindFirstByObject(g_Recs[slot18.v].id, 1);
    if (p) p->a14();
    p = Process_FindFirstByObject(g_Recs[slot18.v].id, 0x11);
    if (p) p->a14();
    if (a1 && !vf08C(a1)) c108.Add_5DDE60_2(a1->f20);
    Holder *i = info;
    if (!(i->flags48 & 1) && !(i->fc4 & 4)) {
        i->fc4 |= 4;
        f30 = ((Zz *)info)->fac;
    }
    if (a3 > 0 && b45) {
        new ContinuousBloodSpurt((Act_CBS *)this, 1.0f, Random_Range(3, 5));
        if (Random_Range(0, 1) && b46 && a6) {
            ElemSlot s = SpawnBloodDecal(P3_S11e((float *)ent->eD4()), g_785388_S11e[Random_Range(0, 2)], 0);
            s.touch();
            Ob_S11e *o = (Ob_S11e *)g_Recs[s.v].id;
            o->SetScale(&g_84e560_S11e.Times(f1f0), 1);
            s.touch();
            ((Ob_S11e *)g_Recs[s.v].id)->AddFlags(2);
        }
    }
    if (a1 && !vf08C(a1)) {
        if (!(info->flags48 & 0x8000000)) c118.Add_5DDE60_2(a1->f20);
        f104 = a1->f20;
    }
}

/* -- 43FA70 -- */
// 43FA70 AI_Base::IsAttacking: Returns 1 during an attack; the base returns 0.
char AI_Base::v94() { return 0; }

/* -- 43FA80 -- */
// 43FA80 AI_Base::IsBlocking: Returns 1 while blocking; the base returns 0.
char AI_Base::v98() { return 0; }

/* -- 43FA90 -- */
// 43FA90 AI_Base::IsMoving: Returns 1 while the movement controller moves the creature.
char AI_Base::v9C() { unsigned char r = *((unsigned char *)ent + 0xdc) & 1; return r; }

/* -- 43FAA0 -- */
// 43FAA0 AI_Base::IsPathfinding: Returns 1 while a pathfinder is working for this NPC.
char AI_Base::vA0() { return info->f53 ? true : false; }

/* -- 43FB20 -- */
// 43FB20 AI_Base::IsStunned: Returns 1 while the creature is stunned.
char AI_Base::v0AC() { return f24 > 0 ? true : false; }

/* -- 43CF30 -- */
static inline bool has_43CF30(C_5DDF50 &c, int i) { return c.Contains_5DDF00(i) ? true : false; }
#if U9_VER < 118
struct Box_43CF30 { char HasOpenContainer(); };
struct Mgr_43CF30 { Box_43CF30 *GetRoot(); };
extern Mgr_43CF30 *g_Mgr_43CF30;
#endif
// 43CF30 AI_Base::SelectTarget: Picks the best enemy as the current target, rebuilding the candidate list if asked, and marks the NPC as fighting if asked; returns 1 if a target was found.
int AI_Base::vf128(int a, int b)
{
    if (((C_4F3B80 *)info)->get_bit28())
        { f28 = 0; return 0; }
    if (a) {
        if (!(info->flags48 & 0x4000000)) {
            if (!c108.n && !c118.n)
                { f28 = 0; return 0; }
            if (b)
                info->flags48 |= 0x4000000;
        }
        vf13C(1, -1.0f);
        if (!head)
            { f28 = 0; return 0; }
        f28 = 1;
        vf140(0.5f, 0.075f, 0.5f);
    }
    while (head) {
        int ok = 1;
        AI_Base *n = (AI_Base *)GetBestCandidate();
#if U9_VER >= 118
        if (((char)(n->info->fc4 >> 7) | (char)(n->info->flags48 >> 28)) & 1)
#else
        // 1.07 also skips the Avatar while a container window is open
        Holder *h = n->info;
        char c = ((char)(h->fc4 >> 7) | (char)(h->flags48 >> 28)) & 1;
        if (*(int *)((char *)h + 0x44) == 0 && g_Mgr_43CF30->GetRoot()->HasOpenContainer()) c |= 1;
        if (c)
#endif
            ok = 0;
        else if (!(info->flags48 & 0x8000000) && f20) {
            bool x = has_43CF30(c118, n->f20);
            x |= has_43CF30(c108, n->f20);
            if (!x)
                ok = 0;
        }
        if (ok)
            ok = IsTouchingNpc(n);
        if (ok) {
            f104 = n->f20;
            n->c118.Add_5DDE60_2(f20);
            return 1;
        }
        vf100((Node *)n);
    }
    f28 = 0;
    return 0;
}

/* -- 43E4E0 -- */
static inline void del_43E4E0(LNode *n) { if (n) delete n; }
static inline int isin_43E4E0(Q14 *q, int *l)
{
    int r = 1;
    if (l) { int i = 0; while (l[i]) { if (l[i++] == (int)q) { r = 0; break; } } }
    return r;
}

// 43E4E0 AI_Base::IsBoxClear: Returns 1 if the box between two corners holds nothing but NPCs and the objects of the given zero-ended list.
char AI_Base::vf108(Vec3 *a, Vec3 *b, int *lst)
{
    Wld *w = g_851334->w;
    Vec3 p; p.Vector3(*a);
    Vec3 q; q.Vector3(*b);
    LNode *n = w->FindBodiesOnSegment(&p, &q, 1, 0);
    while (n) {
        LNode *nx = n->next;
        Q14 *e = *n->e->p70;
        if (!e || e->w0a >= 0x200) {
            if (isin_43E4E0(e, lst)) {
                del_43E4E0(n);
                n = nx;
                while (n) {
                    nx = n->next;
                    del_43E4E0(n);
                    n = nx;
                }
                return 0;
            }
        }
        del_43E4E0(n);
        n = nx;
    }
    return 1;
}

/* -- 43F840 -- */
// 43F840 AI_Base::SpawnHitSpark: Creates the hit flash at a point with the given scale.
void AI_Base::SpawnHitSpark(Vec3 v, float f, int a)
{
    ElemSlot s;
    {
        Rot_O3a r;
        P3_O3a p((float *)&v);
        s = Object_CreateByType(0x1618, &p, &r, 0x1400);
    }
    s.snd(0x20, 0xdc);
    s.touch();
    Ob_O3a *o = (Ob_O3a *)g_Recs[s.v].id;
    o->SetScale(V3_O3a(f, f, f), 1);
    FadeOutItem_Start_4B2A20_4(s, -1, 0x15e, 0, 0, 0);
}

/* -- 43E690 -- */
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
// 43E690 AI_Base::SpawnBloodSpray: Creates a blood spray object, scales it, plays its animation and hangs it on the body for 5000 ms.
void AI_Base::v104(P3_O3a *a, float f)
{
    P3_O3a p((float *)ent->eD4());
    float ang;
    {
        V3_O3a t1(p);
        V3_O3a t2(*a);
        V3_O3a out;
        ((Qm_O3a *)owner->q)->GetShortestVector(&out, &t2, &t1);
        ang = (float)atan2(-out.x, out.y);
    }
    ang = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18(Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18(ang - ent->e0CC()) - 4.712389f);
    Rot_O3a r;
    r.SetFromEuler(0.0f, 0.0f, ang);
    V3_O3a pos(p);
    V3_O3a zero(0, 0, 0);
    ElemSlot s = Object_CreateByType(0xeba, a, &r, 0x400);
    s.touch();
    ((Ob_O3a *)g_Recs[s.v].id)->PlaySoundByName(g_res0_O3a, g_blood_O3a, 0);
    s.touch();
    Ob_O3a *o = (Ob_O3a *)g_Recs[s.v].id;
    o->SetScale(V3_O3a(f, f, f), 1);
    int id = ((Nrec_O3a *)info)->StickObjectInBody(((Rel_O3a *)&s)->GetNoTouch(), 1, zero);
    Object_DeleteFromMap((Ob_O3a *)g_Recs[s.v].id, 0);
    if (id)
        vf14C(id, 0x1388);
}

struct Vec3_io { float x, y, z; };
struct Raw128_io { char b[128]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_43C440 {
    char _0[0x20];
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    char _44[0x4];
    Vec3_io m_48;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    char m_6c;
    char m_6d;
    char _6e[0x2];
    int m_70;
    int m_74;
    Raw128_io m_78;
    char _f8[0xc];
    int m_104;
    char _108[0x31];
    char m_139;
    short m_13a;
    char m_13c;
    char _13d[0x1];
    short m_13e;
    int m_140;
    char _144[0x4];
    int m_148;
    int m_14c;
    int m_150;
    int m_154;
    int m_158;
    Vec3_io m_15c;
    int m_168;
    int m_16c;
    int Save(int f);
};

// 43C440 AI_Base::Save: Writes version 5 and about 40 fields of the AI to the save stream; returns 1.
int Io_43C440::Save(int f)
{
    int v0 = 5;
    g_AD126C->Write(&v0, 4, 1, f);
    g_AD126C->Write(&m_20, 4, 1, f);
    g_AD126C->Write(&m_24, 4, 1, f);
    g_AD126C->Write(&m_28, 4, 1, f);
    g_AD126C->Write(&m_2c, 4, 1, f);
    g_AD126C->Write(&m_30, 4, 1, f);
    g_AD126C->Write(&m_34, 4, 1, f);
    g_AD126C->Write(&m_38, 4, 1, f);
    g_AD126C->Write(&m_3c, 4, 1, f);
    g_AD126C->Write(&m_40, 4, 1, f);
    g_AD126C->Write(&m_48, 12, 1, f);
    g_AD126C->Write(&m_54, 4, 1, f);
    g_AD126C->Write(&m_58, 4, 1, f);
    g_AD126C->Write(&m_5c, 4, 1, f);
    g_AD126C->Write(&m_60, 4, 1, f);
    g_AD126C->Write(&m_64, 4, 1, f);
    g_AD126C->Write(&m_68, 4, 1, f);
    g_AD126C->Write(&m_6c, 1, 1, f);
    g_AD126C->Write(&m_6d, 1, 1, f);
    g_AD126C->Write(&m_70, 4, 1, f);
    g_AD126C->Write(&m_74, 4, 1, f);
    g_AD126C->Write(&m_78, 128, 1, f);
    g_AD126C->Write(&m_104, 4, 1, f);
    g_AD126C->Write(&m_139, 1, 1, f);
    g_AD126C->Write(&m_13a, 2, 1, f);
    g_AD126C->Write(&m_13c, 1, 1, f);
    g_AD126C->Write(&m_13e, 2, 1, f);
    g_AD126C->Write(&m_148, 4, 1, f);
    g_AD126C->Write(&m_14c, 4, 1, f);
    g_AD126C->Write(&m_150, 4, 1, f);
    g_AD126C->Write(&m_154, 4, 1, f);
    g_AD126C->Write(&m_158, 4, 1, f);
    g_AD126C->Write(&m_15c, 12, 1, f);
    g_AD126C->Write(&m_168, 4, 1, f);
    g_AD126C->Write(&m_16c, 4, 1, f);
    g_AD126C->Write(&m_140, 4, 1, f);
    return 1;
}
