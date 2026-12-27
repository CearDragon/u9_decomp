#ifndef ACTIVITYDRINK_H
#define ACTIVITYDRINK_H
#include "activity/ActivityHammerAtAnvil.h"
extern char str_AD[];
extern int g_tblA_AD[];
extern int g_tblB_AD[];
class ActivityDrink : public Base_HA {
public:
    ActivityDrink(int);
    void RestoreIdleAnimation();
    virtual ~ActivityDrink();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual void Perform();
    virtual void WindDown();
    virtual void vf05C();
    virtual void OnAnimEnd(int);
    virtual void vf064();
    virtual void vf068();
    virtual void vf06C();
    virtual void vf070();
    virtual void vf074();
    int mfc;
    char _d[0x108 - 0x100];
    int m108, m10c;
    char _e[0x130 - 0x110];
    int m130;
    Slot_HA slot;
    int m138, m13c;
    char _f[0x238 - 0x140];
    int m238, m23c;
};
#endif
