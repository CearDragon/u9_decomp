/* Area_4AA990: fun_004aab90, fun_004aabe0, fun_004aabf0, fun_004aac00, fun_004aacf0, fun_004ab040, fun_004ab080, fun_004ab100 (A3i_sonnet) */
#include "physics/PhysicsManager_4AA990.h"
// 4AABE0 not named: Empty function, called from 4D1040.
void Cls_4AAAA0::f4aabe0() {}
// 4AABF0 PhysicsManager::AddBody: Adds the collision body of an appearance (and its parts) to the sorted lists; returns the body.
#ifdef U9_MODERN
int Cls_4AAAA0::AddBody(int a) { return sub->AddModel(a); }
#else
void Cls_4AAAA0::AddBody(int a) { sub->AddModel(a); }
#endif
// 4AAC00 PhysicsManager::AddBoxBody: Adds a collision body for an object from two box corners to the sorted lists; returns the body.
#ifdef U9_MODERN
int Cls_4AAAA0::AddBoxBody(int a, int b, int c) { return sub->AddZone(a, b, c); }
#else
void Cls_4AAAA0::AddBoxBody(int a, int b, int c) { sub->AddZone(a, b, c); }
#endif
// 4AACF0 PhysicsManager::RemoveBody: Removes a collision body from the lists, optionally telling the objects it touched.
void Cls_4AAAA0::RemoveBody(int a, int b) { sub->RemoveBody(a, b); }
static inline void dele(Node_4AAB90 *q) { if (q) delete q; }
// 4AB040 PhysicsManager::DeleteRigidBodies: Deletes all moving rigid bodies.
void Cls_4AAAA0::DeleteRigidBodies() {
    while (head) { Node_4AAB90 *nx = head->next; dele(head); head = nx; }
}
// 4AAB90 PhysicsManager::SetMap: Removes all collision and rigid bodies and stores the new map.
void Cls_4AAAA0::SetMap(Top_4AB100 *a) {
    sub->Clear_56D750();
    while (head) { Node_4AAB90 *nx = head->next; dele(head); head = nx; }
    m0 = a;
}
static inline char live(int v) { return v != 0 && g_Recs_4AA990[v].id != 0; }
// 4AB080 PhysicsManager::Update: Moves all rigid bodies by the elapsed time and deletes those at rest or without an object.
void Cls_4AAAA0::Update_4AB080(int a) {
#ifdef U9_MODERN
    // MoveTo takes a step shorter than 1.4 units for rest and halves the speed, so in short frames nothing starts to fall
    if (FIXED(FIX_FALLING)) {
        static float sum;
        sum += *(float *)&a;
        if (sum < 0.033f) return;
        *(float *)&a = sum;
        sum = 0.0f;
    }
#endif
    Node_4AAB90 *prev = 0;
    Node_4AAB90 *n = head;
    while (n) {
        Node_4AAB90 *nx = n->next;
        if (live(n->s4.v) && n->Update_4ED440(a)) {
            prev = n;
        } else {
            if (prev) prev->next = nx; else head = nx;
            dele(n);
        }
        n = nx;
    }
}
// 4AB100 PhysicsManager::Save: Saves the map number, all moving rigid bodies and the saved touch lists (and empties these).
int Cls_4AAAA0::Save_4AB100(int h) {
    int ver = 1;
    g_saver_4AAAA0->Write(&ver, 4, 1, h);
    int v;
    int id = m0->f20;
    g_saver_4AAAA0->Write(&id, 4, 1, h);
    Node_4AAB90 *n = head;
    v = 1;
    if (n) {
        do {
            g_saver_4AAAA0->Write(&v, 4, 1, h);
            n->s4.Save(h);
            g_saver_4AAAA0->Write(&n->b8, 12, 1, h);
            g_saver_4AAAA0->Write(&n->b14, 16, 1, h);
            g_saver_4AAAA0->Write(&n->v24, 12, 1, h);
            g_saver_4AAAA0->Write(&n->v30, 12, 1, h);
            g_saver_4AAAA0->Write(&n->v3c, 12, 1, h);
            g_saver_4AAAA0->Write(&n->f48, 4, 1, h);
            g_saver_4AAAA0->Write(&n->f4c, 4, 1, h);
            g_saver_4AAAA0->Write(&n->f50, 4, 1, h);
            n = n->next;
        } while (n);
    }
    v = 0;
    g_saver_4AAAA0->Write(&v, 4, 1, h);
    Node2_4AB100 *p = m0c;
    if (p) {
        do {
            g_saver_4AAAA0->Write(&p->mc, 4, 1, h);
            p->s4.Save(h);
            Sub2_4AB100 *q = p->sub;
            if (q) {
                do {
                    q->s4.Save(h);
                    g_saver_4AAAA0->Write(&q->m8, 4, 1, h);
                    g_saver_4AAAA0->Write(&q->mc, 4, 1, h);
                    q = q->next;
                } while (q);
            }
            v = 0;
            g_saver_4AAAA0->Write(&v, 4, 1, h);
            m0c = p->next;
            if (p) delete p;
            p = m0c;
        } while (p);
    }
    v = 0;
    g_saver_4AAAA0->Write(&v, 4, 1, h);
    return 1;
}

// 4AAD10 PhysicsManager::TestPlacement: Tests whether an appearance would fit at a position and rotation: makes a temporary body, tests it and deletes it; returns 1 if free.
char Cls_4AAAA0::TestPlacement(int a, Va_4AAD10 *b, Va_4AAD10 c, int d, char e, int f) {
    Eff_4AAD10 *o = g_84f804_4AAD10->Appearance_Load(a, 1);
    Va_4AAD10 v(*b);
    o->SetPosition(&v);
    o->SetCylinderPosition(&v);
    o->SetRotation(&c);
    Hm_4AAD10 m;
    ((Vf_4AAD10 *)&c)->ToMatrixTransposed_Copy2(&m);
    M851334_4AAD10 *g0 = g_851334_4AAD10;
    Po_4AAD10 *p = g0->sub->AddModel(o);
    p->UpdateFromModel();
    char r = 1;
    if (e) r = p->TestCollisions(0, 0);
    M851334_4AAD10 *g = g_851334_4AAD10;
    g->sub->RemoveBody(p, 0);
    delete o;
    return r;
}

typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
typedef int zp74;
typedef int zp75;
typedef int zp76;
typedef int zp77;
typedef int zp78;
typedef int zp79;
typedef int zp80;
typedef int zp81;
typedef int zp82;
typedef int zp83;
typedef int zp84;
typedef int zp85;
typedef int zp86;
typedef int zp87;
typedef int zp88;
typedef int zp89;
typedef int zp90;
typedef int zp91;
typedef int zp92;
typedef int zp93;
typedef int zp94;
typedef int zp95;
typedef int zp96;
typedef int zp97;
typedef int zp98;
typedef int zp99;
typedef int zp100;
typedef int zp101;
typedef int zp102;
typedef int zp103;
typedef int zp104;
typedef int zp105;
typedef int zp106;
typedef int zp107;
typedef int zp108;
typedef int zp109;
typedef int zp110;
typedef int zp111;
typedef int zp112;
typedef int zp113;
typedef int zp114;
typedef int zp115;
typedef int zp116;
typedef int zp117;
typedef int zp118;
typedef int zp119;
typedef int zp120;
typedef int zp121;
typedef int zp122;
typedef int zp123;
typedef int zp124;
typedef int zp125;
typedef int zp126;
typedef int zp127;
typedef int zp128;
typedef int zp129;
typedef int zp130;
typedef int zp131;
typedef int zp132;
typedef int zp133;
typedef int zp134;
typedef int zp135;
typedef int zp136;
typedef int zp137;
typedef int zp138;
typedef int zp139;
typedef int zp140;
typedef int zp141;
typedef int zp142;
typedef int zp143;
typedef int zp144;
typedef int zp145;
typedef int zp146;
typedef int zp147;
typedef int zp148;
typedef int zp149;
typedef int zp150;
typedef int zp151;
typedef int zp152;
typedef int zp153;
typedef int zp154;
typedef int zp155;
typedef int zp156;
typedef int zp157;
typedef int zp158;
typedef int zp159;
typedef int zp160;
typedef int zp161;
typedef int zp162;
typedef int zp163;
typedef int zp164;
typedef int zp165;
typedef int zp166;
typedef int zp167;
typedef int zp168;
typedef int zp169;
typedef int zp170;
typedef int zp171;
typedef int zp172;
typedef int zp173;
typedef int zp174;
typedef int zp175;
typedef int zp176;
typedef int zp177;
typedef int zp178;
typedef int zp179;
typedef int zp180;
typedef int zp181;
typedef int zp182;
typedef int zp183;
typedef int zp184;
typedef int zp185;
typedef int zp186;
typedef int zp187;
VecM_4AAFA0 Mat_4AAFA0::TransformVector(VecM_4AAFA0 v) {
    return VecM_4AAFA0(m[0] * v.x + m[1] * v.y + m[2] * v.z, m[3] * v.x + m[4] * v.y + m[5] * v.z, m[6] * v.x + m[7] * v.y + m[8] * v.z);
}
