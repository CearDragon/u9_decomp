// vc5flags: /Og-
#include "world/Type.h"

// 5532E0 Type_Init: Loads types.dat: two counts and 16 bytes per object type; logs an error if the file cannot be opened.
void Type_5532E0::Type_Init() {
    delete g_ae7c7c_5532E0;
    g_ae7c7c_5532E0 = 0;
    if (File_Exists(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12(g_o84f4e0_5532E0, g_static_5532E0, g_types_5532E0, 0))) {
        VB_5532E0 f;
        if (f.Open(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12(g_o84f4e0_5532E0, g_static_5532E0, g_types_5532E0, 0), 0xc0000000, 0, 4, 0x80)) {
            f.Read(&g_ae7c74_5532E0, 4, -1);
            f.Read(&g_ae7c78_5532E0, 4, -1);
            g_ae7c7c_5532E0 = (int *)FUN_007108f0(g_ae7c74_5532E0 << 4);
            f.Read(g_ae7c7c_5532E0, g_ae7c74_5532E0 << 4, -1);
            f.Close();
            g_ae7c80_5532E0 = Usecode_BuildHandlerTable();
            return;
        }
    }
    Debug_Print("Type::init - Unable to open type file!");
}

/* Pk_N2a: fun_00553470 (N2a_sonnet) */
// placeholder definitions for gen_496AD0.cpp
struct M_851344 { ~M_851344(); };
extern M_851344 *g_851344;
struct M_991938 { ~M_991938(); };
extern M_991938 *g_991938;
struct M_98F324 { ~M_98F324(); };
extern M_98F324 *g_98F324;
struct M_AD1340 { ~M_AD1340(); };
extern M_AD1340 *g_AD1340;
struct M_98F2FC { ~M_98F2FC(); };
extern M_98F2FC *g_98F2FC;
struct M_84F7F8 { ~M_84F7F8(); };
extern M_84F7F8 *g_84F7F8;
struct M_84F7FC { ~M_84F7FC(); };
extern M_84F7FC *g_84F7FC;
extern int g_84F7F4;
struct M_84F804 { ~M_84F804(); };
extern M_84F804 *g_84F804;
struct M_84F1C0 { ~M_84F1C0(); };
extern M_84F1C0 *g_84F1C0;
struct M_AD127C { ~M_AD127C(); };
extern M_AD127C *g_AD127C;
struct M_84F124 { void RemoveShapes(int, int); ~M_84F124() { RemoveShapes(32, -1); } };
extern M_84F124 *g_84F124;
struct M_851334 { ~M_851334(); };
extern M_851334 *g_851334;
struct M_AE7C6C { ~M_AE7C6C(); };
extern M_AE7C6C *g_AE7C6C;
struct M_851340 { ~M_851340(); };
extern M_851340 *g_851340;
struct M_98F320 { ~M_98F320(); };
extern M_98F320 *g_98F320;
struct M_837EE4 { ~M_837EE4(); };
extern M_837EE4 *g_837EE4;
struct M_837BA0 { ~M_837BA0(); };
extern M_837BA0 *g_837BA0;
struct M_84F80C { ~M_84F80C(); };
extern M_84F80C *g_84F80C;
struct M_AD0F5C { ~M_AD0F5C(); };
extern M_AD0F5C *g_AD0F5C;
struct M_AE8EDC { ~M_AE8EDC(); };
extern M_AE8EDC *g_AE8EDC;
void Text_CloseArchives_545810();
extern int g_AD1320;
struct M_AD1324 { ~M_AD1324(); };
extern M_AD1324 *g_AD1324;
void Sound_CloseArchives();
extern int *g_84F808;
struct M_AE7C84 { ~M_AE7C84(); };
extern M_AE7C84 *g_AE7C84;
void Books_Close_42E520();
// 553470 Type_Free: Frees the type table and the second table built after it.
void Type_Free();

M_851344 *g_851344;
M_851344::~M_851344() {}
M_991938 *g_991938;
M_991938::~M_991938() {}
M_98F324 *g_98F324;
M_98F324::~M_98F324() {}
M_AD1340 *g_AD1340;
M_AD1340::~M_AD1340() {}
M_98F2FC *g_98F2FC;
M_98F2FC::~M_98F2FC() {}
M_84F7F8 *g_84F7F8;
M_84F7F8::~M_84F7F8() {}
M_84F7FC *g_84F7FC;
M_84F7FC::~M_84F7FC() {}
int g_84F7F4;
M_84F804 *g_84F804;
M_84F804::~M_84F804() {}
M_84F1C0 *g_84F1C0;
M_84F1C0::~M_84F1C0() {}
M_AD127C *g_AD127C;
M_AD127C::~M_AD127C() {}
M_84F124 *g_84F124;
void M_84F124::RemoveShapes(int, int) {}
M_851334 *g_851334;
M_851334::~M_851334() {}
M_AE7C6C *g_AE7C6C;
M_AE7C6C::~M_AE7C6C() {}
M_851340 *g_851340;
M_851340::~M_851340() {}
M_98F320 *g_98F320;
M_98F320::~M_98F320() {}
M_837EE4 *g_837EE4;
M_837EE4::~M_837EE4() {}
M_837BA0 *g_837BA0;
M_837BA0::~M_837BA0() {}
M_84F80C *g_84F80C;
M_84F80C::~M_84F80C() {}
M_AD0F5C *g_AD0F5C;
M_AD0F5C::~M_AD0F5C() {}
M_AE8EDC *g_AE8EDC;
M_AE8EDC::~M_AE8EDC() {}
void Text_CloseArchives_545810() {}
int g_AD1320;
M_AD1324 *g_AD1324;
M_AD1324::~M_AD1324() {}
void Sound_CloseArchives() {}
int *g_84F808;
M_AE7C84 *g_AE7C84;
M_AE7C84::~M_AE7C84() {}
void Books_Close_42E520() {}

#include "world/Type.h"
void Type_Free()
{
    delete (int *)g_ae7c80_5532E0;
    g_ae7c80_5532E0 = 0;
    delete g_ae7c7c_5532E0;
    g_ae7c7c_5532E0 = 0;
}
