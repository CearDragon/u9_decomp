#pragma once
// unused members of the walker Obj_4E7D30 (view with its own name; layout from cls/Area_4E7D30.h)
extern "C" int abs(int);
#pragma intrinsic(abs)
struct Obj_D2c {
    int m0, m4, m8, mc, m10, m14;
    char s18[0x44c];
    int m464, m468, m46c, m470, m474, m478, m47c, m480, m484, m488, m48c, m490, m494, m498, m49c, m4a0, m4a4;
    int step() {                        // direction one step further, same speed group
        int t = m47c & 0x1f;
        t += m48c * m490;
        t &= 0x1f;
        if (m47c >= 0x40) t += 0x40;
        else if (m47c >= 0x20) t += 0x20;
        return t;
    }
    int Cursor_GetDirectionFrame(int, int);              // 0x4E8640
    void ComputeRingStep();                     // 0x4E8870
    void PointAwayFromCenter(int, int x, int y);
    void StartActionTurn();
    void AdvanceTurn();
    void f4e8630(int, int, int);
    int GetDistanceRing(int, int);
    void SetPosition(int, int);
    void f4e8720(int, int, int);
    int CountTurnSteps();
    void PlanTurn();
};
