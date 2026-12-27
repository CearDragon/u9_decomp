#include "sound/WavFile_415DF0.h"
// 4163F0 not named: Returns 0; the meaning of the slot is not known.
char Tiny_4163F0::f() { return 0; }
// 416650 AI_Avatar::SuspendCombat: Empty for the Avatar.
void Tiny_416650::SuspendCombat() {}
// 416890 not named: Empty slot 048; no class gives it a meaning in this lane.
void Tiny_416890::f() {}
// 416B10 AI_Base::UpdatesWhenDead: Returns 0; if a class returns 1 its AI goes on at 0 hit points.
char Tiny_416B10::UpdatesWhenDead() { return 0; }
// 416B30 not named: Empty slot 130; the meaning is not known.
void Tiny_416B30::f() {}
// 416BB0 AI_Base::StartIdleAction: Starts an idle action of a creature; empty in the base.
void Tiny_416BB0::StartIdleAction(int) {}
// 416BC0 AI_Base::UpdateIdleAction: Goes on with the idle action every frame; empty in the base.
void Tiny_416BC0::UpdateIdleAction() {}
// 416B20 AI_Base::CanAttack: Test before an attack is started; the base always returns 1. No class overrides it.
int AI_Base_416B20::vf124() { return 1; }
// 416BA0 AI_Base::AcceptsTarget: Per-class filter for a candidate enemy; the base always returns 1.
int AI_Base_416B20::AcceptsTarget(int) { return 1; }
// 416BD0 AI_Base::IsIdleActionDone: Tells the creature-idle activity that the idle action is over; the base always returns 1.
int AI_Base_416B20::IsIdleActionDone() { return 1; }
// 4168D0 AI_Avatar::DrawWeapon: Sets the flag weapon drawn and plays the draw animation at the given speed.
void AI_Avatar_415DF0::DrawWeapon(int a) { m24f = 1; Base_007483E8_416910::DrawWeapon(a); }
// 415DF0 WavFile::Load: Reads the fmt and data chunks of a RIFF wave file.
int WavFile_415DF0::Load_415DF0()
{
    unsigned sz;
    char fail = (MapFile() == 0);
    if (!fail) {
        int *p = (int *)m54;
        int riff = *p++;
        int sz0 = *p++;
        int wave = *p++;
        if (riff != 0x46464952) fail = 1;
        if (wave != 0x45564157) fail = 1;
        int *end = (int *)((char *)p + sz0 - 4);
        for (; !fail && p < end; p = (int *)((char *)p + ((sz + 1) & ~1))) {
            int id = *p++;
            sz = *p++;
            if (id != 0x20746d66) {
                if (id == 0x61746164) {
                h.dsize = sz;
                m40 = (char *)operator new(sz);
                memcpy(m40, p, sz);
                }
            } else {
                if (sz >= 0xe) {
                    h.rate = Wave_CheckSampleRate_53B440(p[1]);
                    h.bits = Wave_CheckBits_53B470(*(short *)((char *)p + 0xe));
                    h.chan = Wave_CheckChannels_53B490(*(short *)((char *)p + 2));
                    h.pad2 = 0;
                    if (h.rate == 0x5622 && h.bits == 0x10 && h.chan != -1) continue;
                }
                fail = 1;
            }
        }
    }
    if (m54) { g_UnmapViewOfFile_415DF0(m54); m54 = 0; }
    int (__stdcall *ch)(int) = g_CloseHandle_415DF0;
    if (m50 != -1) { ch(m50); m50 = -1; }
    if (m4c != -1) { ch(m4c); m4c = -1; }
    return fail == 0;
}
