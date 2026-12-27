struct M_0074E5F8 { char buf[0x7c]; void init_577680(int, int, int, int); };
struct Base_0074E5F8 : M_0074E5F8 { Base_0074E5F8(int a, int b, int c, int d) { init_577680(a, b, c, d); } ~Base_0074E5F8(); };
class TerrainMesh : public Base_0074E5F8 { public: TerrainMesh(int a, int b, int c, int d); virtual ~TerrainMesh(); int x80, x84, x88; };
