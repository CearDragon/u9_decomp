// Region_6253E0: torch flame attachment (0x625DC0)
#include "light/Light_6254E0.h"
struct V3_625DC0 { float x, y, z; V3_625DC0() {} V3_625DC0(float, float, float); void Vector3(float, float, float); V3_625DC0 &operator=(const V3_625DC0 &); };
struct Qt_625DC0 { float x, y, z, w; Qt_625DC0(); };
struct Node_625DC0 { char _0[0x9c]; int m9c; char _a0[0x24]; unsigned mc4; void SetRotation(Qt_625DC0 *); void SetPosition(V3_625DC0 *); void SetScale(V3_625DC0 *); };
struct Inner_625DC0 { virtual ~Inner_625DC0(); char _4[0x170]; Node_625DC0 *m174; Node_625DC0 *DetachElement(Node_625DC0 *, char); int AttachElement(Node_625DC0 *, int, int); };
struct Fac_625DC0 { Inner_625DC0 *Appearance_Load(short, int); };
struct Names_625DC0 { int FindId(const char *); };
struct Type_625DC0 { char _0[6]; unsigned short w6; char _8[8]; };
struct L1_625DC0 { int k, b, c, d; V3_625DC0 *GetLocalCornerPosition(V3_625DC0 *); };
extern Fac_625DC0 *g_Fac_625DC0;
extern Names_625DC0 *g_Names_625DC0;
extern Type_625DC0 *g_Types_625DC0;
extern const char g_sFlame_625DC0[];
