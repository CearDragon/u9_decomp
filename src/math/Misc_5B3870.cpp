struct V3_5B3870 { float x, y, z; V3_5B3870() {} V3_5B3870(float a, float b, float c) { x = a; y = b; z = c; } V3_5B3870 operator-(const V3_5B3870 &o); };
V3_5B3870 V3_5B3870::operator-(const V3_5B3870 &o) { return V3_5B3870(x - o.x, y - o.y, z - o.z); }
