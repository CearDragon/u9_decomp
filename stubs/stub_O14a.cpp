/* O14a: stubs for the final files (492350) */
struct Vec3 { float x, y, z; Vec3(Vec3 *); };
class EvBase;
struct Obj_C43;
struct NpcMgr { unsigned char TestNaturalAttackReach(EvBase *, int); };
struct AvMgr { Obj_C43 *Avatar_GetObject(); };
Vec3::Vec3(Vec3 *) {}
unsigned char NpcMgr::TestNaturalAttackReach(EvBase *, int) { return 0; }
Obj_C43 *AvMgr::Avatar_GetObject() { return 0; }
