#ifndef GWMC_H
#define GWMC_H
#include "movement/NPCMovementController_4A4280.h"
extern char g_strGargoyleWinged[];
extern char g_GWA[], g_GWB[];
extern float g_GWScale;
struct V3_GW { float x, y, z; V3_GW(const V3_GW *); V3_GW &operator=(const V3_GW &); };
struct Cx_GW { float x, y; char _p[0xc]; float f14; unsigned short w18; };
struct GWObj { char _p[0xe4]; float fe4, fe8; float GetWaveHeight(float, float); float GetWaterHeight(float, float); };
struct GWRec { char _p[0xc]; GWObj *m0c; };
struct GWSlot { GWRec *GetStore(); };
struct V_GW { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03(); virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07(); virtual void p08(); virtual void p09(); virtual void p0A(); virtual void p0B(); virtual void p0C(); virtual void p0D(); virtual void p0E(); virtual void p0F(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p1A(); virtual void p1B(); virtual void p1C(); virtual void p1D(); virtual void p1E(); virtual void p1F(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p2A(); virtual void p2B(); virtual void p2C(); virtual void p2D(); virtual void p2E(); virtual void p2F(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p3A(); virtual void p3B(); virtual void p3C(); virtual void p3D(); virtual void p3E(); virtual void p3F(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p4A(); virtual void p4B(); virtual void p4C(); virtual void p4D(); virtual void p4E(); virtual void p4F(); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54(); virtual void p55(); virtual void p56(); virtual void p57(); virtual void p58(); virtual void p59(); virtual void p5A(); virtual void p5B(); virtual void p5C(); virtual void p5D(); virtual void p5E(); virtual void p5F();  virtual void s60(void *, void *); };
extern float g_GW63c, g_GW640, g_GW644, g_GW648;
int __stdcall MovementCon_IsInvalidHeight_5846B0(float);
class GargoyleWingedMovementController : public NPCMovementController {
public:
    GargoyleWingedMovementController();
    virtual ~GargoyleWingedMovementController();
    virtual void s3F();
    virtual void SetStrideForAnimation(int);
    int CanMoveTo(const V3_GW *, V3_GW *, Cx_GW *);
};
#endif
