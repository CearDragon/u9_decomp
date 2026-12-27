/* Family of 0x4F4E10 (222 B): 10 members byte-matched from one template
 * (famgen.py; template 4F4E10.cpp). Shared declarations first. */
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
#define FAMFLT(off, v) (v)
struct ElemSlot {
    int v;
    void Release(int);
    void AddReference(int);
    void touch();
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(o.v); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_A41 { void *getb(); };
struct Obj_B41 { void doit(); };
#define MVH \
    virtual void v0(){} \
    virtual void v1(){} \
    virtual void v2(){} \
    virtual void v3(){} \
    virtual void v4(){} \
    virtual void v5(){} \
    virtual void v6(){} \
    virtual void v7(){} \
    virtual void v8(){} \
    virtual void v9(){} \
    virtual void v10(){} \
    virtual void v11(){} \
    virtual void v12(){} \
    virtual void v13(){} \
    virtual void v14(){} \
    virtual void v15(){} \
    virtual void v16(){} \
    virtual void v17(){} \
    virtual void v18(){} \
    virtual void v19(){} \
    virtual void v20(){}
#define MVM1 \
    virtual void v22(){} \
    virtual void v23(){} \
    virtual void v24(){} \
    virtual void v25(){} \
    virtual void v26(){} \
    virtual void v27(){} \
    virtual void v28(){} \
    virtual void v29(){} \
    virtual void v30(){} \
    virtual void v31(){} \
    virtual void v32(){} \
    virtual void v33(){} \
    virtual void v34(){} \
    virtual void v35(){} \
    virtual void v36(){} \
    virtual void v37(){} \
    virtual void v38(){} \
    virtual void v39(){} \
    virtual void v40(){} \
    virtual void v41(){} \
    virtual void v42(){}
#define MVM2 \
    virtual void v44(){} \
    virtual void v45(){} \
    virtual void v46(){} \
    virtual void v47(){} \
    virtual void v48(){} \
    virtual void v49(){} \
    virtual void v50(){} \
    virtual void v51(){} \
    virtual void v52(){} \
    virtual void v53(){} \
    virtual void v54(){} \
    virtual void v55(){} \
    virtual void v56(){} \
    virtual void v57(){} \
    virtual void v58(){} \
    virtual void v59(){} \
    virtual void v60(){} \
    virtual void v61(){} \
    virtual void v62(){}

struct MvB_4F4E10 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4F4E10 : MvB_4F4E10 {
    virtual int AttachToObject(ElemSlot s);
};
// 4F4E10 NPCMovementController::AttachToObject: Takes control of an NPC object after the humanoid base and sets the size of its body; returns 1 if it worked.
int C4F4E10::AttachToObject(ElemSlot s)
{
    if (MvB_4F4E10::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(20.0f, 128.0f);
        return 1;
    }
    return 0;
}
int MvB_4F4E10::AttachToObject(ElemSlot) { return 0; }

struct MvB_4423A0 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4423A0 : MvB_4423A0 {
    virtual int AttachToObject(ElemSlot s);
};
// 4423A0 CreeperPlantGrowingController::AttachToObject: Takes control of the plant and sets the body size to radius 85 and height 140; returns 1 if it worked.
int C4423A0::AttachToObject(ElemSlot s)
{
    if (MvB_4423A0::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(85.0f, 140.0f);
        return 1;
    }
    return 0;
}
int MvB_4423A0::AttachToObject(ElemSlot) { return 0; }

struct MvB_4437A0 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4437A0 : MvB_4437A0 {
    virtual int AttachToObject(ElemSlot s);
};
// 4437A0 CrustyMovementController::AttachToObject: Takes control of the crab and sets the body size to radius 76 and height 70; returns 1 if it worked.
int C4437A0::AttachToObject(ElemSlot s)
{
    if (MvB_4437A0::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(76.0f, 70.0f);
        return 1;
    }
    return 0;
}
int MvB_4437A0::AttachToObject(ElemSlot) { return 0; }

struct MvB_4A2DD0 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4A2DD0 : MvB_4A2DD0 {
    virtual int AttachToObject(ElemSlot s);
};
// 4A2DD0 GargoyleQueenSittingController::AttachToObject: Takes the queen over and sets her cylinder to radius 45, height 140; returns 1 or 0.
int C4A2DD0::AttachToObject(ElemSlot s)
{
    if (MvB_4A2DD0::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(45.0f, 140.0f);
        return 1;
    }
    return 0;
}
int MvB_4A2DD0::AttachToObject(ElemSlot) { return 0; }

struct MvB_4A4330 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4A4330 : MvB_4A4330 {
    virtual int AttachToObject(ElemSlot s);
};
// 4A4330 GargoyleWingedMovementController::AttachToObject: Takes the gargoyle over and sets its cylinder to radius 45, height 140; returns 1 or 0.
int C4A4330::AttachToObject(ElemSlot s)
{
    if (MvB_4A4330::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(45.0f, 140.0f);
        return 1;
    }
    return 0;
}
int MvB_4A4330::AttachToObject(ElemSlot) { return 0; }

struct MvB_4A6430 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4A6430 : MvB_4A6430 {
    virtual int AttachToObject(ElemSlot s);
};
// 4A6430 GazerMovementController::AttachToObject: Takes control of an object and sets the animation tables and the cylinder 40 x 140.
int C4A6430::AttachToObject(ElemSlot s)
{
    if (MvB_4A6430::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(40.0f, 140.0f);
        return 1;
    }
    return 0;
}
int MvB_4A6430::AttachToObject(ElemSlot) { return 0; }

struct MvB_4A7430 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4A7430 : MvB_4A7430 {
    virtual int AttachToObject(ElemSlot s);
};
// 4A7430 GhostMoveCon::AttachToObject: Takes control of an object and sets the animation tables and the cylinder 20 x 128.
int C4A7430::AttachToObject(ElemSlot s)
{
    if (MvB_4A7430::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(20.0f, 128.0f);
        return 1;
    }
    return 0;
}
int MvB_4A7430::AttachToObject(ElemSlot) { return 0; }

struct MvB_4D58C0 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C4D58C0 : MvB_4D58C0 {
    virtual int AttachToObject(ElemSlot s);
};
// 4D58C0 LicheMoveCon::AttachToObject: Takes control of an object and sets the animation tables and the cylinder 20 x 128.
int C4D58C0::AttachToObject(ElemSlot s)
{
    if (MvB_4D58C0::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(20.0f, 128.0f);
        return 1;
    }
    return 0;
}
int MvB_4D58C0::AttachToObject(ElemSlot) { return 0; }

struct MvB_523A90 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C523A90 : MvB_523A90 {
    virtual int AttachToObject(ElemSlot s);
};
// 523A90 SilverSerpentSquirmController::AttachToObject: Takes control of an object, sets the animation table and the cylinder 85 x 140; returns 1 on success.
int C523A90::AttachToObject(ElemSlot s)
{
    if (MvB_523A90::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(85.0f, 140.0f);
        return 1;
    }
    return 0;
}
int MvB_523A90::AttachToObject(ElemSlot) { return 0; }

struct MvB_5C26D0 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b){}
    MVM2
    virtual void vf0FC(){}
    char pad[0xf8];
};
struct C5C26D0 : MvB_5C26D0 {
    virtual int AttachToObject(ElemSlot s);
};
// 5C26D0 ZombieMovementController::AttachToObject: Takes control of an object, loads the animations and sets the body to 20 x 128; returns 1 on success.
int C5C26D0::AttachToObject(ElemSlot s)
{
    if (MvB_5C26D0::AttachToObject(s)) {
        vf0FC();
        s.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[s.v].id)->getb())->doit();
        vf0AC(20.0f, 128.0f);
        return 1;
    }
    return 0;
}
int MvB_5C26D0::AttachToObject(ElemSlot) { return 0; }
