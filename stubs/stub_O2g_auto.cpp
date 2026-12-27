/* placeholders built from the linker's names (autostub.py); types are minimal on purpose */
//@ public: int __thiscall RdA_535B20::name(int,struct Name_535B20 *)
//@ public: void __thiscall Txt_535B20::ReadName(unsigned short,char *)
//@ public: int __thiscall Txt_535B20::GetNameLength(unsigned short)
//@ public: int __thiscall SrcA_535B20::Create_532970(int,int,char,struct VF_535B20,struct VI_535B20,struct VI_535B20,struct S20_535B20,char,unsigned int)
//@ public: void __thiscall TblA_535B20::GetRecord(struct Info_535B20 *)
//@ public: struct V3_535B20  __thiscall V3_535B20::RotatedBy(struct Quat_535B20 const &)
//@ public: struct V3_535B20 & __thiscall V3_535B20::operator=(struct V3_535B20 const &)
//@ public: struct Quat_535B20  __thiscall Obj_535B20::ori(void)
//@ public: struct Pt_535B20  __thiscall Obj_535B20::GetPosition(void)
//@ public: void __thiscall SlotA_535B20::AssertValid(void)
//@ public: __thiscall Quat_535B20::Quat_535B20(void)
//@ public: __thiscall V3_535B20::V3_535B20(int,int,int)
//@ public: float __thiscall Pln_53BF50::GetSignedDistance(struct Hv3_4A3450 const *)
//@ void __fastcall Object_PlayAnimation(struct Obj_545C00 *,int,int,float,int)
//@ public: void __thiscall Lights_545C00::AttachLight(struct Light_545C00 *,struct SlotN_545C00,int)
//@ public: __thiscall Light_545C00::Light_545C00(int,int,int,struct V3_545C00,float,float,int)
//@ public: __thiscall V3_545C00::V3_545C00(struct Pt_545C00 const &)
//@ public: void __thiscall Vis_545C00::on(struct SlotP_545C00)
//@ public: __thiscall Fx_545C00::Fx_545C00(struct Cam_545C00 *,int,int,int,float,float,float,int,int,int,struct Obj_545C00 *)
//@ public: int __thiscall Cam_545C00::GetDistance(void)
//@ public: void __thiscall Slot_545C00::AddReference(int)
//@ public: void __thiscall Slot_545C00::Release(int)
//@ struct Slot_545C00  __fastcall Item_CreateUnrotated(int,int,struct Pi_545C00 *,int)
//@ public: __thiscall Pi_545C00::Pi_545C00(struct V3_545C00 const &)
//@ public: void __thiscall V3_545C00::operator+=(struct V3_545C00 const &)
//@ public: void __thiscall V3_545C00::operator*=(float)
//@ public: void __thiscall V3_545C00::Normalize(void)
//@ public: __thiscall V3_545C00::V3_545C00(float,float,float)
//@ public: void __thiscall Quat_545C00::ToMatrixTransposed(struct Mat_545C00 *)
//@ public: __thiscall Mat_545C00::Mat_545C00(void)
//@ public: struct V3_545C00 & __thiscall V3_545C00::operator=(struct Pt_545C00 const &)
//@ public: struct Pt_545C00  __thiscall Obj_545C00::GetPosition(void)
//@ public: short __thiscall Obj_545C00::GetAppearanceNumber(void)
//@ public: void __thiscall Cam_545C00::SetFarClip(float)
//@ public: void __thiscall Cam_545C00::SetMiddleClip(float)
//@ public: void __thiscall Slot_545C00::Destroy_4C4210(void)
//@ public: void __thiscall Vis_545C00::off(struct SlotP_545C00)
//@ public: void __thiscall SlotP_545C00::AddReference(int)
//@ public: void __thiscall Lights_545C00::RemoveLightOfObject(struct SlotN_545C00,int)
//@ public: __thiscall SlotN_545C00::SlotN_545C00(struct SlotN_545C00 const &)
//@ public: __thiscall Fx_545C00::~Fx_545C00(void)
//@ public: void __thiscall Fx_545C00::Finish(void)
//@ public: struct V3_545C00 & __thiscall V3_545C00::operator=(struct V3_545C00 const &)
//@ public: void __thiscall Slot_545C00::MoveInstance(struct V3_545C00 *,struct Quat_545C00 *,int)
//@ public: struct Quat_545C00  __thiscall Obj_545C00::ori(void)
//@ public: void __thiscall Slot_545C00::AssertValid(void)
//@ public: __thiscall V3_545C00::V3_545C00(struct V3_545C00 const &)
//@ public: struct B_545C00 * __thiscall Obj_545C00::GetNpcRecord_4BF6A0(void)
//@ public: struct A_545C00 * __thiscall Obj_545C00::GetActorControl(void)
//@ public: struct Obj_545C00 * __thiscall Av_545C00::Avatar_GetObject(void)
struct A_545C00;
struct Av_545C00;
struct B_545C00;
struct Cam_545C00;
struct Fx_545C00;
struct Hv3_4A3450;
struct Info_535B20;
struct Light_545C00;
struct Lights_545C00;
struct Mat_545C00;
struct Name_535B20;
struct Obj_535B20;
struct Obj_545C00;
struct Pi_545C00;
struct Pln_53BF50;
struct Pt_535B20;
struct Pt_545C00;
struct Quat_535B20;
struct Quat_545C00;
struct RdA_535B20;
struct S20_535B20;
struct SlotA_535B20;
struct SlotN_545C00;
struct SlotP_545C00;
struct Slot_545C00;
struct SrcA_535B20;
struct TblA_535B20;
struct Txt_535B20;
struct V3_535B20;
struct V3_545C00;
struct VF_535B20;
struct VI_535B20;
struct Vis_545C00;
struct Av_545C00 { public: int _;
  public: struct Obj_545C00 * Avatar_GetObject();
};
struct Cam_545C00 { public: int _;
  public: int GetDistance();
  public: void SetFarClip(float);
  public: void SetMiddleClip(float);
};
struct Fx_545C00 { public: int _;
  public: Fx_545C00(struct Cam_545C00 *,int,int,int,float,float,float,int,int,int,struct Obj_545C00 *);
  public: ~Fx_545C00();
  public: void Finish();
};
struct Light_545C00 { public: int _;
  public: Light_545C00(int,int,int,struct V3_545C00,float,float,int);
};
struct Lights_545C00 { public: int _;
  public: void AttachLight(struct Light_545C00 *,struct SlotN_545C00,int);
  public: void RemoveLightOfObject(struct SlotN_545C00,int);
};
struct Mat_545C00 { public: int _;
  public: Mat_545C00();
};
struct Obj_535B20 { public: int _;
  public: struct Quat_535B20 ori();
  public: struct Pt_535B20 GetPosition();
};
struct Obj_545C00 { public: int _;
  public: struct Pt_545C00 GetPosition();
  public: short GetAppearanceNumber();
  public: struct Quat_545C00 ori();
  public: struct B_545C00 * GetNpcRecord_4BF6A0();
  public: struct A_545C00 * GetActorControl();
};
struct Pi_545C00 { public: int _;
  public: Pi_545C00(struct V3_545C00 const &);
};
struct Pln_53BF50 { public: int _;
  public: float GetSignedDistance(struct Hv3_4A3450 const *);
};
struct Pt_535B20 { public: int _;
};
struct Pt_545C00 { public: int _;
};
struct Quat_535B20 { public: int _;
  public: Quat_535B20();
};
struct Quat_545C00 { public: int _;
  public: void ToMatrixTransposed(struct Mat_545C00 *);
};
struct RdA_535B20 { public: int _;
  public: int name(int,struct Name_535B20 *);
};
struct S20_535B20 { public: int _;
};
struct SlotA_535B20 { public: int _;
  public: void AssertValid();
};
struct SlotN_545C00 { public: int _;
  public: SlotN_545C00(struct SlotN_545C00 const &);
};
struct SlotP_545C00 { public: int _;
  public: void AddReference(int);
};
struct Slot_545C00 { public: int _;
  public: void AddReference(int);
  public: void Release(int);
  public: void Destroy_4C4210();
  public: void MoveInstance(struct V3_545C00 *,struct Quat_545C00 *,int);
  public: void AssertValid();
};
struct SrcA_535B20 { public: int _;
  public: int Create_532970(int,int,char,struct VF_535B20,struct VI_535B20,struct VI_535B20,struct S20_535B20,char,unsigned int);
};
struct TblA_535B20 { public: int _;
  public: void GetRecord(struct Info_535B20 *);
};
struct Txt_535B20 { public: int _;
  public: void ReadName(unsigned short,char *);
  public: int GetNameLength(unsigned short);
};
struct V3_535B20 { public: int _;
  public: struct V3_535B20 RotatedBy(struct Quat_535B20 const &);
  public: struct V3_535B20 & operator=(struct V3_535B20 const &);
  public: V3_535B20(int,int,int);
};
struct V3_545C00 { public: int _;
  public: V3_545C00(struct Pt_545C00 const &);
  public: void operator+=(struct V3_545C00 const &);
  public: void operator*=(float);
  public: void Normalize();
  public: V3_545C00(float,float,float);
  public: struct V3_545C00 & operator=(struct Pt_545C00 const &);
  public: struct V3_545C00 & operator=(struct V3_545C00 const &);
  public: V3_545C00(struct V3_545C00 const &);
};
struct VF_535B20 { public: int _;
};
struct VI_535B20 { public: int _;
};
struct Vis_545C00 { public: int _;
  public: void on(struct SlotP_545C00);
  public: void off(struct SlotP_545C00);
};
int RdA_535B20::name(int,struct Name_535B20 *) { return *(int *)0; }
void Txt_535B20::ReadName(unsigned short,char *) {}
int Txt_535B20::GetNameLength(unsigned short) { return *(int *)0; }
int SrcA_535B20::Create_532970(int,int,char,struct VF_535B20,struct VI_535B20,struct VI_535B20,struct S20_535B20,char,unsigned int) { return *(int *)0; }
void TblA_535B20::GetRecord(struct Info_535B20 *) {}
struct V3_535B20 V3_535B20::RotatedBy(struct Quat_535B20 const &) { return *(struct V3_535B20 *)0; }
struct V3_535B20 & V3_535B20::operator=(struct V3_535B20 const &) { return *(struct V3_535B20 *)0; }
struct Quat_535B20 Obj_535B20::ori() { return *(struct Quat_535B20 *)0; }
struct Pt_535B20 Obj_535B20::GetPosition() { return *(struct Pt_535B20 *)0; }
void SlotA_535B20::AssertValid() {}
Quat_535B20::Quat_535B20() {}
V3_535B20::V3_535B20(int,int,int) {}
float Pln_53BF50::GetSignedDistance(struct Hv3_4A3450 const *) { return *(float *)0; }
void __fastcall Object_PlayAnimation(struct Obj_545C00 *,int,int,float,int) {}
void Lights_545C00::AttachLight(struct Light_545C00 *,struct SlotN_545C00,int) {}
Light_545C00::Light_545C00(int,int,int,struct V3_545C00,float,float,int) {}
V3_545C00::V3_545C00(struct Pt_545C00 const &) {}
void Vis_545C00::on(struct SlotP_545C00) {}
Fx_545C00::Fx_545C00(struct Cam_545C00 *,int,int,int,float,float,float,int,int,int,struct Obj_545C00 *) {}
int Cam_545C00::GetDistance() { return *(int *)0; }
void Slot_545C00::AddReference(int) {}
void Slot_545C00::Release(int) {}
struct Slot_545C00 __fastcall Item_CreateUnrotated(int,int,struct Pi_545C00 *,int) { return *(struct Slot_545C00 *)0; }
Pi_545C00::Pi_545C00(struct V3_545C00 const &) {}
void V3_545C00::operator+=(struct V3_545C00 const &) {}
void V3_545C00::operator*=(float) {}
void V3_545C00::Normalize() {}
V3_545C00::V3_545C00(float,float,float) {}
void Quat_545C00::ToMatrixTransposed(struct Mat_545C00 *) {}
Mat_545C00::Mat_545C00() {}
struct V3_545C00 & V3_545C00::operator=(struct Pt_545C00 const &) { return *(struct V3_545C00 *)0; }
struct Pt_545C00 Obj_545C00::GetPosition() { return *(struct Pt_545C00 *)0; }
short Obj_545C00::GetAppearanceNumber() { return *(short *)0; }
void Cam_545C00::SetFarClip(float) {}
void Cam_545C00::SetMiddleClip(float) {}
void Slot_545C00::Destroy_4C4210() {}
void Vis_545C00::off(struct SlotP_545C00) {}
void SlotP_545C00::AddReference(int) {}
void Lights_545C00::RemoveLightOfObject(struct SlotN_545C00,int) {}
SlotN_545C00::SlotN_545C00(struct SlotN_545C00 const &) {}
Fx_545C00::~Fx_545C00() {}
void Fx_545C00::Finish() {}
struct V3_545C00 & V3_545C00::operator=(struct V3_545C00 const &) { return *(struct V3_545C00 *)0; }
void Slot_545C00::MoveInstance(struct V3_545C00 *,struct Quat_545C00 *,int) {}
struct Quat_545C00 Obj_545C00::ori() { return *(struct Quat_545C00 *)0; }
void Slot_545C00::AssertValid() {}
V3_545C00::V3_545C00(struct V3_545C00 const &) {}
struct B_545C00 * Obj_545C00::GetNpcRecord_4BF6A0() { return *(struct B_545C00 * *)0; }
struct A_545C00 * Obj_545C00::GetActorControl() { return *(struct A_545C00 * *)0; }
struct Obj_545C00 * Av_545C00::Avatar_GetObject() { return *(struct Obj_545C00 * *)0; }
