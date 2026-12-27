/* 0053B390: top bit of a flags word (free helper, like 53B3C0 / 53B3D0) */
// 53B390 ObjectSound_HasOwnTemplate: Returns bit 31 of property 6: the object has its own sound template.
unsigned char __fastcall ObjectSound_HasOwnTemplate(unsigned int x) { unsigned char r = (unsigned char)(x >> 31) & 1; return r; }
