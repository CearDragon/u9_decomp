struct V3d { float x, y, z; };
struct Obj3_AB { V3d GetShortestVector(const V3d &, const V3d &); };
struct Av_AB { char _0[0xcc]; Obj3_AB *p; };
V3d Obj3_AB::GetShortestVector(const V3d &a, const V3d &b) { return a; }
Av_AB *g_Av_AB;
char str_40fed0_SIB[1];
int g_bedTypes_SIB[1];
char str_name_SIB[1];
