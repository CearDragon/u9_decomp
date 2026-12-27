#include "ai/AI_Brute_42D2A0.h"
// 430020 BruteMoveCon::QueueMoveBackward: Refuses: a brute cannot walk backward.
int __stdcall QueueMoveBackward(int, int) { return 0; }
// 430030 BruteMoveCon::QueueMoveLeft: Refuses to step to the left.
int __stdcall QueueMoveLeft(int, int) { return 0; }
// 430040 BruteMoveCon::QueueMoveRight: Refuses to step to the right.
int __stdcall QueueMoveRight(int, int) { return 0; }
// 430710 not named: Empty virtual function of the flying creatures; no override.
void __cdecl F430710() {}
// 430730 not named: Empty virtual function of the flying creatures; no override.
void __cdecl F430730() {}
// 42FDE0 AI_Brute::ChooseAttackMode: Sets attack mode 0, the only one of a brute.
void AI_Brute_42FDE0::ChooseAttackMode(char c) { if (c == 0) i38 = 0; }
// 430600 AI_Butterfly::AI_Butterfly: Constructor: flying creature with a home range of 300, rests 16 to 40 s, turns every 0.5 to 1 s, flies 30 to 100 high.
AI_Butterfly_430600::AI_Butterfly_430600(int a) : AI_FlyingBase_430600(a) {
    u224 &= 0xfffffff0;
    b44 = 0;
    i24c = 0;
    i25c = -1;
    i264 = -1;
    i27c = -1;
    f250 = 300.0f;
    i258 = 0x140e;
    f260 = 1.0f;
    i254 = 0xed;
    i26c = 0x32f;
    i270 = 0;
    f274 = 0.3f;
    i268 = 0xdcd;
    i278 = 0x32e;
    i280 = 16000;
    i284 = 40000;
    i28c = 500;
    i290 = 1000;
    i294 = 30;
    i298 = 100;
    f29c = 120.0f;
}
// 42FAB0 AI_Brute::ArmSelf: Takes a carried weapon or makes one of type 0x134C and equips it.
void AI_Brute_42FAB0::ArmSelf() {
    ES_42FAB0 a, b, c, d;
    a.Release(a.v); a.v = 0;
    b.Release(b.v); b.v = 0;
    d.Release(d.v); d.v = 0;
    if (!v188(1, &a)) {
        int e = p0c->FindOrCreateItemOfType(0x134c);
        a.Release(a.v);
        a.v = (int)a.acquire(e);
    }
    int idx = p0c->FindEquipSlot(a);
    if (idx == -1) {
        v170(&a, &b, &c);
    } else {
        p0c->Equip(idx, &a, &d);
        v18c(&a);
    }
    i220 = 0;
    i224 = 0;
}
