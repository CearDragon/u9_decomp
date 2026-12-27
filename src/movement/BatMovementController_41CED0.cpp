/* Family of 0x41CED0 (226 B): 19 members byte-matched from one template
 * (famgen.py; template 41CED0.cpp). Shared declarations first. */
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
struct MvBase41 {
    virtual void v0(){} virtual void v1(){} virtual void v2(){} virtual void v3(){}
    virtual void v4(){} virtual void v5(){} virtual void v6(){} virtual void v7(){}
    virtual void v8(){} virtual void v9(){} virtual void v10(){} virtual void v11(){}
    virtual void v12(){} virtual void v13(){} virtual void v14(){} virtual void v15(){}
    virtual void v16(){} virtual void v17(){} virtual void v18(){} virtual void v19(){}
    virtual void v20(){} virtual int AttachToObject(ElemSlot s); virtual void v22(){} virtual void v23(){}
    virtual void v24(){} virtual void v25(){} virtual void v26(){} virtual void v27(){}
    virtual void v28(){} virtual void v29(){} virtual void v30(){} virtual void v31(){}
    virtual void v32(){} virtual void v33(){} virtual void v34(){} virtual void v35(){}
    virtual void v36(){} virtual void v37(){} virtual void v38(){} virtual void v39(){}
    virtual void v40(){} virtual void v41(){} virtual void v42(){} virtual void vf0AC(float a, float b);
    virtual void v44(){} virtual void v45(){} virtual void v46(){} virtual void v47(){}
    virtual void v48(){} virtual void v49(){} virtual void v50(){} virtual void v51(){}
    virtual void v52(){} virtual void v53(){} virtual void v54(){} virtual void v55(){}
    virtual void v56(){} virtual void v57(){} virtual void v58(){} virtual void v59(){}
    virtual void v60(){} virtual void v61(){} virtual void v62(){} virtual void vf0FC();
    char pad[0xf8];
};

struct C41CED0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 41CED0 BatMovementController::AttachToObject: Takes control of the object and sets a cylinder of 15 x 20.
int C41CED0::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(15.0f, 20.0f);
        return 1;
    }
    return 0;
}

struct C41E880 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 41E880 BlorpleMovementController::AttachToObject: Takes control of the object and sets a cylinder of 10 x 10.
int C41E880::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(10.0f, 10.0f);
        return 1;
    }
    return 0;
}

struct C4377B0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4377B0 ChestMimicMovementController::AttachToObject: Takes control of the chest and sets the body size to radius 30 and height 120; returns 1 if it worked.
int C4377B0::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(30.0f, 120.0f);
        return 1;
    }
    return 0;
}

struct C4382F0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4382F0 ChickenMovementController::AttachToObject: Takes control of the chicken and sets the body size to radius 15 and height 35; returns 1 if it worked.
int C4382F0::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(15.0f, 35.0f);
        return 1;
    }
    return 0;
}

struct C449A50 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 449A50 DaemonMovementController::AttachToObject: Takes control of the demon and sets the body size to radius 20 and height 100; returns 1 if it worked.
int C449A50::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(20.0f, 100.0f);
        return 1;
    }
    return 0;
}

struct C452620 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 452620 DragonMovementController::AttachToObject: Takes the dragon over and sets its cylinder to radius 150, height 200; returns 1 or 0.
int C452620::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(150.0f, 200.0f);
        return 1;
    }
    return 0;
}

struct C491E90 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 491E90 FishSchoolMovementController::AttachToObject: Takes the fish over and sets its cylinder to radius 10, height 10; returns 1 or 0.
int C491E90::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(10.0f, 10.0f);
        return 1;
    }
    return 0;
}

struct C4A8340 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4A8340 GiantRatMovementController::AttachToObject: Takes control of an object and sets the animation tables and the cylinder 40 x 50.
int C4A8340::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(40.0f, 50.0f);
        return 1;
    }
    return 0;
}

struct C4AB900 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4AB900 GoatMovementController::AttachToObject: Takes control of an object and sets the animation tables and the cylinder 35 x 50.
int C4AB900::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(35.0f, 50.0f);
        return 1;
    }
    return 0;
}

struct C4AC7B0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4AC7B0 GoblinMovementController::AttachToObject: Takes control of an object and sets the animation tables and the cylinder 25 x 128.
int C4AC7B0::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(25.0f, 128.0f);
        return 1;
    }
    return 0;
}

struct C4DEDC0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4DEDC0 MagicDartMovementController::AttachToObject: Ties the controller to the dart and gives it a cylinder of radius 15 and height 5.
int C4DEDC0::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(15.0f, 5.0f);
        return 1;
    }
    return 0;
}

struct C516C30 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 516C30 PredatoryFishMovementController::AttachToObject: Takes control of an object, sets the animation table and the cylinder 25 x 30; returns 1 on success.
int C516C30::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(25.0f, 30.0f);
        return 1;
    }
    return 0;
}

struct C5230D0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 5230D0 SeaSerpentMovementController::AttachToObject: Takes control of an object, sets the animation table and the cylinder 150 x 150; returns 1 on success.
int C5230D0::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(150.0f, 150.0f);
        return 1;
    }
    return 0;
}

struct C528260 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 528260 SlasherMovementController::AttachToObject: Takes control of an object, sets the animation table and the cylinder 50 x 200; returns 1 on success.
int C528260::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(50.0f, 200.0f);
        return 1;
    }
    return 0;
}

struct C52D8C0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 52D8C0 SmallFishMovementController::AttachToObject: Takes control of an object, sets the animation table and the cylinder 10 x 10; returns 1 on success.
int C52D8C0::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(10.0f, 10.0f);
        return 1;
    }
    return 0;
}

struct C53EA50 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 53EA50 SpiderMovementController::AttachToObject: Attaches to the object, loads the animation table and sets a cylinder of radius 60 and height 60; returns 1 on success.
int C53EA50::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(60.0f, 60.0f);
        return 1;
    }
    return 0;
}

struct C53FD40 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 53FD40 SwanMovementController::AttachToObject: Attaches to the object, loads the animation table and sets a cylinder of radius 35 and height 60; returns 1 on success.
int C53FD40::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(35.0f, 60.0f);
        return 1;
    }
    return 0;
}

struct C5B5910 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 5B5910 VultureMovementController::AttachToObject: Takes control of an object, sets the animations and a cylinder of 30 by 30.
int C5B5910::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(30.0f, 30.0f);
        return 1;
    }
    return 0;
}

struct C5C0520 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 5C0520 WolfMovementController::AttachToObject: Takes control of an object, loads the wolf animations and sets the body to 35 x 50; returns 1 on success.
int C5C0520::AttachToObject(ElemSlot s)
{
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(35.0f, 50.0f);
        return 1;
    }
    return 0;
}
