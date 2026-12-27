#pragma once
struct ES_S1c { int v; void Release(int); ~ES_S1c() { Release(v); v = 0; } };
