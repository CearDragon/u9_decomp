#include "ai/AI_Chicken_4379D0.h"
// 4381C0 AI_Chicken::OnUsed: The player touches the chicken: it runs away with the frighten sound.
void AI_Chicken::OnUsed()
{
    m14->v060(0x448, 0);
    PlaySound_43FD30(2);
    b214 = 0;
}
// 4379D0 AI_Chicken::Init: Base set-up and clears the idle timer.
void AI_Chicken::Init()
{
    Init_43CB00();
    b214 = 1;
    m21c = 0;
    m220 = 0;
    m218 = 0;
}
// 4381F0 AI_Chicken::OnAnimEnd: After pecking takes a step; after running allows the next action.
void AI_Chicken::OnAnimEnd(int a)
{
    if (a == 0x447) {
        m14->v060(-1, 0);
        return;
    }
    if (a == 0x448)
        b214 = 1;
}
