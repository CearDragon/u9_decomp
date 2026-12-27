// Area_4C48B0 shared header: methods of the record handle (ElemSlot-like)
struct Obj_4C48B0;
struct Fl_4C49B0 { char _p[0xe4]; float e4, e8, ec, f0, f4, f8; };
struct P_4C49B0 { int x, y; short s; };
struct LObj_4C4F60 { char _p[0x30]; unsigned f30; };
struct Ent_4C4F60 { int FindPair(Ent_4C4F60 *); };
struct Link_4C4F60 { LObj_4C4F60 *e0; char _p[0x10]; Link_4C4F60(Ent_4C4F60 *, Ent_4C4F60 *); };
struct Hold2_4C4F60 { Ent_4C4F60 *GetOrCreateBody(int); };
struct Raw_4C48B0 { int x, y, z; };
struct RawT_4C48B0 : Raw_4C48B0 { RawT_4C48B0() {} };
struct V3_4C48B0 { int x, y, z; V3_4C48B0(const Raw_4C48B0 &); };
struct Q_4C48B0 { int x, y, z, w; };
struct QT_4C48B0 : Q_4C48B0 { QT_4C48B0() {} };
struct Own_4C48B0 { void UpdateFromModel(); };
struct Ent_4C48B0 { void SetPosition(V3_4C48B0 *); void SetRotation(Q_4C48B0 *); };
struct Hold_4C48B0 { Own_4C48B0 *e0; Ent_4C48B0 *e4; };
struct Reg_4C48B0 {
    void RemoveFromContainer(Obj_4C48B0 *, int, int);
#ifdef U9_MODERN
    int ChangeQuantity(Obj_4C48B0 *, int);
#else
    void ChangeQuantity(Obj_4C48B0 *, int);
#endif
    void DeleteObject_4C65B0(Obj_4C48B0 *, int);
    unsigned GetProperty(Obj_4C48B0 *, unsigned char);
    void SetProperty(Obj_4C48B0 *, unsigned char, int);
    void SetObjectRotation(Obj_4C48B0 *, int);
    Hold_4C48B0 *FindSlot(Obj_4C48B0 *);
    Hold2_4C4F60 *GetSlot(Obj_4C48B0 *);
    unsigned GetProperty(Obj_4C48B0 *, int);
    void SetProperty(Obj_4C48B0 *, int, int);
    void SetProperty(Obj_4C48B0 *, int, unsigned);
};
struct Mp_4C48B0 { char _p[0xd0]; Reg_4C48B0 *mgr; };
struct Store_4C48B0 { char _p[0xd0]; Reg_4C48B0 *mgr; };
struct Npc_4C48B0 { char _p[0x48]; unsigned fl48; char _q[0x13c - 0x4c]; };
struct Rec_4C48B0 { int a; int map; Obj_4C48B0 *obj; };
extern Rec_4C48B0 *g_Recs_4C48B0;
extern Store_4C48B0 *g_Store_4C48B0;
extern Npc_4C48B0 *g_Npc_4C48B0;
extern Mp_4C48B0 *g_maps_4C48B0[256];
struct Rec16_4C48B0 { char _p[0xa]; unsigned short w0a; };
struct Obj_4C48B0 {
    char _p[0x14]; unsigned flags14;
    Rec16_4C48B0 *GetOutermostOwner();
    Raw_4C48B0 *GetPosition(Raw_4C48B0 *);
    struct Fl_4C49B0 *GetAppearance();
    Q_4C48B0 *GetRotation(Q_4C48B0 *);
};
struct Slot_4C48B0 {
    int v;
    int MoveToRotated(P_4C49B0 *, Q_4C48B0 *, int);
    void DropFromContainerAt(P_4C49B0 *);
    int PlaceNearPoint(P_4C49B0 *);
#ifdef U9_MODERN
    int ChangeQuantity(int);
#else
    void ChangeQuantity(int);
#endif
    void SetRotation(int);
    void SyncModelAndBody();
    void IgnoreCollisionWith(struct Sl2_4C4F60);
    Reg_4C48B0 *reg(Obj_4C48B0 *o)
    {
        unsigned short id = o->GetOutermostOwner()->w0a;
        if ((o->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C48B0[id].fl48 & 0x800))
            return g_Store_4C48B0->mgr;
        if (v == 0 || g_Recs_4C48B0[v].obj == 0)
            return 0;
        return g_maps_4C48B0[g_Recs_4C48B0[v].map]->mgr;
    }
    unsigned GetEnchantSpell();
    unsigned GetEnchantCharges();
    void SetEnchantCharges(unsigned);
    Reg_4C48B0 *GetStore();
    int Save_4C5510(int);
    unsigned GetProperty(unsigned char);
    void SetProperty_4C56F0(unsigned char, int);
};
extern char *g_RecB_4C48B0;
extern int *g_RecI_4C48B0;
extern int g_8515C4_4C48B0, g_8515C8_4C48B0, g_8515CC_4C48B0;
struct Sl_4C53A0 {
    int v;
    void release(int x)
    {
        if (x) {
            Rec_4C48B0 *r = &g_Recs_4C48B0[x];
            if (r->a > 0 && r->map != -1) {
                r->a--;
                if (g_8515C8_4C48B0 == 0 && r->a == 0) {
                    if (r->obj)
                        g_maps_4C48B0[r->map]->mgr->SetProperty(r->obj, 4, 0);
                    r->obj = 0;
                    r->map = -1;
                    r->a = g_8515C4_4C48B0;
                    g_8515C4_4C48B0 = x;
                }
            }
        }
    }
    ~Sl_4C53A0() { release(v); v = 0; }
};
void HandleTable_FreeUnused();
struct Saver_4C48B0 { void Read(void *, int, int, int); void Write(void *, int, int, int); };
extern Saver_4C48B0 *g_saver_4C48B0;
void *operator new(unsigned);
void operator delete(void *);
void fn_4C5490_4C48B0();
int f4c5250_4C48B0();
struct Sl2_4C4F60 {
    int v;
    void release(int x)
    {
        if (x) {
            Rec_4C48B0 *r = &g_Recs_4C48B0[x];
            if (r->a > 0 && r->map != -1) {
                r->a--;
                if (g_8515C8_4C48B0 == 0 && r->a == 0) {
                    if (r->obj)
                        g_maps_4C48B0[r->map]->mgr->SetProperty(r->obj, 4, 0);
                    r->obj = 0;
                    r->map = -1;
                    r->a = g_8515C4_4C48B0;
                    g_8515C4_4C48B0 = x;
                }
            }
        }
    }
    ~Sl2_4C4F60() { release(v); v = 0; }
};
static inline Ent_4C4F60 *ent_4C4F60(int n)
{
    if (n != 0) {
        Rec_4C48B0 *r = &g_Recs_4C48B0[n];
        Obj_4C48B0 *o = r->obj;
        if (o != 0) {
            Hold2_4C4F60 *h = g_maps_4C48B0[r->map]->mgr->GetSlot(o);
            if (h != 0)
                return h->GetOrCreateBody(0);
        }
    }
    return 0;
}
extern Reg_4C48B0 *g_Reg_4C48B0;
// padding: keeps 4C49B0 matching after the new declarations (rule 177)
typedef int zpad4C48B0_0;
typedef int zpad4C48B0_1;
typedef int zpad4C48B0_2;
typedef int zpad4C48B0_3;
typedef int zpad4C48B0_4;
typedef int zpad4C48B0_5;
typedef int zpad4C48B0_6;
typedef int zpad4C48B0_7;
typedef int zpad4C48B0_8;
typedef int zpad4C48B0_9;
typedef int zpad4C48B0_10;
typedef int zpad4C48B0_11;
typedef int zpad4C48B0_12;
typedef int zpad4C48B0_13;
typedef int zpad4C48B0_14;
typedef int zpad4C48B0_15;
typedef int zpad4C48B0_16;
typedef int zpad4C48B0_17;
typedef int zpad4C48B0_18;
typedef int zpad4C48B0_19;
typedef int zpad4C48B0_20;
typedef int zpad4C48B0_21;
typedef int zpad4C48B0_22;
typedef int zpad4C48B0_23;
typedef int zpad4C48B0_24;
typedef int zpad4C48B0_25;
typedef int zpad4C48B0_26;
typedef int zpad4C48B0_27;
typedef int zpad4C48B0_28;
typedef int zpad4C48B0_29;
typedef int zpad4C48B0_30;
typedef int zpad4C48B0_31;
typedef int zpad4C48B0_32;
typedef int zpad4C48B0_33;
typedef int zpad4C48B0_34;
typedef int zpad4C48B0_35;
typedef int zpad4C48B0_36;
typedef int zpad4C48B0_37;
typedef int zpad4C48B0_38;
typedef int zpad4C48B0_39;
typedef int zpad4C48B0_40;
typedef int zpad4C48B0_41;
typedef int zpad4C48B0_42;
typedef int zpad4C48B0_43;
typedef int zpad4C48B0_44;
typedef int zpad4C48B0_45;
typedef int zpad4C48B0_46;
typedef int zpad4C48B0_47;
typedef int zpad4C48B0_48;
typedef int zpad4C48B0_49;
typedef int zpad4C48B0_50;
typedef int zpad4C48B0_51;
typedef int zpad4C48B0_52;
typedef int zpad4C48B0_53;
typedef int zpad4C48B0_54;
typedef int zpad4C48B0_55;
typedef int zpad4C48B0_56;
typedef int zpad4C48B0_57;
typedef int zpad4C48B0_58;
typedef int zpad4C48B0_59;
typedef int zpad4C48B0_60;
typedef int zpad4C48B0_61;
typedef int zpad4C48B0_62;
typedef int zpad4C48B0_63;
typedef int zpad4C48B0_64;
typedef int zpad4C48B0_65;
typedef int zpad4C48B0_66;
typedef int zpad4C48B0_67;
typedef int zpad4C48B0_68;
typedef int zpad4C48B0_69;
typedef int zpad4C48B0_70;
typedef int zpad4C48B0_71;
typedef int zpad4C48B0_72;
typedef int zpad4C48B0_73;
typedef int zpad4C48B0_74;
typedef int zpad4C48B0_75;
typedef int zpad4C48B0_76;
typedef int zpad4C48B0_77;
typedef int zpad4C48B0_78;
typedef int zpad4C48B0_79;
typedef int zpad4C48B0_80;
typedef int zpad4C48B0_81;
typedef int zpad4C48B0_82;
typedef int zpad4C48B0_83;
typedef int zpad4C48B0_84;
typedef int zpad4C48B0_85;
typedef int zpad4C48B0_86;
typedef int zpad4C48B0_87;
typedef int zpad4C48B0_88;
typedef int zpad4C48B0_89;
typedef int zpad4C48B0_90;
typedef int zpad4C48B0_91;
typedef int zpad4C48B0_92;
typedef int zpad4C48B0_93;
typedef int zpad4C48B0_94;
typedef int zpad4C48B0_95;
typedef int zpad4C48B0_96;
typedef int zpad4C48B0_97;
typedef int zpad4C48B0_98;
typedef int zpad4C48B0_99;
typedef int zpad4C48B0_100;
typedef int zpad4C48B0_101;
typedef int zpad4C48B0_102;
typedef int zpad4C48B0_103;
typedef int zpad4C48B0_104;
typedef int zpad4C48B0_105;
typedef int zpad4C48B0_106;
typedef int zpad4C48B0_107;
typedef int zpad4C48B0_108;
typedef int zpad4C48B0_109;
typedef int zpad4C48B0_110;
typedef int zpad4C48B0_111;
typedef int zpad4C48B0_112;
typedef int zpad4C48B0_113;
typedef int zpad4C48B0_114;
typedef int zpad4C48B0_115;
typedef int zpad4C48B0_116;
typedef int zpad4C48B0_117;
typedef int zpad4C48B0_118;
typedef int zpad4C48B0_119;
typedef int zpad4C48B0_120;
typedef int zpad4C48B0_121;
typedef int zpad4C48B0_122;
typedef int zpad4C48B0_123;
typedef int zpad4C48B0_124;
typedef int zpad4C48B0_125;
typedef int zpad4C48B0_126;
typedef int zpad4C48B0_127;
typedef int zpad4C48B0_128;
typedef int zpad4C48B0_129;
typedef int zpad4C48B0_130;
typedef int zpad4C48B0_131;
typedef int zpad4C48B0_132;
typedef int zpad4C48B0_133;
typedef int zpad4C48B0_134;
typedef int zpad4C48B0_135;
typedef int zpad4C48B0_136;
typedef int zpad4C48B0_137;
typedef int zpad4C48B0_138;
typedef int zpad4C48B0_139;
typedef int zpad4C48B0_140;
typedef int zpad4C48B0_141;
typedef int zpad4C48B0_142;
typedef int zpad4C48B0_143;
typedef int zpad4C48B0_144;
typedef int zpad4C48B0_145;
typedef int zpad4C48B0_146;
typedef int zpad4C48B0_147;
typedef int zpad4C48B0_148;
typedef int zpad4C48B0_149;
typedef int zpad4C48B0_150;
typedef int zpad4C48B0_151;
typedef int zpad4C48B0_152;
typedef int zpad4C48B0_153;
typedef int zpad4C48B0_154;
typedef int zpad4C48B0_155;
typedef int zpad4C48B0_156;
typedef int zpad4C48B0_157;
typedef int zpad4C48B0_158;
typedef int zpad4C48B0_159;
typedef int zpad4C48B0_160;
typedef int zpad4C48B0_161;
typedef int zpad4C48B0_162;
typedef int zpad4C48B0_163;
typedef int zpad4C48B0_164;
typedef int zpad4C48B0_165;
typedef int zpad4C48B0_166;
typedef int zpad4C48B0_167;
typedef int zpad4C48B0_168;
typedef int zpad4C48B0_169;
typedef int zpad4C48B0_170;
typedef int zpad4C48B0_171;
typedef int zpad4C48B0_172;
typedef int zpad4C48B0_173;
typedef int zpad4C48B0_174;
typedef int zpad4C48B0_175;
typedef int zpad4C48B0_176;
typedef int zpad4C48B0_177;
typedef int zpad4C48B0_178;
typedef int zpad4C48B0_179;
typedef int zpad4C48B0_180;
typedef int zpad4C48B0_181;
typedef int zpad4C48B0_182;
typedef int zpad4C48B0_183;
typedef int zpad4C48B0_184;
typedef int zpad4C48B0_185;
typedef int zpad4C48B0_186;
typedef int zpad4C48B0_187;
typedef int zpad4C48B0_188;
typedef int zpad4C48B0_189;
typedef int zpad4C48B0_190;
typedef int zpad4C48B0_191;
typedef int zpad4C48B0_192;
typedef int zpad4C48B0_193;
typedef int zpad4C48B0_194;
typedef int zpad4C48B0_195;
typedef int zpad4C48B0_196;
typedef int zpad4C48B0_197;
typedef int zpad4C48B0_198;
typedef int zpad4C48B0_199;
typedef int zpad4C48B0_200;
typedef int zpad4C48B0_201;
typedef int zpad4C48B0_202;
typedef int zpad4C48B0_203;
typedef int zpad4C48B0_204;
typedef int zpad4C48B0_205;
typedef int zpad4C48B0_206;
typedef int zpad4C48B0_207;
typedef int zpad4C48B0_208;
typedef int zpad4C48B0_209;
typedef int zpad4C48B0_210;
typedef int zpad4C48B0_211;
typedef int zpad4C48B0_212;
typedef int zpad4C48B0_213;
typedef int zpad4C48B0_214;
typedef int zpad4C48B0_215;
typedef int zpad4C48B0_216;
typedef int zpad4C48B0_217;
typedef int zpad4C48B0_218;
typedef int zpad4C48B0_219;
typedef int zpad4C48B0_220;
typedef int zpad4C48B0_221;
typedef int zpad4C48B0_222;
typedef int zpad4C48B0_223;
typedef int zpad4C48B0_224;
typedef int zpad4C48B0_225;
typedef int zpad4C48B0_226;
typedef int zpad4C48B0_227;
typedef int zpad4C48B0_228;
typedef int zpad4C48B0_229;
typedef int zpad4C48B0_230;
typedef int zpad4C48B0_231;
typedef int zpad4C48B0_232;
typedef int zpad4C48B0_233;
typedef int zpad4C48B0_234;
typedef int zpad4C48B0_235;
typedef int zpad4C48B0_236;
typedef int zpad4C48B0_237;
typedef int zpad4C48B0_238;
typedef int zpad4C48B0_239;
typedef int zpad4C48B0_240;
typedef int zpad4C48B0_241;
typedef int zpad4C48B0_242;
typedef int zpad4C48B0_243;
typedef int zpad4C48B0_244;
typedef int zpad4C48B0_245;
typedef int zpad4C48B0_246;
typedef int zpad4C48B0_247;
typedef int zpad4C48B0_248;
typedef int zpad4C48B0_249;
typedef int zpad4C48B0_250;
typedef int zpad4C48B0_251;
typedef int zpad4C48B0_252;
typedef int zpad4C48B0_253;
typedef int zpad4C48B0_254;
typedef int zpad4C48B0_255;
