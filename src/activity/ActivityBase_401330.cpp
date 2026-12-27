/* Family of 0x5EC1A0 (30 B): 676 members byte-matched from one template
 * (famgen.py; template f3.cpp). Shared declarations first. */
void __cdecl FUN_007108e0(void *);

struct C5EC1A0 {
    void Fin_5EC1A0();
    void *DeletingDtor(unsigned char f);
};
// 5EC1A0 HangingItem::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5EC1A0::DeletingDtor(unsigned char f) {
    Fin_5EC1A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EC1A0::Fin_5EC1A0() {}

struct C5EC2E0 {
    void Fin_5EC2E0();
    void *DeletingDtor(unsigned char f);
};
// 5EC2E0 FloatingItemProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5EC2E0::DeletingDtor(unsigned char f) {
    Fin_5EC2E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EC2E0::Fin_5EC2E0() {}

struct C638340 {
    void Fin_638340();
    void *DeletingDtor(unsigned char f);
};
// 638340 AvatarProximityProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C638340::DeletingDtor(unsigned char f) {
    Fin_638340();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C638340::Fin_638340() {}

struct C63AC50 {
    void Fin_63AC50();
    void *DeletingDtor(unsigned char f);
};
// 63AC50 SafeItemRotationProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63AC50::DeletingDtor(unsigned char f) {
    Fin_63AC50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63AC50::Fin_63AC50() {}

struct C63D890 {
    void Fin_63D890();
    void *DeletingDtor(unsigned char f);
};
// 63D890 CloseDoorUsecode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63D890::DeletingDtor(unsigned char f) {
    Fin_63D890();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63D890::Fin_63D890() {}

struct C63D930 {
    void Fin_63D930();
    void *DeletingDtor(unsigned char f);
};
// 63D930 OpenDoorUsecode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63D930::DeletingDtor(unsigned char f) {
    Fin_63D930();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63D930::Fin_63D930() {}

struct C50C2B0 {
    void Fin_50C2B0();
    void *DeletingDtor(unsigned char f);
};
// 50C2B0 EffectDef::DeletingDtor: Runs the destructor and frees the definition if asked.
void *C50C2B0::DeletingDtor(unsigned char f) {
    Fin_50C2B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C50C2B0::Fin_50C2B0() {}

struct C501D30 {
    void Fin_501D30();
    void *DeletingDtor(unsigned char f);
};
// 501D30 NewPathfinder::DeletingDtor: Runs the destructor and frees the process if asked.
void *C501D30::DeletingDtor(unsigned char f) {
    Fin_501D30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C501D30::Fin_501D30() {}

struct C5F5440 {
    void Fin_5F5440();
    void *DeletingDtor(unsigned char f);
};
// 5F5440 Spell::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5F5440::DeletingDtor(unsigned char f) {
    Fin_5F5440();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5F5440::Fin_5F5440() {}

struct C65D490 {
    void Fin_65D490();
    void *DeletingDtor(unsigned char f);
};
// 65D490 UsecodeProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65D490::DeletingDtor(unsigned char f) {
    Fin_65D490();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65D490::Fin_65D490() {}

struct C401330 {
    void Fin_401330();
    void *DeletingDtor(unsigned char f);
};
// 401330 ActivityBase::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C401330::DeletingDtor(unsigned char f) {
    Fin_401330();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C401330::Fin_401330() {}

struct C4027C0 {
    void Fin_4027C0();
    void *DeletingDtor(unsigned char f);
};
// 4027C0 ActivityCoordinator::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4027C0::DeletingDtor(unsigned char f) {
    Fin_4027C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4027C0::Fin_4027C0() {}

struct C4053B0 {
    void Fin_4053B0();
    void *DeletingDtor(unsigned char f);
};
// 4053B0 ActivityLeanOnWall::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4053B0::DeletingDtor(unsigned char f) {
    Fin_4053B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4053B0::Fin_4053B0() {}

struct C4058F0 {
    void Fin_4058F0();
    void *DeletingDtor(unsigned char f);
};
// 4058F0 ActivityRandomGestures::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4058F0::DeletingDtor(unsigned char f) {
    Fin_4058F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4058F0::Fin_4058F0() {}

struct C405D50 {
    void Fin_405D50();
    void *DeletingDtor(unsigned char f);
};
// 405D50 ActivityHammerAtAnvil::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C405D50::DeletingDtor(unsigned char f) {
    Fin_405D50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C405D50::Fin_405D50() {}

struct C4064C0 {
    void Fin_4064C0();
    void *DeletingDtor(unsigned char f);
};
// 4064C0 ActivityListener::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4064C0::DeletingDtor(unsigned char f) {
    Fin_4064C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4064C0::Fin_4064C0() {}

struct C406930 {
    void Fin_406930();
    void *DeletingDtor(unsigned char f);
};
// 406930 ActivityPray::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C406930::DeletingDtor(unsigned char f) {
    Fin_406930();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C406930::Fin_406930() {}

struct C406E70 {
    void Fin_406E70();
    void *DeletingDtor(unsigned char f);
};
// 406E70 ActivityBeg::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C406E70::DeletingDtor(unsigned char f) {
    Fin_406E70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C406E70::Fin_406E70() {}

struct C407580 {
    void Fin_407580();
    void *DeletingDtor(unsigned char f);
};
// 407580 ActivityWander::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C407580::DeletingDtor(unsigned char f) {
    Fin_407580();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C407580::Fin_407580() {}

struct C407830 {
    void Fin_407830();
    void *DeletingDtor(unsigned char f);
};
// 407830 ActivityPatrol::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C407830::DeletingDtor(unsigned char f) {
    Fin_407830();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C407830::Fin_407830() {}

struct C407FF0 {
    void Fin_407FF0();
    void *DeletingDtor(unsigned char f);
};
// 407FF0 ActivityPace::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C407FF0::DeletingDtor(unsigned char f) {
    Fin_407FF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C407FF0::Fin_407FF0() {}

struct C408230 {
    void Fin_408230();
    void *DeletingDtor(unsigned char f);
};
// 408230 ActivityLoiter::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C408230::DeletingDtor(unsigned char f) {
    Fin_408230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C408230::Fin_408230() {}

struct C4086E0 {
    void Fin_4086E0();
    void *DeletingDtor(unsigned char f);
};
// 4086E0 ActivityReadBook::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4086E0::DeletingDtor(unsigned char f) {
    Fin_4086E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4086E0::Fin_4086E0() {}

struct C409090 {
    void Fin_409090();
    void *DeletingDtor(unsigned char f);
};
// 409090 ActivityGesture::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C409090::DeletingDtor(unsigned char f) {
    Fin_409090();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C409090::Fin_409090() {}

struct C4097D0 {
    void Fin_4097D0();
    void *DeletingDtor(unsigned char f);
};
// 4097D0 ActivityTouchGetPut::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4097D0::DeletingDtor(unsigned char f) {
    Fin_4097D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4097D0::Fin_4097D0() {}

struct C409CE0 {
    void Fin_409CE0();
    void *DeletingDtor(unsigned char f);
};
// 409CE0 ActivityTurnToFace::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C409CE0::DeletingDtor(unsigned char f) {
    Fin_409CE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C409CE0::Fin_409CE0() {}

struct C40A120 {
    void Fin_40A120();
    void *DeletingDtor(unsigned char f);
};
// 40A120 ActivityShipPatrol::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40A120::DeletingDtor(unsigned char f) {
    Fin_40A120();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40A120::Fin_40A120() {}

struct C409F40 {
    void Fin_409F40();
    void *DeletingDtor(unsigned char f);
};
// 409F40 ActivityCreatureIdle::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C409F40::DeletingDtor(unsigned char f) {
    Fin_409F40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C409F40::Fin_409F40() {}

struct C40A7A0 {
    void Fin_40A7A0();
    void *DeletingDtor(unsigned char f);
};
// 40A7A0 ActivitySitInChair::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40A7A0::DeletingDtor(unsigned char f) {
    Fin_40A7A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40A7A0::Fin_40A7A0() {}

struct C40B0B0 {
    void Fin_40B0B0();
    void *DeletingDtor(unsigned char f);
};
// 40B0B0 ActivitySleepInBed::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40B0B0::DeletingDtor(unsigned char f) {
    Fin_40B0B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40B0B0::Fin_40B0B0() {}

struct C40BBD0 {
    void Fin_40BBD0();
    void *DeletingDtor(unsigned char f);
};
// 40BBD0 ActivityDrink::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40BBD0::DeletingDtor(unsigned char f) {
    Fin_40BBD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40BBD0::Fin_40BBD0() {}

struct C40BF20 {
    void Fin_40BF20();
    void *DeletingDtor(unsigned char f);
};
// 40BF20 ActivityPausingPatrol::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40BF20::DeletingDtor(unsigned char f) {
    Fin_40BF20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40BF20::Fin_40BF20() {}

struct C40C400 {
    void Fin_40C400();
    void *DeletingDtor(unsigned char f);
};
// 40C400 ActivityWalkToMarker::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40C400::DeletingDtor(unsigned char f) {
    Fin_40C400();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40C400::Fin_40C400() {}

struct C436BA0 {
    void Fin_436BA0();
    void *DeletingDtor(unsigned char f);
};
// 436BA0 AI_ChestMimic::DeletingDtor: Destructor with optional free; returns this.
void *C436BA0::DeletingDtor(unsigned char f) {
    Fin_436BA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C436BA0::Fin_436BA0() {}

struct C4A1980 {
    void Fin_4A1980();
    void *DeletingDtor(unsigned char f);
};
// 4A1980 AI_Zhah::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4A1980::DeletingDtor(unsigned char f) {
    Fin_4A1980();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A1980::Fin_4A1980() {}

struct C4A7790 {
    void Fin_4A7790();
    void *DeletingDtor(unsigned char f);
};
// 4A7790 AI_GiantRat::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A7790::DeletingDtor(unsigned char f) {
    Fin_4A7790();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A7790::Fin_4A7790() {}

struct C4A86C0 {
    void Fin_4A86C0();
    void *DeletingDtor(unsigned char f);
};
// 4A86C0 AI_Spider::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A86C0::DeletingDtor(unsigned char f) {
    Fin_4A86C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A86C0::Fin_4A86C0() {}

struct C4AF780 {
    void Fin_4AF780();
    void *DeletingDtor(unsigned char f);
};
// 4AF780 HeadTurnProcess::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4AF780::DeletingDtor(unsigned char f) {
    Fin_4AF780();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4AF780::Fin_4AF780() {}

struct C4B7930 {
    void Fin_4B7930();
    void *DeletingDtor(unsigned char f);
};
// 4B7930 AI_Humanoid::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set.
void *C4B7930::DeletingDtor(unsigned char f) {
    Fin_4B7930();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B7930::Fin_4B7930() {}

struct C4D2320 {
    void Fin_4D2320();
    void *DeletingDtor(unsigned char f);
};
// 4D2320 KeyCommandList::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D2320::DeletingDtor(unsigned char f) {
    Fin_4D2320();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D2320::Fin_4D2320() {}

struct C4D3720 {
    void Fin_4D3720();
    void *DeletingDtor(unsigned char f);
};
// 4D3720 KeyBindingList::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D3720::DeletingDtor(unsigned char f) {
    Fin_4D3720();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D3720::Fin_4D3720() {}

struct C4DE230 {
    void Fin_4DE230();
    void *DeletingDtor(unsigned char f);
};
// 4DE230 AI_MagicDart::DeletingDtor: Destroys the dart AI and frees its memory if asked.
void *C4DE230::DeletingDtor(unsigned char f) {
    Fin_4DE230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4DE230::Fin_4DE230() {}

struct C53F2A0 {
    void Fin_53F2A0();
    void *DeletingDtor(unsigned char f);
};
// 53F2A0 MemoryStreamer::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53F2A0::DeletingDtor(unsigned char f) {
    Fin_53F2A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53F2A0::Fin_53F2A0() {}

struct C53F420 {
    void Fin_53F420();
    void *DeletingDtor(unsigned char f);
};
// 53F420 LoadedStreamer::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53F420::DeletingDtor(unsigned char f) {
    Fin_53F420();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53F420::Fin_53F420() {}

struct C545AC0 {
    void Fin_545AC0();
    void *DeletingDtor(unsigned char f);
};
// 545AC0 SpecialTreasureProcess::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C545AC0::DeletingDtor(unsigned char f) {
    Fin_545AC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C545AC0::Fin_545AC0() {}

struct C579AA0 {
    void Fin_579AA0();
    void *DeletingDtor(unsigned char f);
};
// 579AA0 UAMovementCon::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C579AA0::DeletingDtor(unsigned char f) {
    Fin_579AA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C579AA0::Fin_579AA0() {}

struct C5C1170 {
    void Fin_5C1170();
    void *DeletingDtor(unsigned char f);
};
// 5C1170 AI_Zombie::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C1170::DeletingDtor(unsigned char f) {
    Fin_5C1170();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C1170::Fin_5C1170() {}

struct C5EC100 {
    void Fin_5EC100();
    void *DeletingDtor(unsigned char f);
};
// 5EC100 AnimateWardrobeProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5EC100::DeletingDtor(unsigned char f) {
    Fin_5EC100();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EC100::Fin_5EC100() {}

struct C5EC240 {
    void Fin_5EC240();
    void *DeletingDtor(unsigned char f);
};
// 5EC240 UseValveProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5EC240::DeletingDtor(unsigned char f) {
    Fin_5EC240();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EC240::Fin_5EC240() {}

struct C5EC380 {
    void Fin_5EC380();
    void *DeletingDtor(unsigned char f);
};
// 5EC380 SwitchCameraProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5EC380::DeletingDtor(unsigned char f) {
    Fin_5EC380();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EC380::Fin_5EC380() {}

struct C5EC420 {
    void Fin_5EC420();
    void *DeletingDtor(unsigned char f);
};
// 5EC420 MonsterGeneratorProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5EC420::DeletingDtor(unsigned char f) {
    Fin_5EC420();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EC420::Fin_5EC420() {}

struct C5EC4C0 {
    void Fin_5EC4C0();
    void *DeletingDtor(unsigned char f);
};
// 5EC4C0 FireDamageProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5EC4C0::DeletingDtor(unsigned char f) {
    Fin_5EC4C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5EC4C0::Fin_5EC4C0() {}

struct C62C100 {
    void Fin_62C100();
    void *DeletingDtor(unsigned char f);
};
// 62C100 NewFloatingLanthorn::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62C100::DeletingDtor(unsigned char f) {
    Fin_62C100();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62C100::Fin_62C100() {}

struct C637EF0 {
    void Fin_637EF0();
    void *DeletingDtor(unsigned char f);
};
// 637EF0 DelayedItemTeleport::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C637EF0::DeletingDtor(unsigned char f) {
    Fin_637EF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C637EF0::Fin_637EF0() {}

struct C637F70 {
    void Fin_637F70();
    void *DeletingDtor(unsigned char f);
};
// 637F70 AnimatePortcullisProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C637F70::DeletingDtor(unsigned char f) {
    Fin_637F70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C637F70::Fin_637F70() {}

struct C638010 {
    void Fin_638010();
    void *DeletingDtor(unsigned char f);
};
// 638010 LeverAnimationProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C638010::DeletingDtor(unsigned char f) {
    Fin_638010();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C638010::Fin_638010() {}

struct C6380C0 {
    void Fin_6380C0();
    void *DeletingDtor(unsigned char f);
};
// 6380C0 StoneBlockProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C6380C0::DeletingDtor(unsigned char f) {
    Fin_6380C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6380C0::Fin_6380C0() {}

struct C638160 {
    void Fin_638160();
    void *DeletingDtor(unsigned char f);
};
// 638160 AttracterRepellerProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C638160::DeletingDtor(unsigned char f) {
    Fin_638160();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C638160::Fin_638160() {}

struct C638200 {
    void Fin_638200();
    void *DeletingDtor(unsigned char f);
};
// 638200 FireBallProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C638200::DeletingDtor(unsigned char f) {
    Fin_638200();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C638200::Fin_638200() {}

struct C6382A0 {
    void Fin_6382A0();
    void *DeletingDtor(unsigned char f);
};
// 6382A0 UseButtonProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C6382A0::DeletingDtor(unsigned char f) {
    Fin_6382A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6382A0::Fin_6382A0() {}

struct C6383E0 {
    void Fin_6383E0();
    void *DeletingDtor(unsigned char f);
};
// 6383E0 GlobePedestalProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C6383E0::DeletingDtor(unsigned char f) {
    Fin_6383E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6383E0::Fin_6383E0() {}

struct C63AC30 {
    void Fin_63AC30();
    void *DeletingDtor(unsigned char f);
};
// 63AC30 CrystalBallEffect::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63AC30::DeletingDtor(unsigned char f) {
    Fin_63AC30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63AC30::Fin_63AC30() {}

struct C63ACF0 {
    void Fin_63ACF0();
    void *DeletingDtor(unsigned char f);
};
// 63ACF0 AnimateWindmill::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63ACF0::DeletingDtor(unsigned char f) {
    Fin_63ACF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63ACF0::Fin_63ACF0() {}

struct C654430 {
    void Fin_654430();
    void *DeletingDtor(unsigned char f);
};
// 654430 PuzzleTimerProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C654430::DeletingDtor(unsigned char f) {
    Fin_654430();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C654430::Fin_654430() {}

struct C655C60 {
    void Fin_655C60();
    void *DeletingDtor(unsigned char f);
};
// 655C60 AnimateClockProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C655C60::DeletingDtor(unsigned char f) {
    Fin_655C60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C655C60::Fin_655C60() {}

struct C655D00 {
    void Fin_655D00();
    void *DeletingDtor(unsigned char f);
};
// 655D00 UseMortarProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C655D00::DeletingDtor(unsigned char f) {
    Fin_655D00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C655D00::Fin_655D00() {}

struct C656010 {
    void Fin_656010();
    void *DeletingDtor(unsigned char f);
};
// 656010 AnimateBellowsProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C656010::DeletingDtor(unsigned char f) {
    Fin_656010();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C656010::Fin_656010() {}

struct C657E90 {
    void Fin_657E90();
    void *DeletingDtor(unsigned char f);
};
// 657E90 FireMissleProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C657E90::DeletingDtor(unsigned char f) {
    Fin_657E90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C657E90::Fin_657E90() {}

struct C659910 {
    void Fin_659910();
    void *DeletingDtor(unsigned char f);
};
// 659910 UseContainerProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C659910::DeletingDtor(unsigned char f) {
    Fin_659910();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C659910::Fin_659910() {}

struct C4BD9C0 {
    void Fin_4BD9C0();
    void *DeletingDtor(unsigned char f);
};
// 4BD9C0 ObjectGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C4BD9C0::DeletingDtor(unsigned char f) {
    Fin_4BD9C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4BD9C0::Fin_4BD9C0() {}

struct C4E3950 {
    void Fin_4E3950();
    void *DeletingDtor(unsigned char f);
};
// 4E3950 MeshLoadJob::DeletingDtor: Destroys a job for the mesh load thread.
void *C4E3950::DeletingDtor(unsigned char f) {
    Fin_4E3950();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4E3950::Fin_4E3950() {}

struct C4E43B0 {
    void Fin_4E43B0();
    void *DeletingDtor(unsigned char f);
};
// 4E43B0 AppearanceLoadJob::DeletingDtor: Destroys a job for the appearance thread.
void *C4E43B0::DeletingDtor(unsigned char f) {
    Fin_4E43B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4E43B0::Fin_4E43B0() {}

struct C50C260 {
    void Fin_50C260();
    void *DeletingDtor(unsigned char f);
};
// 50C260 EffectForce::DeletingDtor: Runs the destructor and frees the force if asked.
void *C50C260::DeletingDtor(unsigned char f) {
    Fin_50C260();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C50C260::Fin_50C260() {}

struct C5357B0 {
    void Fin_5357B0();
    void *DeletingDtor(unsigned char f);
};
// 5357B0 MusicNode::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5357B0::DeletingDtor(unsigned char f) {
    Fin_5357B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5357B0::Fin_5357B0() {}

struct C40E530 {
    void Fin_40E530();
    void *DeletingDtor(unsigned char f);
};
// 40E530 MasterActivityTouchGetPutItem::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40E530::DeletingDtor(unsigned char f) {
    Fin_40E530();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40E530::Fin_40E530() {}

struct C416220 {
    void Fin_416220();
    void *DeletingDtor(unsigned char f);
};
// 416220 AvatarAnimCon::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C416220::DeletingDtor(unsigned char f) {
    Fin_416220();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C416220::Fin_416220() {}

struct C4186A0 {
    void Fin_4186A0();
    void *DeletingDtor(unsigned char f);
};
// 4186A0 AvatarDeathProcess::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4186A0::DeletingDtor(unsigned char f) {
    Fin_4186A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4186A0::Fin_4186A0() {}

struct C4188B0 {
    void Fin_4188B0();
    void *DeletingDtor(unsigned char f);
};
// 4188B0 AvatarMovementCon::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C4188B0::DeletingDtor(unsigned char f) {
    Fin_4188B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4188B0::Fin_4188B0() {}

struct C42A3C0 {
    void Fin_42A3C0();
    void *DeletingDtor(unsigned char f);
};
// 42A3C0 DoublyLinkedListNode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42A3C0::DeletingDtor(unsigned char f) {
    Fin_42A3C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42A3C0::Fin_42A3C0() {}

struct C43C330 {
    void Fin_43C330();
    void *DeletingDtor(unsigned char f);
};
// 43C330 AI_Base::DeletingDtor: Runs the destructor and frees the object if bit 0 of the flag is set; returns this.
void *C43C330::DeletingDtor(unsigned char f) {
    Fin_43C330();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C43C330::Fin_43C330() {}

struct C4B09A0 {
    void Fin_4B09A0();
    void *DeletingDtor(unsigned char f);
};
// 4B09A0 NewItemMover::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4B09A0::DeletingDtor(unsigned char f) {
    Fin_4B09A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B09A0::Fin_4B09A0() {}

struct C4B22A0 {
    void Fin_4B22A0();
    void *DeletingDtor(unsigned char f);
};
// 4B22A0 FadeOutItemProcess::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4B22A0::DeletingDtor(unsigned char f) {
    Fin_4B22A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B22A0::Fin_4B22A0() {}

struct C4B2FB0 {
    void Fin_4B2FB0();
    void *DeletingDtor(unsigned char f);
};
// 4B2FB0 FadeInItemProcess::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4B2FB0::DeletingDtor(unsigned char f) {
    Fin_4B2FB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B2FB0::Fin_4B2FB0() {}

struct C4B3FD0 {
    void Fin_4B3FD0();
    void *DeletingDtor(unsigned char f);
};
// 4B3FD0 BeeLinePathFind::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4B3FD0::DeletingDtor(unsigned char f) {
    Fin_4B3FD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B3FD0::Fin_4B3FD0() {}

struct C4F4D40 {
    void Fin_4F4D40();
    void *DeletingDtor(unsigned char f);
};
// 4F4D40 NPCMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4F4D40::DeletingDtor(unsigned char f) {
    Fin_4F4D40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F4D40::Fin_4F4D40() {}

struct C5050F0 {
    void Fin_5050F0();
    void *DeletingDtor(unsigned char f);
};
// 5050F0 MarkerPath::DeletingDtor: Runs the destructor and frees the track if asked.
void *C5050F0::DeletingDtor(unsigned char f) {
    Fin_5050F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5050F0::Fin_5050F0() {}

struct C54A510 {
    void Fin_54A510();
    void *DeletingDtor(unsigned char f);
};
// 54A510 MapChanger::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54A510::DeletingDtor(unsigned char f) {
    Fin_54A510();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54A510::Fin_54A510() {}

struct C54A7C0 {
    void Fin_54A7C0();
    void *DeletingDtor(unsigned char f);
};
// 54A7C0 ItemMover::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54A7C0::DeletingDtor(unsigned char f) {
    Fin_54A7C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54A7C0::Fin_54A7C0() {}

struct C54B150 {
    void Fin_54B150();
    void *DeletingDtor(unsigned char f);
};
// 54B150 AbsItemMover::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54B150::DeletingDtor(unsigned char f) {
    Fin_54B150();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54B150::Fin_54B150() {}

struct C54B810 {
    void Fin_54B810();
    void *DeletingDtor(unsigned char f);
};
// 54B810 PathEggFollower::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54B810::DeletingDtor(unsigned char f) {
    Fin_54B810();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54B810::Fin_54B810() {}

struct C54C3C0 {
    void Fin_54C3C0();
    void *DeletingDtor(unsigned char f);
};
// 54C3C0 FloatingItem::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54C3C0::DeletingDtor(unsigned char f) {
    Fin_54C3C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54C3C0::Fin_54C3C0() {}

struct C54CA30 {
    void Fin_54CA30();
    void *DeletingDtor(unsigned char f);
};
// 54CA30 ItemTurner::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54CA30::DeletingDtor(unsigned char f) {
    Fin_54CA30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54CA30::Fin_54CA30() {}

struct C54D3C0 {
    void Fin_54D3C0();
    void *DeletingDtor(unsigned char f);
};
// 54D3C0 FadeItem::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54D3C0::DeletingDtor(unsigned char f) {
    Fin_54D3C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54D3C0::Fin_54D3C0() {}

struct C54DB60 {
    void Fin_54DB60();
    void *DeletingDtor(unsigned char f);
};
// 54DB60 ScaleItem::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54DB60::DeletingDtor(unsigned char f) {
    Fin_54DB60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54DB60::Fin_54DB60() {}

struct C61E420 {
    void Fin_61E420();
    void *DeletingDtor(unsigned char f);
};
// 61E420 ConversationAnimationProcess::DeletingDtor: Deleting destructor of the gesture process.
void *C61E420::DeletingDtor(unsigned char f) {
    Fin_61E420();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E420::Fin_61E420() {}

struct C61E480 {
    void Fin_61E480();
    void *DeletingDtor(unsigned char f);
};
// 61E480 ConversationProcess::DeletingDtor: Deleting destructor of the conversation base class.
void *C61E480::DeletingDtor(unsigned char f) {
    Fin_61E480();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E480::Fin_61E480() {}

struct C61E690 {
    void Fin_61E690();
    void *DeletingDtor(unsigned char f);
};
// 61E690 FlipItemProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E690::DeletingDtor(unsigned char f) {
    Fin_61E690();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E690::Fin_61E690() {}

struct C6401F0 {
    void Fin_6401F0();
    void *DeletingDtor(unsigned char f);
};
// 6401F0 SpellDeath::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C6401F0::DeletingDtor(unsigned char f) {
    Fin_6401F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6401F0::Fin_6401F0() {}

struct C640240 {
    void Fin_640240();
    void *DeletingDtor(unsigned char f);
};
// 640240 SpellInvis::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C640240::DeletingDtor(unsigned char f) {
    Fin_640240();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C640240::Fin_640240() {}

struct C640380 {
    void Fin_640380();
    void *DeletingDtor(unsigned char f);
};
// 640380 SpellRingOfFire::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C640380::DeletingDtor(unsigned char f) {
    Fin_640380();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C640380::Fin_640380() {}

struct C6403D0 {
    void Fin_6403D0();
    void *DeletingDtor(unsigned char f);
};
// 6403D0 SpellManaBreath::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C6403D0::DeletingDtor(unsigned char f) {
    Fin_6403D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6403D0::Fin_6403D0() {}

struct C642E50 {
    void Fin_642E50();
    void *DeletingDtor(unsigned char f);
};
// 642E50 SpellCrystalBarrier::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C642E50::DeletingDtor(unsigned char f) {
    Fin_642E50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C642E50::Fin_642E50() {}

struct C642EA0 {
    void Fin_642EA0();
    void *DeletingDtor(unsigned char f);
};
// 642EA0 SpellLightningBolt::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C642EA0::DeletingDtor(unsigned char f) {
    Fin_642EA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C642EA0::Fin_642EA0() {}

struct C642F70 {
    void Fin_642F70();
    void *DeletingDtor(unsigned char f);
};
// 642F70 SpellInfernalArmor::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C642F70::DeletingDtor(unsigned char f) {
    Fin_642F70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C642F70::Fin_642F70() {}

struct C642FE0 {
    void Fin_642FE0();
    void *DeletingDtor(unsigned char f);
};
// 642FE0 SpellCure::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C642FE0::DeletingDtor(unsigned char f) {
    Fin_642FE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C642FE0::Fin_642FE0() {}

struct C645BC0 {
    void Fin_645BC0();
    void *DeletingDtor(unsigned char f);
};
// 645BC0 SpellStone::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C645BC0::DeletingDtor(unsigned char f) {
    Fin_645BC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C645BC0::Fin_645BC0() {}

struct C645C40 {
    void Fin_645C40();
    void *DeletingDtor(unsigned char f);
};
// 645C40 BlowItems::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C645C40::DeletingDtor(unsigned char f) {
    Fin_645C40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C645C40::Fin_645C40() {}

struct C645CE0 {
    void Fin_645CE0();
    void *DeletingDtor(unsigned char f);
};
// 645CE0 SpellGust::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C645CE0::DeletingDtor(unsigned char f) {
    Fin_645CE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C645CE0::Fin_645CE0() {}

struct C645D30 {
    void Fin_645D30();
    void *DeletingDtor(unsigned char f);
};
// 645D30 SpellIgnite::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C645D30::DeletingDtor(unsigned char f) {
    Fin_645D30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C645D30::Fin_645D30() {}

struct C645D80 {
    void Fin_645D80();
    void *DeletingDtor(unsigned char f);
};
// 645D80 SpellDouse::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C645D80::DeletingDtor(unsigned char f) {
    Fin_645D80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C645D80::Fin_645D80() {}

struct C645DD0 {
    void Fin_645DD0();
    void *DeletingDtor(unsigned char f);
};
// 645DD0 SpellBigStone::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C645DD0::DeletingDtor(unsigned char f) {
    Fin_645DD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C645DD0::Fin_645DD0() {}

struct C646110 {
    void Fin_646110();
    void *DeletingDtor(unsigned char f);
};
// 646110 SpellArmageddon::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C646110::DeletingDtor(unsigned char f) {
    Fin_646110();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C646110::Fin_646110() {}

struct C6487E0 {
    void Fin_6487E0();
    void *DeletingDtor(unsigned char f);
};
// 6487E0 SpellEarthquake::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C6487E0::DeletingDtor(unsigned char f) {
    Fin_6487E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6487E0::Fin_6487E0() {}

struct C648850 {
    void Fin_648850();
    void *DeletingDtor(unsigned char f);
};
// 648850 SpellLightningStorm::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C648850::DeletingDtor(unsigned char f) {
    Fin_648850();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C648850::Fin_648850() {}

struct C648900 {
    void Fin_648900();
    void *DeletingDtor(unsigned char f);
};
// 648900 SpellInferno::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C648900::DeletingDtor(unsigned char f) {
    Fin_648900();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C648900::Fin_648900() {}

struct C648970 {
    void Fin_648970();
    void *DeletingDtor(unsigned char f);
};
// 648970 SpellAcidRain::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C648970::DeletingDtor(unsigned char f) {
    Fin_648970();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C648970::Fin_648970() {}

struct C648990 {
    void Fin_648990();
    void *DeletingDtor(unsigned char f);
};
// 648990 SpellFailure::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C648990::DeletingDtor(unsigned char f) {
    Fin_648990();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C648990::Fin_648990() {}

struct C64A4D0 {
    void Fin_64A4D0();
    void *DeletingDtor(unsigned char f);
};
// 64A4D0 SpellTimeStop::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64A4D0::DeletingDtor(unsigned char f) {
    Fin_64A4D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64A4D0::Fin_64A4D0() {}

struct C64A530 {
    void Fin_64A530();
    void *DeletingDtor(unsigned char f);
};
// 64A530 SpellTeleport::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64A530::DeletingDtor(unsigned char f) {
    Fin_64A530();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64A530::Fin_64A530() {}

struct C64A5A0 {
    void Fin_64A5A0();
    void *DeletingDtor(unsigned char f);
};
// 64A5A0 SpellSummonDeamon::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64A5A0::DeletingDtor(unsigned char f) {
    Fin_64A5A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64A5A0::Fin_64A5A0() {}

struct C64A5E0 {
    void Fin_64A5E0();
    void *DeletingDtor(unsigned char f);
};
// 64A5E0 SpellFrostStorm::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64A5E0::DeletingDtor(unsigned char f) {
    Fin_64A5E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64A5E0::Fin_64A5E0() {}

struct C64C0F0 {
    void Fin_64C0F0();
    void *DeletingDtor(unsigned char f);
};
// 64C0F0 SpellSummonUndead::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64C0F0::DeletingDtor(unsigned char f) {
    Fin_64C0F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64C0F0::Fin_64C0F0() {}

struct C64C130 {
    void Fin_64C130();
    void *DeletingDtor(unsigned char f);
};
// 64C130 SpellLevitate::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64C130::DeletingDtor(unsigned char f) {
    Fin_64C130();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64C130::Fin_64C130() {}

struct C64C1F0 {
    void Fin_64C1F0();
    void *DeletingDtor(unsigned char f);
};
// 64C1F0 SpellFlameThrower::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64C1F0::DeletingDtor(unsigned char f) {
    Fin_64C1F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64C1F0::Fin_64C1F0() {}

struct C64C2D0 {
    void Fin_64C2D0();
    void *DeletingDtor(unsigned char f);
};
// 64C2D0 SpellFullHeal::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64C2D0::DeletingDtor(unsigned char f) {
    Fin_64C2D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64C2D0::Fin_64C2D0() {}

struct C64E090 {
    void Fin_64E090();
    void *DeletingDtor(unsigned char f);
};
// 64E090 SpellEtherealSight::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64E090::DeletingDtor(unsigned char f) {
    Fin_64E090();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64E090::Fin_64E090() {}

struct C64E0D0 {
    void Fin_64E0D0();
    void *DeletingDtor(unsigned char f);
};
// 64E0D0 SpellDay::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64E0D0::DeletingDtor(unsigned char f) {
    Fin_64E0D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64E0D0::Fin_64E0D0() {}

struct C64E120 {
    void Fin_64E120();
    void *DeletingDtor(unsigned char f);
};
// 64E120 SpellFreeze::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64E120::DeletingDtor(unsigned char f) {
    Fin_64E120();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64E120::Fin_64E120() {}

struct C64FFC0 {
    void Fin_64FFC0();
    void *DeletingDtor(unsigned char f);
};
// 64FFC0 SpellMeteorite::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64FFC0::DeletingDtor(unsigned char f) {
    Fin_64FFC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64FFC0::Fin_64FFC0() {}

struct C650030 {
    void Fin_650030();
    void *DeletingDtor(unsigned char f);
};
// 650030 SpellWizardEye::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C650030::DeletingDtor(unsigned char f) {
    Fin_650030();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C650030::Fin_650030() {}

struct C650070 {
    void Fin_650070();
    void *DeletingDtor(unsigned char f);
};
// 650070 SpellFireball::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C650070::DeletingDtor(unsigned char f) {
    Fin_650070();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C650070::Fin_650070() {}

struct C6500E0 {
    void Fin_6500E0();
    void *DeletingDtor(unsigned char f);
};
// 6500E0 SpellFog::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C6500E0::DeletingDtor(unsigned char f) {
    Fin_6500E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6500E0::Fin_6500E0() {}

struct C652480 {
    void Fin_652480();
    void *DeletingDtor(unsigned char f);
};
// 652480 SpellCreateReagents::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C652480::DeletingDtor(unsigned char f) {
    Fin_652480();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C652480::Fin_652480() {}

struct C6524D0 {
    void Fin_6524D0();
    void *DeletingDtor(unsigned char f);
};
// 6524D0 SpellTelekinesis::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C6524D0::DeletingDtor(unsigned char f) {
    Fin_6524D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6524D0::Fin_6524D0() {}

struct C652560 {
    void Fin_652560();
    void *DeletingDtor(unsigned char f);
};
// 652560 SpellLightHeal::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C652560::DeletingDtor(unsigned char f) {
    Fin_652560();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C652560::Fin_652560() {}

struct C65F850 {
    void Fin_65F850();
    void *DeletingDtor(unsigned char f);
};
// 65F850 MalchirConversationProcess::DeletingDtor: Deleting destructor of the conversation of Malchir.
void *C65F850::DeletingDtor(unsigned char f) {
    Fin_65F850();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65F850::Fin_65F850() {}

struct C660610 {
    void Fin_660610();
    void *DeletingDtor(unsigned char f);
};
// 660610 DupreGhostConversationProcess::DeletingDtor: Deleting destructor of the conversation of DupreGhost.
void *C660610::DeletingDtor(unsigned char f) {
    Fin_660610();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C660610::Fin_660610() {}

struct C6610F0 {
    void Fin_6610F0();
    void *DeletingDtor(unsigned char f);
};
// 6610F0 ShrineHumilityConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineHumility.
void *C6610F0::DeletingDtor(unsigned char f) {
    Fin_6610F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6610F0::Fin_6610F0() {}

struct C661FD0 {
    void Fin_661FD0();
    void *DeletingDtor(unsigned char f);
};
// 661FD0 KatrinaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Katrina.
void *C661FD0::DeletingDtor(unsigned char f) {
    Fin_661FD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C661FD0::Fin_661FD0() {}

struct C663870 {
    void Fin_663870();
    void *DeletingDtor(unsigned char f);
};
// 663870 YastarConversationProcess::DeletingDtor: Deleting destructor of the conversation of Yastar.
void *C663870::DeletingDtor(unsigned char f) {
    Fin_663870();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C663870::Fin_663870() {}

struct C664220 {
    void Fin_664220();
    void *DeletingDtor(unsigned char f);
};
// 664220 ZhahConversationProcess::DeletingDtor: Deleting destructor of the conversation of Zhah.
void *C664220::DeletingDtor(unsigned char f) {
    Fin_664220();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C664220::Fin_664220() {}

struct C6645B0 {
    void Fin_6645B0();
    void *DeletingDtor(unsigned char f);
};
// 6645B0 WislemConversationProcess::DeletingDtor: Deleting destructor of the conversation of Wislem.
void *C6645B0::DeletingDtor(unsigned char f) {
    Fin_6645B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6645B0::Fin_6645B0() {}

struct C6655D0 {
    void Fin_6655D0();
    void *DeletingDtor(unsigned char f);
};
// 6655D0 VoreshConversationProcess::DeletingDtor: Deleting destructor of the conversation of Voresh.
void *C6655D0::DeletingDtor(unsigned char f) {
    Fin_6655D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6655D0::Fin_6655D0() {}

struct C666230 {
    void Fin_666230();
    void *DeletingDtor(unsigned char f);
};
// 666230 ValkadeshConversationProcess::DeletingDtor: Deleting destructor of the conversation of Valkadesh.
void *C666230::DeletingDtor(unsigned char f) {
    Fin_666230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C666230::Fin_666230() {}

struct C6670B0 {
    void Fin_6670B0();
    void *DeletingDtor(unsigned char f);
};
// 6670B0 NamelessConversationProcess::DeletingDtor: Deleting destructor of the conversation of Nameless.
void *C6670B0::DeletingDtor(unsigned char f) {
    Fin_6670B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6670B0::Fin_6670B0() {}

struct C667AB0 {
    void Fin_667AB0();
    void *DeletingDtor(unsigned char f);
};
// 667AB0 GrondConversationProcess::DeletingDtor: Deleting destructor of the conversation of Grond.
void *C667AB0::DeletingDtor(unsigned char f) {
    Fin_667AB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C667AB0::Fin_667AB0() {}

struct C668530 {
    void Fin_668530();
    void *DeletingDtor(unsigned char f);
};
// 668530 GenericGargoyleGuardConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericGargoyleGuard.
void *C668530::DeletingDtor(unsigned char f) {
    Fin_668530();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C668530::Fin_668530() {}

struct C6689D0 {
    void Fin_6689D0();
    void *DeletingDtor(unsigned char f);
};
// 6689D0 GenericGargoyleConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericGargoyle.
void *C6689D0::DeletingDtor(unsigned char f) {
    Fin_6689D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6689D0::Fin_6689D0() {}

struct C668D20 {
    void Fin_668D20();
    void *DeletingDtor(unsigned char f);
};
// 668D20 ExferlemConversationProcess::DeletingDtor: Deleting destructor of the conversation of Exferlem.
void *C668D20::DeletingDtor(unsigned char f) {
    Fin_668D20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C668D20::Fin_668D20() {}

struct C669940 {
    void Fin_669940();
    void *DeletingDtor(unsigned char f);
};
// 669940 TalorniaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Talornia.
void *C669940::DeletingDtor(unsigned char f) {
    Fin_669940();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C669940::Fin_669940() {}

struct C66A540 {
    void Fin_66A540();
    void *DeletingDtor(unsigned char f);
};
// 66A540 SapheraConversationProcess::DeletingDtor: Deleting destructor of the conversation of Saphera.
void *C66A540::DeletingDtor(unsigned char f) {
    Fin_66A540();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66A540::Fin_66A540() {}

struct C66B0A0 {
    void Fin_66B0A0();
    void *DeletingDtor(unsigned char f);
};
// 66B0A0 MollyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Molly.
void *C66B0A0::DeletingDtor(unsigned char f) {
    Fin_66B0A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66B0A0::Fin_66B0A0() {}

struct C66BA70 {
    void Fin_66BA70();
    void *DeletingDtor(unsigned char f);
};
// 66BA70 DartaneConversationProcess::DeletingDtor: Deleting destructor of the conversation of Dartane.
void *C66BA70::DeletingDtor(unsigned char f) {
    Fin_66BA70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66BA70::Fin_66BA70() {}

struct C66C020 {
    void Fin_66C020();
    void *DeletingDtor(unsigned char f);
};
// 66C020 BaneConversationProcess::DeletingDtor: Deleting destructor of the conversation of Bane.
void *C66C020::DeletingDtor(unsigned char f) {
    Fin_66C020();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66C020::Fin_66C020() {}

struct C66CBE0 {
    void Fin_66CBE0();
    void *DeletingDtor(unsigned char f);
};
// 66CBE0 AdreannaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Adreanna.
void *C66CBE0::DeletingDtor(unsigned char f) {
    Fin_66CBE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66CBE0::Fin_66CBE0() {}

struct C66E090 {
    void Fin_66E090();
    void *DeletingDtor(unsigned char f);
};
// 66E090 WyrmguardDamonConversationProcess::DeletingDtor: Deleting destructor of the conversation of WyrmguardDamon.
void *C66E090::DeletingDtor(unsigned char f) {
    Fin_66E090();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66E090::Fin_66E090() {}

struct C66E380 {
    void Fin_66E380();
    void *DeletingDtor(unsigned char f);
};
// 66E380 WorldTravelerGenericMaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of WorldTravelerGenericMale.
void *C66E380::DeletingDtor(unsigned char f) {
    Fin_66E380();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66E380::Fin_66E380() {}

struct C66E960 {
    void Fin_66E960();
    void *DeletingDtor(unsigned char f);
};
// 66E960 WorldTravelerGenericFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of WorldTravelerGenericFemale.
void *C66E960::DeletingDtor(unsigned char f) {
    Fin_66E960();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66E960::Fin_66E960() {}

struct C66EE30 {
    void Fin_66EE30();
    void *DeletingDtor(unsigned char f);
};
// 66EE30 YerffoegConversationProcess::DeletingDtor: Deleting destructor of the conversation of Yerffoeg.
void *C66EE30::DeletingDtor(unsigned char f) {
    Fin_66EE30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66EE30::Fin_66EE30() {}

struct C66F950 {
    void Fin_66F950();
    void *DeletingDtor(unsigned char f);
};
// 66F950 UmbertoConversationProcess::DeletingDtor: Deleting destructor of the conversation of Umberto.
void *C66F950::DeletingDtor(unsigned char f) {
    Fin_66F950();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C66F950::Fin_66F950() {}

struct C6704F0 {
    void Fin_6704F0();
    void *DeletingDtor(unsigned char f);
};
// 6704F0 StephenConversationProcess::DeletingDtor: Deleting destructor of the conversation of Stephen.
void *C6704F0::DeletingDtor(unsigned char f) {
    Fin_6704F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6704F0::Fin_6704F0() {}

struct C670DE0 {
    void Fin_670DE0();
    void *DeletingDtor(unsigned char f);
};
// 670DE0 ShrineSpiritualityConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineSpirituality.
void *C670DE0::DeletingDtor(unsigned char f) {
    Fin_670DE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C670DE0::Fin_670DE0() {}

struct C671C80 {
    void Fin_671C80();
    void *DeletingDtor(unsigned char f);
};
// 671C80 ShaminoVoiceConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShaminoVoice.
void *C671C80::DeletingDtor(unsigned char f) {
    Fin_671C80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C671C80::Fin_671C80() {}

struct C672FA0 {
    void Fin_672FA0();
    void *DeletingDtor(unsigned char f);
};
// 672FA0 ShaminoConversationProcess::DeletingDtor: Deleting destructor of the conversation of Shamino.
void *C672FA0::DeletingDtor(unsigned char f) {
    Fin_672FA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C672FA0::Fin_672FA0() {}

struct C6743B0 {
    void Fin_6743B0();
    void *DeletingDtor(unsigned char f);
};
// 6743B0 SentinelConversationProcess::DeletingDtor: Deleting destructor of the conversation of Sentinel.
void *C6743B0::DeletingDtor(unsigned char f) {
    Fin_6743B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6743B0::Fin_6743B0() {}

struct C674B80 {
    void Fin_674B80();
    void *DeletingDtor(unsigned char f);
};
// 674B80 RestlessSpiritConversationProcess::DeletingDtor: Deleting destructor of the conversation of RestlessSpirit.
void *C674B80::DeletingDtor(unsigned char f) {
    Fin_674B80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C674B80::Fin_674B80() {}

struct C675330 {
    void Fin_675330();
    void *DeletingDtor(unsigned char f);
};
// 675330 RavenCourtConversationProcess::DeletingDtor: Deleting destructor of the conversation of RavenCourt.
void *C675330::DeletingDtor(unsigned char f) {
    Fin_675330();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C675330::Fin_675330() {}

struct C675720 {
    void Fin_675720();
    void *DeletingDtor(unsigned char f);
};
// 675720 RavenDressConversationProcess::DeletingDtor: Deleting destructor of the conversation of RavenDress.
void *C675720::DeletingDtor(unsigned char f) {
    Fin_675720();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C675720::Fin_675720() {}

struct C675F90 {
    void Fin_675F90();
    void *DeletingDtor(unsigned char f);
};
// 675F90 RavenConversationProcess::DeletingDtor: Deleting destructor of the conversation of Raven.
void *C675F90::DeletingDtor(unsigned char f) {
    Fin_675F90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C675F90::Fin_675F90() {}

struct C67DAB0 {
    void Fin_67DAB0();
    void *DeletingDtor(unsigned char f);
};
// 67DAB0 RandConversationProcess::DeletingDtor: Deleting destructor of the conversation of Rand.
void *C67DAB0::DeletingDtor(unsigned char f) {
    Fin_67DAB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C67DAB0::Fin_67DAB0() {}

struct C67E000 {
    void Fin_67E000();
    void *DeletingDtor(unsigned char f);
};
// 67E000 MathisConversationProcess::DeletingDtor: Deleting destructor of the conversation of Mathis.
void *C67E000::DeletingDtor(unsigned char f) {
    Fin_67E000();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C67E000::Fin_67E000() {}

struct C67F6C0 {
    void Fin_67F6C0();
    void *DeletingDtor(unsigned char f);
};
// 67F6C0 MariaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Maria.
void *C67F6C0::DeletingDtor(unsigned char f) {
    Fin_67F6C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C67F6C0::Fin_67F6C0() {}

struct C6802A0 {
    void Fin_6802A0();
    void *DeletingDtor(unsigned char f);
};
// 6802A0 MarekConversationProcess::DeletingDtor: Deleting destructor of the conversation of Marek.
void *C6802A0::DeletingDtor(unsigned char f) {
    Fin_6802A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6802A0::Fin_6802A0() {}

struct C681560 {
    void Fin_681560();
    void *DeletingDtor(unsigned char f);
};
// 681560 LyssaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lyssa.
void *C681560::DeletingDtor(unsigned char f) {
    Fin_681560();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C681560::Fin_681560() {}

struct C6820C0 {
    void Fin_6820C0();
    void *DeletingDtor(unsigned char f);
};
// 6820C0 LotharConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lothar.
void *C6820C0::DeletingDtor(unsigned char f) {
    Fin_6820C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6820C0::Fin_6820C0() {}

struct C683000 {
    void Fin_683000();
    void *DeletingDtor(unsigned char f);
};
// 683000 KhelerethConversationProcess::DeletingDtor: Deleting destructor of the conversation of Khelereth.
void *C683000::DeletingDtor(unsigned char f) {
    Fin_683000();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C683000::Fin_683000() {}

struct C683550 {
    void Fin_683550();
    void *DeletingDtor(unsigned char f);
};
// 683550 JuliaGhostConversationProcess::DeletingDtor: Deleting destructor of the conversation of JuliaGhost.
void *C683550::DeletingDtor(unsigned char f) {
    Fin_683550();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C683550::Fin_683550() {}

struct C683870 {
    void Fin_683870();
    void *DeletingDtor(unsigned char f);
};
// 683870 JuliaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Julia.
void *C683870::DeletingDtor(unsigned char f) {
    Fin_683870();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C683870::Fin_683870() {}

struct C683FF0 {
    void Fin_683FF0();
    void *DeletingDtor(unsigned char f);
};
// 683FF0 JaanaGhostConversationProcess::DeletingDtor: Deleting destructor of the conversation of JaanaGhost.
void *C683FF0::DeletingDtor(unsigned char f) {
    Fin_683FF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C683FF0::Fin_683FF0() {}

struct C684630 {
    void Fin_684630();
    void *DeletingDtor(unsigned char f);
};
// 684630 JaanaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Jaana.
void *C684630::DeletingDtor(unsigned char f) {
    Fin_684630();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C684630::Fin_684630() {}

struct C684BF0 {
    void Fin_684BF0();
    void *DeletingDtor(unsigned char f);
};
// 684BF0 HawkwindConversationProcess::DeletingDtor: Deleting destructor of the conversation of Hawkwind.
void *C684BF0::DeletingDtor(unsigned char f) {
    Fin_684BF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C684BF0::Fin_684BF0() {}

struct C6867C0 {
    void Fin_6867C0();
    void *DeletingDtor(unsigned char f);
};
// 6867C0 GroldekConversationProcess::DeletingDtor: Deleting destructor of the conversation of Groldek.
void *C6867C0::DeletingDtor(unsigned char f) {
    Fin_6867C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6867C0::Fin_6867C0() {}

struct C686D30 {
    void Fin_686D30();
    void *DeletingDtor(unsigned char f);
};
// 686D30 GuardianConversationProcess::DeletingDtor: Deleting destructor of the conversation of Guardian.
void *C686D30::DeletingDtor(unsigned char f) {
    Fin_686D30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C686D30::Fin_686D30() {}

struct C6877C0 {
    void Fin_6877C0();
    void *DeletingDtor(unsigned char f);
};
// 6877C0 GeoffreyGhostConversationProcess::DeletingDtor: Deleting destructor of the conversation of GeoffreyGhost.
void *C6877C0::DeletingDtor(unsigned char f) {
    Fin_6877C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6877C0::Fin_6877C0() {}

struct C687CB0 {
    void Fin_687CB0();
    void *DeletingDtor(unsigned char f);
};
// 687CB0 GeoffreyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Geoffrey.
void *C687CB0::DeletingDtor(unsigned char f) {
    Fin_687CB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C687CB0::Fin_687CB0() {}

struct C688090 {
    void Fin_688090();
    void *DeletingDtor(unsigned char f);
};
// 688090 GypsyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Gypsy.
void *C688090::DeletingDtor(unsigned char f) {
    Fin_688090();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C688090::Fin_688090() {}

struct C68A090 {
    void Fin_68A090();
    void *DeletingDtor(unsigned char f);
};
// 68A090 GenericWyrmguardConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericWyrmguard.
void *C68A090::DeletingDtor(unsigned char f) {
    Fin_68A090();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68A090::Fin_68A090() {}

struct C68A420 {
    void Fin_68A420();
    void *DeletingDtor(unsigned char f);
};
// 68A420 GenericWrongPrisonerConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericWrongPrisoner.
void *C68A420::DeletingDtor(unsigned char f) {
    Fin_68A420();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68A420::Fin_68A420() {}

struct C68A6A0 {
    void Fin_68A6A0();
    void *DeletingDtor(unsigned char f);
};
// 68A6A0 GenericWrongGuardConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericWrongGuard.
void *C68A6A0::DeletingDtor(unsigned char f) {
    Fin_68A6A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68A6A0::Fin_68A6A0() {}

struct C68ABB0 {
    void Fin_68ABB0();
    void *DeletingDtor(unsigned char f);
};
// 68ABB0 GenericPeasantMaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericPeasantMale.
void *C68ABB0::DeletingDtor(unsigned char f) {
    Fin_68ABB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68ABB0::Fin_68ABB0() {}

struct C68B100 {
    void Fin_68B100();
    void *DeletingDtor(unsigned char f);
};
// 68B100 GenericPeasantFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericPeasantFemale.
void *C68B100::DeletingDtor(unsigned char f) {
    Fin_68B100();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68B100::Fin_68B100() {}

struct C68B740 {
    void Fin_68B740();
    void *DeletingDtor(unsigned char f);
};
// 68B740 GenericMinerConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericMiner.
void *C68B740::DeletingDtor(unsigned char f) {
    Fin_68B740();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68B740::Fin_68B740() {}

struct C68BC80 {
    void Fin_68BC80();
    void *DeletingDtor(unsigned char f);
};
// 68BC80 GenericGhost2ConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericGhost2.
void *C68BC80::DeletingDtor(unsigned char f) {
    Fin_68BC80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68BC80::Fin_68BC80() {}

struct C68BF00 {
    void Fin_68BF00();
    void *DeletingDtor(unsigned char f);
};
// 68BF00 GenericGhost1ConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericGhost1.
void *C68BF00::DeletingDtor(unsigned char f) {
    Fin_68BF00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68BF00::Fin_68BF00() {}

struct C68C180 {
    void Fin_68C180();
    void *DeletingDtor(unsigned char f);
};
// 68C180 GenericGuardConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericGuard.
void *C68C180::DeletingDtor(unsigned char f) {
    Fin_68C180();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68C180::Fin_68C180() {}

struct C68C790 {
    void Fin_68C790();
    void *DeletingDtor(unsigned char f);
};
// 68C790 GenericCultMemberConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericCultMember.
void *C68C790::DeletingDtor(unsigned char f) {
    Fin_68C790();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68C790::Fin_68C790() {}

struct C68CB20 {
    void Fin_68CB20();
    void *DeletingDtor(unsigned char f);
};
// 68CB20 GenericChildMaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericChildMale.
void *C68CB20::DeletingDtor(unsigned char f) {
    Fin_68CB20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68CB20::Fin_68CB20() {}

struct C68D180 {
    void Fin_68D180();
    void *DeletingDtor(unsigned char f);
};
// 68D180 GenericChildFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericChildFemale.
void *C68D180::DeletingDtor(unsigned char f) {
    Fin_68D180();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68D180::Fin_68D180() {}

struct C68D720 {
    void Fin_68D720();
    void *DeletingDtor(unsigned char f);
};
// 68D720 GendryConversationProcess::DeletingDtor: Deleting destructor of the conversation of Gendry.
void *C68D720::DeletingDtor(unsigned char f) {
    Fin_68D720();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68D720::Fin_68D720() {}

struct C68D9A0 {
    void Fin_68D9A0();
    void *DeletingDtor(unsigned char f);
};
// 68D9A0 EveConversationProcess::DeletingDtor: Deleting destructor of the conversation of Eve.
void *C68D9A0::DeletingDtor(unsigned char f) {
    Fin_68D9A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68D9A0::Fin_68D9A0() {}

struct C68DD00 {
    void Fin_68DD00();
    void *DeletingDtor(unsigned char f);
};
// 68DD00 ElizabethConversationProcess::DeletingDtor: Deleting destructor of the conversation of Elizabeth.
void *C68DD00::DeletingDtor(unsigned char f) {
    Fin_68DD00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68DD00::Fin_68DD00() {}

struct C68EE90 {
    void Fin_68EE90();
    void *DeletingDtor(unsigned char f);
};
// 68EE90 ColandoConversationProcess::DeletingDtor: Deleting destructor of the conversation of Colando.
void *C68EE90::DeletingDtor(unsigned char f) {
    Fin_68EE90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68EE90::Fin_68EE90() {}

struct C68F460 {
    void Fin_68F460();
    void *DeletingDtor(unsigned char f);
};
// 68F460 CleoConversationProcess::DeletingDtor: Deleting destructor of the conversation of Cleo.
void *C68F460::DeletingDtor(unsigned char f) {
    Fin_68F460();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68F460::Fin_68F460() {}

struct C68FDB0 {
    void Fin_68FDB0();
    void *DeletingDtor(unsigned char f);
};
// 68FDB0 CircleStonesConversationProcess::DeletingDtor: Deleting destructor of the conversation of CircleStones.
void *C68FDB0::DeletingDtor(unsigned char f) {
    Fin_68FDB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C68FDB0::Fin_68FDB0() {}

struct C690190 {
    void Fin_690190();
    void *DeletingDtor(unsigned char f);
};
// 690190 CiaraConversationProcess::DeletingDtor: Deleting destructor of the conversation of Ciara.
void *C690190::DeletingDtor(unsigned char f) {
    Fin_690190();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C690190::Fin_690190() {}

struct C691890 {
    void Fin_691890();
    void *DeletingDtor(unsigned char f);
};
// 691890 CalanConversationProcess::DeletingDtor: Deleting destructor of the conversation of Calan.
void *C691890::DeletingDtor(unsigned char f) {
    Fin_691890();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C691890::Fin_691890() {}

struct C6925E0 {
    void Fin_6925E0();
    void *DeletingDtor(unsigned char f);
};
// 6925E0 BrockConversationProcess::DeletingDtor: Deleting destructor of the conversation of Brock.
void *C6925E0::DeletingDtor(unsigned char f) {
    Fin_6925E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6925E0::Fin_6925E0() {}

struct C692F10 {
    void Fin_692F10();
    void *DeletingDtor(unsigned char f);
};
// 692F10 BlackthornConversationProcess::DeletingDtor: Deleting destructor of the conversation of Blackthorn.
void *C692F10::DeletingDtor(unsigned char f) {
    Fin_692F10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C692F10::Fin_692F10() {}

struct C693AB0 {
    void Fin_693AB0();
    void *DeletingDtor(unsigned char f);
};
// 693AB0 BakuraConversationProcess::DeletingDtor: Deleting destructor of the conversation of Bakura.
void *C693AB0::DeletingDtor(unsigned char f) {
    Fin_693AB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C693AB0::Fin_693AB0() {}

struct C694F50 {
    void Fin_694F50();
    void *DeletingDtor(unsigned char f);
};
// 694F50 AnaajConversationProcess::DeletingDtor: Deleting destructor of the conversation of Anaaj.
void *C694F50::DeletingDtor(unsigned char f) {
    Fin_694F50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C694F50::Fin_694F50() {}

struct C695D00 {
    void Fin_695D00();
    void *DeletingDtor(unsigned char f);
};
// 695D00 AilujConversationProcess::DeletingDtor: Deleting destructor of the conversation of Ailuj.
void *C695D00::DeletingDtor(unsigned char f) {
    Fin_695D00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C695D00::Fin_695D00() {}

struct C696BB0 {
    void Fin_696BB0();
    void *DeletingDtor(unsigned char f);
};
// 696BB0 AgmarConversationProcess::DeletingDtor: Deleting destructor of the conversation of Agmar.
void *C696BB0::DeletingDtor(unsigned char f) {
    Fin_696BB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C696BB0::Fin_696BB0() {}

struct C6979F0 {
    void Fin_6979F0();
    void *DeletingDtor(unsigned char f);
};
// 6979F0 YewGenericMaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of YewGenericMale.
void *C6979F0::DeletingDtor(unsigned char f) {
    Fin_6979F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6979F0::Fin_6979F0() {}

struct C697D30 {
    void Fin_697D30();
    void *DeletingDtor(unsigned char f);
};
// 697D30 YewGenericFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of YewGenericFemale.
void *C697D30::DeletingDtor(unsigned char f) {
    Fin_697D30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C697D30::Fin_697D30() {}

struct C698070 {
    void Fin_698070();
    void *DeletingDtor(unsigned char f);
};
// 698070 VassgralemConversationProcess::DeletingDtor: Deleting destructor of the conversation of Vassgralem.
void *C698070::DeletingDtor(unsigned char f) {
    Fin_698070();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C698070::Fin_698070() {}

struct C699840 {
    void Fin_699840();
    void *DeletingDtor(unsigned char f);
};
// 699840 TeresaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Teresa.
void *C699840::DeletingDtor(unsigned char f) {
    Fin_699840();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C699840::Fin_699840() {}

struct C699B60 {
    void Fin_699B60();
    void *DeletingDtor(unsigned char f);
};
// 699B60 SvenConversationProcess::DeletingDtor: Deleting destructor of the conversation of Sven.
void *C699B60::DeletingDtor(unsigned char f) {
    Fin_699B60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C699B60::Fin_699B60() {}

struct C69A370 {
    void Fin_69A370();
    void *DeletingDtor(unsigned char f);
};
// 69A370 ShrineJusticeConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineJustice.
void *C69A370::DeletingDtor(unsigned char f) {
    Fin_69A370();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69A370::Fin_69A370() {}

struct C69B1E0 {
    void Fin_69B1E0();
    void *DeletingDtor(unsigned char f);
};
// 69B1E0 RalieghConversationProcess::DeletingDtor: Deleting destructor of the conversation of Raliegh.
void *C69B1E0::DeletingDtor(unsigned char f) {
    Fin_69B1E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69B1E0::Fin_69B1E0() {}

struct C69C4A0 {
    void Fin_69C4A0();
    void *DeletingDtor(unsigned char f);
};
// 69C4A0 LucyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lucy.
void *C69C4A0::DeletingDtor(unsigned char f) {
    Fin_69C4A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69C4A0::Fin_69C4A0() {}

struct C69D1F0 {
    void Fin_69D1F0();
    void *DeletingDtor(unsigned char f);
};
// 69D1F0 LucConversationProcess::DeletingDtor: Deleting destructor of the conversation of Luc.
void *C69D1F0::DeletingDtor(unsigned char f) {
    Fin_69D1F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69D1F0::Fin_69D1F0() {}

struct C69DAE0 {
    void Fin_69DAE0();
    void *DeletingDtor(unsigned char f);
};
// 69DAE0 JeanPaulConversationProcess::DeletingDtor: Deleting destructor of the conversation of JeanPaul.
void *C69DAE0::DeletingDtor(unsigned char f) {
    Fin_69DAE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69DAE0::Fin_69DAE0() {}

struct C69E2D0 {
    void Fin_69E2D0();
    void *DeletingDtor(unsigned char f);
};
// 69E2D0 JamesConversationProcess::DeletingDtor: Deleting destructor of the conversation of James.
void *C69E2D0::DeletingDtor(unsigned char f) {
    Fin_69E2D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69E2D0::Fin_69E2D0() {}

struct C69EF60 {
    void Fin_69EF60();
    void *DeletingDtor(unsigned char f);
};
// 69EF60 HarrisonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Harrison.
void *C69EF60::DeletingDtor(unsigned char f) {
    Fin_69EF60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69EF60::Fin_69EF60() {}

struct C69FB70 {
    void Fin_69FB70();
    void *DeletingDtor(unsigned char f);
};
// 69FB70 GreyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Grey.
void *C69FB70::DeletingDtor(unsigned char f) {
    Fin_69FB70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C69FB70::Fin_69FB70() {}

struct C6A0B40 {
    void Fin_6A0B40();
    void *DeletingDtor(unsigned char f);
};
// 6A0B40 EustusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Eustus.
void *C6A0B40::DeletingDtor(unsigned char f) {
    Fin_6A0B40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A0B40::Fin_6A0B40() {}

struct C6A1AC0 {
    void Fin_6A1AC0();
    void *DeletingDtor(unsigned char f);
};
// 6A1AC0 ElainaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Elaina.
void *C6A1AC0::DeletingDtor(unsigned char f) {
    Fin_6A1AC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A1AC0::Fin_6A1AC0() {}

struct C6A2990 {
    void Fin_6A2990();
    void *DeletingDtor(unsigned char f);
};
// 6A2990 DesbetConversationProcess::DeletingDtor: Deleting destructor of the conversation of Desbet.
void *C6A2990::DeletingDtor(unsigned char f) {
    Fin_6A2990();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A2990::Fin_6A2990() {}

struct C6A3400 {
    void Fin_6A3400();
    void *DeletingDtor(unsigned char f);
};
// 6A3400 SirRobinConversationProcess::DeletingDtor: Deleting destructor of the conversation of SirRobin.
void *C6A3400::DeletingDtor(unsigned char f) {
    Fin_6A3400();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A3400::Fin_6A3400() {}

struct C6A4800 {
    void Fin_6A4800();
    void *DeletingDtor(unsigned char f);
};
// 6A4800 SirReynaldGhostConversationProcess::DeletingDtor: Deleting destructor of the conversation of SirReynaldGhost.
void *C6A4800::DeletingDtor(unsigned char f) {
    Fin_6A4800();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A4800::Fin_6A4800() {}

struct C6A4A80 {
    void Fin_6A4A80();
    void *DeletingDtor(unsigned char f);
};
// 6A4A80 SirReynaldConversationProcess::DeletingDtor: Deleting destructor of the conversation of SirReynald.
void *C6A4A80::DeletingDtor(unsigned char f) {
    Fin_6A4A80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A4A80::Fin_6A4A80() {}

struct C6A4E10 {
    void Fin_6A4E10();
    void *DeletingDtor(unsigned char f);
};
// 6A4E10 SirErisConversationProcess::DeletingDtor: Deleting destructor of the conversation of SirEris.
void *C6A4E10::DeletingDtor(unsigned char f) {
    Fin_6A4E10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A4E10::Fin_6A4E10() {}

struct C6A5A50 {
    void Fin_6A5A50();
    void *DeletingDtor(unsigned char f);
};
// 6A5A50 SirArtosConversationProcess::DeletingDtor: Deleting destructor of the conversation of SirArtos.
void *C6A5A50::DeletingDtor(unsigned char f) {
    Fin_6A5A50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A5A50::Fin_6A5A50() {}

struct C6A66B0 {
    void Fin_6A66B0();
    void *DeletingDtor(unsigned char f);
};
// 6A66B0 ShrineValorConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineValor.
void *C6A66B0::DeletingDtor(unsigned char f) {
    Fin_6A66B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A66B0::Fin_6A66B0() {}

struct C6A7500 {
    void Fin_6A7500();
    void *DeletingDtor(unsigned char f);
};
// 6A7500 SgtLambertConversationProcess::DeletingDtor: Deleting destructor of the conversation of SgtLambert.
void *C6A7500::DeletingDtor(unsigned char f) {
    Fin_6A7500();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A7500::Fin_6A7500() {}

struct C6A8C40 {
    void Fin_6A8C40();
    void *DeletingDtor(unsigned char f);
};
// 6A8C40 OldJakConversationProcess::DeletingDtor: Deleting destructor of the conversation of OldJak.
void *C6A8C40::DeletingDtor(unsigned char f) {
    Fin_6A8C40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A8C40::Fin_6A8C40() {}

struct C6A9650 {
    void Fin_6A9650();
    void *DeletingDtor(unsigned char f);
};
// 6A9650 MeranthonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Meranthon.
void *C6A9650::DeletingDtor(unsigned char f) {
    Fin_6A9650();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6A9650::Fin_6A9650() {}

struct C6AA450 {
    void Fin_6AA450();
    void *DeletingDtor(unsigned char f);
};
// 6AA450 LiselleConversationProcess::DeletingDtor: Deleting destructor of the conversation of Liselle.
void *C6AA450::DeletingDtor(unsigned char f) {
    Fin_6AA450();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AA450::Fin_6AA450() {}

struct C6AADC0 {
    void Fin_6AADC0();
    void *DeletingDtor(unsigned char f);
};
// 6AADC0 GenericDemonTriumvirateConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericDemonTriumvirate.
void *C6AADC0::DeletingDtor(unsigned char f) {
    Fin_6AADC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AADC0::Fin_6AADC0() {}

struct C6AB0B0 {
    void Fin_6AB0B0();
    void *DeletingDtor(unsigned char f);
};
// 6AB0B0 DemonTriumvirateConversationProcess::DeletingDtor: Deleting destructor of the conversation of DemonTriumvirate.
void *C6AB0B0::DeletingDtor(unsigned char f) {
    Fin_6AB0B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AB0B0::Fin_6AB0B0() {}

struct C6AB760 {
    void Fin_6AB760();
    void *DeletingDtor(unsigned char f);
};
// 6AB760 VirgilConversationProcess::DeletingDtor: Deleting destructor of the conversation of Virgil.
void *C6AB760::DeletingDtor(unsigned char f) {
    Fin_6AB760();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AB760::Fin_6AB760() {}

struct C6ABD60 {
    void Fin_6ABD60();
    void *DeletingDtor(unsigned char f);
};
// 6ABD60 VidosConversationProcess::DeletingDtor: Deleting destructor of the conversation of Vidos.
void *C6ABD60::DeletingDtor(unsigned char f) {
    Fin_6ABD60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6ABD60::Fin_6ABD60() {}

struct C6AC8C0 {
    void Fin_6AC8C0();
    void *DeletingDtor(unsigned char f);
};
// 6AC8C0 TrinsicGenericMaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of TrinsicGenericMale.
void *C6AC8C0::DeletingDtor(unsigned char f) {
    Fin_6AC8C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AC8C0::Fin_6AC8C0() {}

struct C6ACD50 {
    void Fin_6ACD50();
    void *DeletingDtor(unsigned char f);
};
// 6ACD50 TrinsicGenericFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of TrinsicGenericFemale.
void *C6ACD50::DeletingDtor(unsigned char f) {
    Fin_6ACD50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6ACD50::Fin_6ACD50() {}

struct C6AD1B0 {
    void Fin_6AD1B0();
    void *DeletingDtor(unsigned char f);
};
// 6AD1B0 SynnoveaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Synnovea.
void *C6AD1B0::DeletingDtor(unsigned char f) {
    Fin_6AD1B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AD1B0::Fin_6AD1B0() {}

struct C6ADE10 {
    void Fin_6ADE10();
    void *DeletingDtor(unsigned char f);
};
// 6ADE10 ShrineHonorConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineHonor.
void *C6ADE10::DeletingDtor(unsigned char f) {
    Fin_6ADE10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6ADE10::Fin_6ADE10() {}

struct C6AEF00 {
    void Fin_6AEF00();
    void *DeletingDtor(unsigned char f);
};
// 6AEF00 SergioConversationProcess::DeletingDtor: Deleting destructor of the conversation of Sergio.
void *C6AEF00::DeletingDtor(unsigned char f) {
    Fin_6AEF00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AEF00::Fin_6AEF00() {}

struct C6AF970 {
    void Fin_6AF970();
    void *DeletingDtor(unsigned char f);
};
// 6AF970 SalvadorConversationProcess::DeletingDtor: Deleting destructor of the conversation of Salvador.
void *C6AF970::DeletingDtor(unsigned char f) {
    Fin_6AF970();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AF970::Fin_6AF970() {}

struct C6AFC90 {
    void Fin_6AFC90();
    void *DeletingDtor(unsigned char f);
};
// 6AFC90 RupertConversationProcess::DeletingDtor: Deleting destructor of the conversation of Rupert.
void *C6AFC90::DeletingDtor(unsigned char f) {
    Fin_6AFC90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6AFC90::Fin_6AFC90() {}

struct C6B1050 {
    void Fin_6B1050();
    void *DeletingDtor(unsigned char f);
};
// 6B1050 RaphaelConversationProcess::DeletingDtor: Deleting destructor of the conversation of Raphael.
void *C6B1050::DeletingDtor(unsigned char f) {
    Fin_6B1050();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B1050::Fin_6B1050() {}

struct C6B1D10 {
    void Fin_6B1D10();
    void *DeletingDtor(unsigned char f);
};
// 6B1D10 MyreaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Myrea.
void *C6B1D10::DeletingDtor(unsigned char f) {
    Fin_6B1D10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B1D10::Fin_6B1D10() {}

struct C6B2630 {
    void Fin_6B2630();
    void *DeletingDtor(unsigned char f);
};
// 6B2630 LucianConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lucian.
void *C6B2630::DeletingDtor(unsigned char f) {
    Fin_6B2630();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B2630::Fin_6B2630() {}

struct C6B2D00 {
    void Fin_6B2D00();
    void *DeletingDtor(unsigned char f);
};
// 6B2D00 LuceroConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lucero.
void *C6B2D00::DeletingDtor(unsigned char f) {
    Fin_6B2D00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B2D00::Fin_6B2D00() {}

struct C6B42C0 {
    void Fin_6B42C0();
    void *DeletingDtor(unsigned char f);
};
// 6B42C0 LorenceConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lorence.
void *C6B42C0::DeletingDtor(unsigned char f) {
    Fin_6B42C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B42C0::Fin_6B42C0() {}

struct C6B5020 {
    void Fin_6B5020();
    void *DeletingDtor(unsigned char f);
};
// 6B5020 LindoniaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lindonia.
void *C6B5020::DeletingDtor(unsigned char f) {
    Fin_6B5020();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B5020::Fin_6B5020() {}

struct C6B5B30 {
    void Fin_6B5B30();
    void *DeletingDtor(unsigned char f);
};
// 6B5B30 LandisConversationProcess::DeletingDtor: Deleting destructor of the conversation of Landis.
void *C6B5B30::DeletingDtor(unsigned char f) {
    Fin_6B5B30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B5B30::Fin_6B5B30() {}

struct C6B5E40 {
    void Fin_6B5E40();
    void *DeletingDtor(unsigned char f);
};
// 6B5E40 EmileConversationProcess::DeletingDtor: Deleting destructor of the conversation of Emile.
void *C6B5E40::DeletingDtor(unsigned char f) {
    Fin_6B5E40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B5E40::Fin_6B5E40() {}

struct C6B65E0 {
    void Fin_6B65E0();
    void *DeletingDtor(unsigned char f);
};
// 6B65E0 DupreConversationProcess::DeletingDtor: Deleting destructor of the conversation of Dupre.
void *C6B65E0::DeletingDtor(unsigned char f) {
    Fin_6B65E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B65E0::Fin_6B65E0() {}

struct C6B6C80 {
    void Fin_6B6C80();
    void *DeletingDtor(unsigned char f);
};
// 6B6C80 AmandeConversationProcess::DeletingDtor: Deleting destructor of the conversation of Amande.
void *C6B6C80::DeletingDtor(unsigned char f) {
    Fin_6B6C80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B6C80::Fin_6B6C80() {}

struct C6B6FC0 {
    void Fin_6B6FC0();
    void *DeletingDtor(unsigned char f);
};
// 6B6FC0 WilmaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Wilma.
void *C6B6FC0::DeletingDtor(unsigned char f) {
    Fin_6B6FC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B6FC0::Fin_6B6FC0() {}

struct C6B7700 {
    void Fin_6B7700();
    void *DeletingDtor(unsigned char f);
};
// 6B7700 UghConversationProcess::DeletingDtor: Deleting destructor of the conversation of Ugh.
void *C6B7700::DeletingDtor(unsigned char f) {
    Fin_6B7700();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B7700::Fin_6B7700() {}

struct C6B7EC0 {
    void Fin_6B7EC0();
    void *DeletingDtor(unsigned char f);
};
// 6B7EC0 TristanConversationProcess::DeletingDtor: Deleting destructor of the conversation of Tristan.
void *C6B7EC0::DeletingDtor(unsigned char f) {
    Fin_6B7EC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B7EC0::Fin_6B7EC0() {}

struct C6B84C0 {
    void Fin_6B84C0();
    void *DeletingDtor(unsigned char f);
};
// 6B84C0 PegLegJoeConversationProcess::DeletingDtor: Deleting destructor of the conversation of PegLegJoe.
void *C6B84C0::DeletingDtor(unsigned char f) {
    Fin_6B84C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B84C0::Fin_6B84C0() {}

struct C6B9850 {
    void Fin_6B9850();
    void *DeletingDtor(unsigned char f);
};
// 6B9850 HayleyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Hayley.
void *C6B9850::DeletingDtor(unsigned char f) {
    Fin_6B9850();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6B9850::Fin_6B9850() {}

struct C6BA7D0 {
    void Fin_6BA7D0();
    void *DeletingDtor(unsigned char f);
};
// 6BA7D0 GoblinBossConversationProcess::DeletingDtor: Deleting destructor of the conversation of GoblinBoss.
void *C6BA7D0::DeletingDtor(unsigned char f) {
    Fin_6BA7D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BA7D0::Fin_6BA7D0() {}

struct C6BAC20 {
    void Fin_6BAC20();
    void *DeletingDtor(unsigned char f);
};
// 6BAC20 BellaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Bella.
void *C6BAC20::DeletingDtor(unsigned char f) {
    Fin_6BAC20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BAC20::Fin_6BAC20() {}

struct C6BB220 {
    void Fin_6BB220();
    void *DeletingDtor(unsigned char f);
};
// 6BB220 BarnyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Barny.
void *C6BB220::DeletingDtor(unsigned char f) {
    Fin_6BB220();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BB220::Fin_6BB220() {}

struct C6BB790 {
    void Fin_6BB790();
    void *DeletingDtor(unsigned char f);
};
// 6BB790 AshlingConversationProcess::DeletingDtor: Deleting destructor of the conversation of Ashling.
void *C6BB790::DeletingDtor(unsigned char f) {
    Fin_6BB790();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BB790::Fin_6BB790() {}

struct C6BC230 {
    void Fin_6BC230();
    void *DeletingDtor(unsigned char f);
};
// 6BC230 TydusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Tydus.
void *C6BC230::DeletingDtor(unsigned char f) {
    Fin_6BC230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BC230::Fin_6BC230() {}

struct C6BDB50 {
    void Fin_6BDB50();
    void *DeletingDtor(unsigned char f);
};
// 6BDB50 TommyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Tommy.
void *C6BDB50::DeletingDtor(unsigned char f) {
    Fin_6BDB50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BDB50::Fin_6BDB50() {}

struct C6BDE30 {
    void Fin_6BDE30();
    void *DeletingDtor(unsigned char f);
};
// 6BDE30 ShrineHonestyConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineHonesty.
void *C6BDE30::DeletingDtor(unsigned char f) {
    Fin_6BDE30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BDE30::Fin_6BDE30() {}

struct C6BED30 {
    void Fin_6BED30();
    void *DeletingDtor(unsigned char f);
};
// 6BED30 RichterConversationProcess::DeletingDtor: Deleting destructor of the conversation of Richter.
void *C6BED30::DeletingDtor(unsigned char f) {
    Fin_6BED30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BED30::Fin_6BED30() {}

struct C6BEFB0 {
    void Fin_6BEFB0();
    void *DeletingDtor(unsigned char f);
};
// 6BEFB0 RandolasConversationProcess::DeletingDtor: Deleting destructor of the conversation of Randolas.
void *C6BEFB0::DeletingDtor(unsigned char f) {
    Fin_6BEFB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BEFB0::Fin_6BEFB0() {}

struct C6BF9C0 {
    void Fin_6BF9C0();
    void *DeletingDtor(unsigned char f);
};
// 6BF9C0 PhillipaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Phillipa.
void *C6BF9C0::DeletingDtor(unsigned char f) {
    Fin_6BF9C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BF9C0::Fin_6BF9C0() {}

struct C6BFEE0 {
    void Fin_6BFEE0();
    void *DeletingDtor(unsigned char f);
};
// 6BFEE0 OracleConversationProcess::DeletingDtor: Deleting destructor of the conversation of Oracle.
void *C6BFEE0::DeletingDtor(unsigned char f) {
    Fin_6BFEE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6BFEE0::Fin_6BFEE0() {}

struct C6C08E0 {
    void Fin_6C08E0();
    void *DeletingDtor(unsigned char f);
};
// 6C08E0 MoonglowGenericFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of MoonglowGenericFemale.
void *C6C08E0::DeletingDtor(unsigned char f) {
    Fin_6C08E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C08E0::Fin_6C08E0() {}

struct C6C0C20 {
    void Fin_6C0C20();
    void *DeletingDtor(unsigned char f);
};
// 6C0C20 MarnaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Marna.
void *C6C0C20::DeletingDtor(unsigned char f) {
    Fin_6C0C20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C0C20::Fin_6C0C20() {}

struct C6C1300 {
    void Fin_6C1300();
    void *DeletingDtor(unsigned char f);
};
// 6C1300 MarkusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Markus.
void *C6C1300::DeletingDtor(unsigned char f) {
    Fin_6C1300();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C1300::Fin_6C1300() {}

struct C6C1C90 {
    void Fin_6C1C90();
    void *DeletingDtor(unsigned char f);
};
// 6C1C90 MariahGhostConversationProcess::DeletingDtor: Deleting destructor of the conversation of MariahGhost.
void *C6C1C90::DeletingDtor(unsigned char f) {
    Fin_6C1C90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C1C90::Fin_6C1C90() {}

struct C6C2170 {
    void Fin_6C2170();
    void *DeletingDtor(unsigned char f);
};
// 6C2170 MariahConversationProcess::DeletingDtor: Deleting destructor of the conversation of Mariah.
void *C6C2170::DeletingDtor(unsigned char f) {
    Fin_6C2170();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C2170::Fin_6C2170() {}

struct C6C31C0 {
    void Fin_6C31C0();
    void *DeletingDtor(unsigned char f);
};
// 6C31C0 LindaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Linda.
void *C6C31C0::DeletingDtor(unsigned char f) {
    Fin_6C31C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C31C0::Fin_6C31C0() {}

struct C6C3470 {
    void Fin_6C3470();
    void *DeletingDtor(unsigned char f);
};
// 6C3470 LeelandConversationProcess::DeletingDtor: Deleting destructor of the conversation of Leeland.
void *C6C3470::DeletingDtor(unsigned char f) {
    Fin_6C3470();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C3470::Fin_6C3470() {}

struct C6C44A0 {
    void Fin_6C44A0();
    void *DeletingDtor(unsigned char f);
};
// 6C44A0 KyraConversationProcess::DeletingDtor: Deleting destructor of the conversation of Kyra.
void *C6C44A0::DeletingDtor(unsigned char f) {
    Fin_6C44A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C44A0::Fin_6C44A0() {}

struct C6C4830 {
    void Fin_6C4830();
    void *DeletingDtor(unsigned char f);
};
// 6C4830 JoshuaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Joshua.
void *C6C4830::DeletingDtor(unsigned char f) {
    Fin_6C4830();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C4830::Fin_6C4830() {}

struct C6C4F40 {
    void Fin_6C4F40();
    void *DeletingDtor(unsigned char f);
};
// 6C4F40 JanusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Janus.
void *C6C4F40::DeletingDtor(unsigned char f) {
    Fin_6C4F40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C4F40::Fin_6C4F40() {}

struct C6C57F0 {
    void Fin_6C57F0();
    void *DeletingDtor(unsigned char f);
};
// 6C57F0 HairamConversationProcess::DeletingDtor: Deleting destructor of the conversation of Hairam.
void *C6C57F0::DeletingDtor(unsigned char f) {
    Fin_6C57F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C57F0::Fin_6C57F0() {}

struct C6C5B90 {
    void Fin_6C5B90();
    void *DeletingDtor(unsigned char f);
};
// 6C5B90 EllaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Ella.
void *C6C5B90::DeletingDtor(unsigned char f) {
    Fin_6C5B90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C5B90::Fin_6C5B90() {}

struct C6C5E80 {
    void Fin_6C5E80();
    void *DeletingDtor(unsigned char f);
};
// 6C5E80 DuncanConversationProcess::DeletingDtor: Deleting destructor of the conversation of Duncan.
void *C6C5E80::DeletingDtor(unsigned char f) {
    Fin_6C5E80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C5E80::Fin_6C5E80() {}

struct C6C7460 {
    void Fin_6C7460();
    void *DeletingDtor(unsigned char f);
};
// 6C7460 ByronConversationProcess::DeletingDtor: Deleting destructor of the conversation of Byron.
void *C6C7460::DeletingDtor(unsigned char f) {
    Fin_6C7460();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C7460::Fin_6C7460() {}

struct C6C77D0 {
    void Fin_6C77D0();
    void *DeletingDtor(unsigned char f);
};
// 6C77D0 BatistaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Batista.
void *C6C77D0::DeletingDtor(unsigned char f) {
    Fin_6C77D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6C77D0::Fin_6C77D0() {}

struct C6CA000 {
    void Fin_6CA000();
    void *DeletingDtor(unsigned char f);
};
// 6CA000 VaclavConversationProcess::DeletingDtor: Deleting destructor of the conversation of Vaclav.
void *C6CA000::DeletingDtor(unsigned char f) {
    Fin_6CA000();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CA000::Fin_6CA000() {}

struct C6CAF90 {
    void Fin_6CAF90();
    void *DeletingDtor(unsigned char f);
};
// 6CAF90 ShrineSacrificeConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineSacrifice.
void *C6CAF90::DeletingDtor(unsigned char f) {
    Fin_6CAF90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CAF90::Fin_6CAF90() {}

struct C6CBE90 {
    void Fin_6CBE90();
    void *DeletingDtor(unsigned char f);
};
// 6CBE90 RaxosConversationProcess::DeletingDtor: Deleting destructor of the conversation of Raxos.
void *C6CBE90::DeletingDtor(unsigned char f) {
    Fin_6CBE90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CBE90::Fin_6CBE90() {}

struct C6CCF00 {
    void Fin_6CCF00();
    void *DeletingDtor(unsigned char f);
};
// 6CCF00 MorgannaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Morganna.
void *C6CCF00::DeletingDtor(unsigned char f) {
    Fin_6CCF00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CCF00::Fin_6CCF00() {}

struct C6CD990 {
    void Fin_6CD990();
    void *DeletingDtor(unsigned char f);
};
// 6CD990 MinocGenericGypsyMaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of MinocGenericGypsyMale.
void *C6CD990::DeletingDtor(unsigned char f) {
    Fin_6CD990();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CD990::Fin_6CD990() {}

struct C6CDD30 {
    void Fin_6CDD30();
    void *DeletingDtor(unsigned char f);
};
// 6CDD30 MinocGenericGypsyFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of MinocGenericGypsyFemale.
void *C6CDD30::DeletingDtor(unsigned char f) {
    Fin_6CDD30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CDD30::Fin_6CDD30() {}

struct C6CE0D0 {
    void Fin_6CE0D0();
    void *DeletingDtor(unsigned char f);
};
// 6CE0D0 LaszloConversationProcess::DeletingDtor: Deleting destructor of the conversation of Laszlo.
void *C6CE0D0::DeletingDtor(unsigned char f) {
    Fin_6CE0D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CE0D0::Fin_6CE0D0() {}

struct C6CF8A0 {
    void Fin_6CF8A0();
    void *DeletingDtor(unsigned char f);
};
// 6CF8A0 IrinaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Irina.
void *C6CF8A0::DeletingDtor(unsigned char f) {
    Fin_6CF8A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6CF8A0::Fin_6CF8A0() {}

struct C6D0C20 {
    void Fin_6D0C20();
    void *DeletingDtor(unsigned char f);
};
// 6D0C20 IreneConversationProcess::DeletingDtor: Deleting destructor of the conversation of Irene.
void *C6D0C20::DeletingDtor(unsigned char f) {
    Fin_6D0C20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D0C20::Fin_6D0C20() {}

struct C6D1DC0 {
    void Fin_6D1DC0();
    void *DeletingDtor(unsigned char f);
};
// 6D1DC0 GenericMinocGuardConversationProcess::DeletingDtor: Deleting destructor of the conversation of GenericMinocGuard.
void *C6D1DC0::DeletingDtor(unsigned char f) {
    Fin_6D1DC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D1DC0::Fin_6D1DC0() {}

struct C6D3150 {
    void Fin_6D3150();
    void *DeletingDtor(unsigned char f);
};
// 6D3150 ElenaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Elena.
void *C6D3150::DeletingDtor(unsigned char f) {
    Fin_6D3150();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D3150::Fin_6D3150() {}

struct C6D3D60 {
    void Fin_6D3D60();
    void *DeletingDtor(unsigned char f);
};
// 6D3D60 DaylaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Dayla.
void *C6D3D60::DeletingDtor(unsigned char f) {
    Fin_6D3D60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D3D60::Fin_6D3D60() {}

struct C6D4BA0 {
    void Fin_6D4BA0();
    void *DeletingDtor(unsigned char f);
};
// 6D4BA0 AlgarConversationProcess::DeletingDtor: Deleting destructor of the conversation of Algar.
void *C6D4BA0::DeletingDtor(unsigned char f) {
    Fin_6D4BA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D4BA0::Fin_6D4BA0() {}

struct C6D5C80 {
    void Fin_6D5C80();
    void *DeletingDtor(unsigned char f);
};
// 6D5C80 AlaraConversationProcess::DeletingDtor: Deleting destructor of the conversation of Alara.
void *C6D5C80::DeletingDtor(unsigned char f) {
    Fin_6D5C80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D5C80::Fin_6D5C80() {}

struct C6D68B0 {
    void Fin_6D68B0();
    void *DeletingDtor(unsigned char f);
};
// 6D68B0 WarrickConversationProcess::DeletingDtor: Deleting destructor of the conversation of Warrick.
void *C6D68B0::DeletingDtor(unsigned char f) {
    Fin_6D68B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D68B0::Fin_6D68B0() {}

struct C6D7550 {
    void Fin_6D7550();
    void *DeletingDtor(unsigned char f);
};
// 6D7550 SashaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Sasha.
void *C6D7550::DeletingDtor(unsigned char f) {
    Fin_6D7550();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D7550::Fin_6D7550() {}

struct C6D7E30 {
    void Fin_6D7E30();
    void *DeletingDtor(unsigned char f);
};
// 6D7E30 SamhayneConversationProcess::DeletingDtor: Deleting destructor of the conversation of Samhayne.
void *C6D7E30::DeletingDtor(unsigned char f) {
    Fin_6D7E30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D7E30::Fin_6D7E30() {}

struct C6D9000 {
    void Fin_6D9000();
    void *DeletingDtor(unsigned char f);
};
// 6D9000 PhineusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Phineus.
void *C6D9000::DeletingDtor(unsigned char f) {
    Fin_6D9000();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6D9000::Fin_6D9000() {}

struct C6DA470 {
    void Fin_6DA470();
    void *DeletingDtor(unsigned char f);
};
// 6DA470 PearliConversationProcess::DeletingDtor: Deleting destructor of the conversation of Pearli.
void *C6DA470::DeletingDtor(unsigned char f) {
    Fin_6DA470();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DA470::Fin_6DA470() {}

struct C6DA980 {
    void Fin_6DA980();
    void *DeletingDtor(unsigned char f);
};
// 6DA980 OmarConversationProcess::DeletingDtor: Deleting destructor of the conversation of Omar.
void *C6DA980::DeletingDtor(unsigned char f) {
    Fin_6DA980();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DA980::Fin_6DA980() {}

struct C6DB3A0 {
    void Fin_6DB3A0();
    void *DeletingDtor(unsigned char f);
};
// 6DB3A0 MontegoConversationProcess::DeletingDtor: Deleting destructor of the conversation of Montego.
void *C6DB3A0::DeletingDtor(unsigned char f) {
    Fin_6DB3A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DB3A0::Fin_6DB3A0() {}

struct C6DBF00 {
    void Fin_6DBF00();
    void *DeletingDtor(unsigned char f);
};
// 6DBF00 LinusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Linus.
void *C6DBF00::DeletingDtor(unsigned char f) {
    Fin_6DBF00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DBF00::Fin_6DBF00() {}

struct C6DC330 {
    void Fin_6DC330();
    void *DeletingDtor(unsigned char f);
};
// 6DC330 KeaganConversationProcess::DeletingDtor: Deleting destructor of the conversation of Keagan.
void *C6DC330::DeletingDtor(unsigned char f) {
    Fin_6DC330();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DC330::Fin_6DC330() {}

struct C6DDE90 {
    void Fin_6DDE90();
    void *DeletingDtor(unsigned char f);
};
// 6DDE90 KatieConversationProcess::DeletingDtor: Deleting destructor of the conversation of Katie.
void *C6DDE90::DeletingDtor(unsigned char f) {
    Fin_6DDE90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DDE90::Fin_6DDE90() {}

struct C6DEAD0 {
    void Fin_6DEAD0();
    void *DeletingDtor(unsigned char f);
};
// 6DEAD0 JonahConversationProcess::DeletingDtor: Deleting destructor of the conversation of Jonah.
void *C6DEAD0::DeletingDtor(unsigned char f) {
    Fin_6DEAD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DEAD0::Fin_6DEAD0() {}

struct C6DF510 {
    void Fin_6DF510();
    void *DeletingDtor(unsigned char f);
};
// 6DF510 JadeConversationProcess::DeletingDtor: Deleting destructor of the conversation of Jade.
void *C6DF510::DeletingDtor(unsigned char f) {
    Fin_6DF510();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DF510::Fin_6DF510() {}

struct C6DFB30 {
    void Fin_6DFB30();
    void *DeletingDtor(unsigned char f);
};
// 6DFB30 HerzogConversationProcess::DeletingDtor: Deleting destructor of the conversation of Herzog.
void *C6DFB30::DeletingDtor(unsigned char f) {
    Fin_6DFB30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6DFB30::Fin_6DFB30() {}

struct C6E0530 {
    void Fin_6E0530();
    void *DeletingDtor(unsigned char f);
};
// 6E0530 GabeConversationProcess::DeletingDtor: Deleting destructor of the conversation of Gabe.
void *C6E0530::DeletingDtor(unsigned char f) {
    Fin_6E0530();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E0530::Fin_6E0530() {}

struct C6E0B10 {
    void Fin_6E0B10();
    void *DeletingDtor(unsigned char f);
};
// 6E0B10 DunstonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Dunston.
void *C6E0B10::DeletingDtor(unsigned char f) {
    Fin_6E0B10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E0B10::Fin_6E0B10() {}

struct C6E1050 {
    void Fin_6E1050();
    void *DeletingDtor(unsigned char f);
};
// 6E1050 BucDenGenericPirateMaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of BucDenGenericPirateMale.
void *C6E1050::DeletingDtor(unsigned char f) {
    Fin_6E1050();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E1050::Fin_6E1050() {}

struct C6E1360 {
    void Fin_6E1360();
    void *DeletingDtor(unsigned char f);
};
// 6E1360 BucDenGenericPirateFemaleConversationProcess::DeletingDtor: Deleting destructor of the conversation of BucDenGenericPirateFemale.
void *C6E1360::DeletingDtor(unsigned char f) {
    Fin_6E1360();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E1360::Fin_6E1360() {}

struct C6E1670 {
    void Fin_6E1670();
    void *DeletingDtor(unsigned char f);
};
// 6E1670 BrutusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Brutus.
void *C6E1670::DeletingDtor(unsigned char f) {
    Fin_6E1670();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E1670::Fin_6E1670() {}

struct C6E2050 {
    void Fin_6E2050();
    void *DeletingDtor(unsigned char f);
};
// 6E2050 BjornConversationProcess::DeletingDtor: Deleting destructor of the conversation of Bjorn.
void *C6E2050::DeletingDtor(unsigned char f) {
    Fin_6E2050();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E2050::Fin_6E2050() {}

struct C6E3350 {
    void Fin_6E3350();
    void *DeletingDtor(unsigned char f);
};
// 6E3350 AriaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Aria.
void *C6E3350::DeletingDtor(unsigned char f) {
    Fin_6E3350();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E3350::Fin_6E3350() {}

struct C6E3670 {
    void Fin_6E3670();
    void *DeletingDtor(unsigned char f);
};
// 6E3670 AneassaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Aneassa.
void *C6E3670::DeletingDtor(unsigned char f) {
    Fin_6E3670();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E3670::Fin_6E3670() {}

struct C6E4EA0 {
    void Fin_6E4EA0();
    void *DeletingDtor(unsigned char f);
};
// 6E4EA0 TysonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Tyson.
void *C6E4EA0::DeletingDtor(unsigned char f) {
    Fin_6E4EA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E4EA0::Fin_6E4EA0() {}

struct C6E56F0 {
    void Fin_6E56F0();
    void *DeletingDtor(unsigned char f);
};
// 6E56F0 ThadiousConversationProcess::DeletingDtor: Deleting destructor of the conversation of Thadious.
void *C6E56F0::DeletingDtor(unsigned char f) {
    Fin_6E56F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E56F0::Fin_6E56F0() {}

struct C6E5E00 {
    void Fin_6E5E00();
    void *DeletingDtor(unsigned char f);
};
// 6E5E00 Skeleton2ConversationProcess::DeletingDtor: Deleting destructor of the conversation of Skeleton2.
void *C6E5E00::DeletingDtor(unsigned char f) {
    Fin_6E5E00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E5E00::Fin_6E5E00() {}

struct C6E6080 {
    void Fin_6E6080();
    void *DeletingDtor(unsigned char f);
};
// 6E6080 Skeleton1ConversationProcess::DeletingDtor: Deleting destructor of the conversation of Skeleton1.
void *C6E6080::DeletingDtor(unsigned char f) {
    Fin_6E6080();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E6080::Fin_6E6080() {}

struct C6E6450 {
    void Fin_6E6450();
    void *DeletingDtor(unsigned char f);
};
// 6E6450 SionaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Siona.
void *C6E6450::DeletingDtor(unsigned char f) {
    Fin_6E6450();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E6450::Fin_6E6450() {}

struct C6E70F0 {
    void Fin_6E70F0();
    void *DeletingDtor(unsigned char f);
};
// 6E70F0 SimonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Simon.
void *C6E70F0::DeletingDtor(unsigned char f) {
    Fin_6E70F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E70F0::Fin_6E70F0() {}

struct C6E7370 {
    void Fin_6E7370();
    void *DeletingDtor(unsigned char f);
};
// 6E7370 ShrineCompassionConversationProcess::DeletingDtor: Deleting destructor of the conversation of ShrineCompassion.
void *C6E7370::DeletingDtor(unsigned char f) {
    Fin_6E7370();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E7370::Fin_6E7370() {}

struct C6E82E0 {
    void Fin_6E82E0();
    void *DeletingDtor(unsigned char f);
};
// 6E82E0 SarahConversationProcess::DeletingDtor: Deleting destructor of the conversation of Sarah.
void *C6E82E0::DeletingDtor(unsigned char f) {
    Fin_6E82E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E82E0::Fin_6E82E0() {}

struct C6E9680 {
    void Fin_6E9680();
    void *DeletingDtor(unsigned char f);
};
// 6E9680 RoprickConversationProcess::DeletingDtor: Deleting destructor of the conversation of Roprick.
void *C6E9680::DeletingDtor(unsigned char f) {
    Fin_6E9680();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E9680::Fin_6E9680() {}

struct C6E9AD0 {
    void Fin_6E9AD0();
    void *DeletingDtor(unsigned char f);
};
// 6E9AD0 RobisonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Robison.
void *C6E9AD0::DeletingDtor(unsigned char f) {
    Fin_6E9AD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E9AD0::Fin_6E9AD0() {}

struct C6E9EF0 {
    void Fin_6E9EF0();
    void *DeletingDtor(unsigned char f);
};
// 6E9EF0 RichardConversationProcess::DeletingDtor: Deleting destructor of the conversation of Richard.
void *C6E9EF0::DeletingDtor(unsigned char f) {
    Fin_6E9EF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6E9EF0::Fin_6E9EF0() {}

struct C6EA500 {
    void Fin_6EA500();
    void *DeletingDtor(unsigned char f);
};
// 6EA500 RenaldConversationProcess::DeletingDtor: Deleting destructor of the conversation of Renald.
void *C6EA500::DeletingDtor(unsigned char f) {
    Fin_6EA500();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6EA500::Fin_6EA500() {}

struct C6EAD60 {
    void Fin_6EAD60();
    void *DeletingDtor(unsigned char f);
};
// 6EAD60 PeiterConversationProcess::DeletingDtor: Deleting destructor of the conversation of Peiter.
void *C6EAD60::DeletingDtor(unsigned char f) {
    Fin_6EAD60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6EAD60::Fin_6EAD60() {}

struct C6EBB60 {
    void Fin_6EBB60();
    void *DeletingDtor(unsigned char f);
};
// 6EBB60 OlwynConversationProcess::DeletingDtor: Deleting destructor of the conversation of Olwyn.
void *C6EBB60::DeletingDtor(unsigned char f) {
    Fin_6EBB60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6EBB60::Fin_6EBB60() {}

struct C6EC390 {
    void Fin_6EC390();
    void *DeletingDtor(unsigned char f);
};
// 6EC390 OrsonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Orson.
void *C6EC390::DeletingDtor(unsigned char f) {
    Fin_6EC390();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6EC390::Fin_6EC390() {}

struct C6ECFA0 {
    void Fin_6ECFA0();
    void *DeletingDtor(unsigned char f);
};
// 6ECFA0 OoliConversationProcess::DeletingDtor: Deleting destructor of the conversation of Ooli.
void *C6ECFA0::DeletingDtor(unsigned char f) {
    Fin_6ECFA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6ECFA0::Fin_6ECFA0() {}

struct C6EDA60 {
    void Fin_6EDA60();
    void *DeletingDtor(unsigned char f);
};
// 6EDA60 OlsenConversationProcess::DeletingDtor: Deleting destructor of the conversation of Olsen.
void *C6EDA60::DeletingDtor(unsigned char f) {
    Fin_6EDA60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6EDA60::Fin_6EDA60() {}

struct C6EE040 {
    void Fin_6EE040();
    void *DeletingDtor(unsigned char f);
};
// 6EE040 NimrondConversationProcess::DeletingDtor: Deleting destructor of the conversation of Nimrond.
void *C6EE040::DeletingDtor(unsigned char f) {
    Fin_6EE040();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6EE040::Fin_6EE040() {}

struct C6EEA80 {
    void Fin_6EEA80();
    void *DeletingDtor(unsigned char f);
};
// 6EEA80 NicodemusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Nicodemus.
void *C6EEA80::DeletingDtor(unsigned char f) {
    Fin_6EEA80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6EEA80::Fin_6EEA80() {}

struct C6F02B0 {
    void Fin_6F02B0();
    void *DeletingDtor(unsigned char f);
};
// 6F02B0 MeribethConversationProcess::DeletingDtor: Deleting destructor of the conversation of Meribeth.
void *C6F02B0::DeletingDtor(unsigned char f) {
    Fin_6F02B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F02B0::Fin_6F02B0() {}

struct C6F1660 {
    void Fin_6F1660();
    void *DeletingDtor(unsigned char f);
};
// 6F1660 MargeryConversationProcess::DeletingDtor: Deleting destructor of the conversation of Margery.
void *C6F1660::DeletingDtor(unsigned char f) {
    Fin_6F1660();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F1660::Fin_6F1660() {}

struct C6F1C30 {
    void Fin_6F1C30();
    void *DeletingDtor(unsigned char f);
};
// 6F1C30 LydiaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Lydia.
void *C6F1C30::DeletingDtor(unsigned char f) {
    Fin_6F1C30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F1C30::Fin_6F1C30() {}

struct C6F21F0 {
    void Fin_6F21F0();
    void *DeletingDtor(unsigned char f);
};
// 6F21F0 LordBritishConversationProcess::DeletingDtor: Deleting destructor of the conversation of LordBritish.
void *C6F21F0::DeletingDtor(unsigned char f) {
    Fin_6F21F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F21F0::Fin_6F21F0() {}

struct C6F58E0 {
    void Fin_6F58E0();
    void *DeletingDtor(unsigned char f);
};
// 6F58E0 LeonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Leon.
void *C6F58E0::DeletingDtor(unsigned char f) {
    Fin_6F58E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F58E0::Fin_6F58E0() {}

struct C6F6780 {
    void Fin_6F6780();
    void *DeletingDtor(unsigned char f);
};
// 6F6780 LauranaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Laurana.
void *C6F6780::DeletingDtor(unsigned char f) {
    Fin_6F6780();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F6780::Fin_6F6780() {}

struct C6F7740 {
    void Fin_6F7740();
    void *DeletingDtor(unsigned char f);
};
// 6F7740 KimberlyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Kimberly.
void *C6F7740::DeletingDtor(unsigned char f) {
    Fin_6F7740();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F7740::Fin_6F7740() {}

struct C6F9370 {
    void Fin_6F9370();
    void *DeletingDtor(unsigned char f);
};
// 6F9370 KilliganConversationProcess::DeletingDtor: Deleting destructor of the conversation of Killigan.
void *C6F9370::DeletingDtor(unsigned char f) {
    Fin_6F9370();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6F9370::Fin_6F9370() {}

struct C6FA420 {
    void Fin_6FA420();
    void *DeletingDtor(unsigned char f);
};
// 6FA420 KellerConversationProcess::DeletingDtor: Deleting destructor of the conversation of Keller.
void *C6FA420::DeletingDtor(unsigned char f) {
    Fin_6FA420();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FA420::Fin_6FA420() {}

struct C6FB530 {
    void Fin_6FB530();
    void *DeletingDtor(unsigned char f);
};
// 6FB530 JarlathConversationProcess::DeletingDtor: Deleting destructor of the conversation of Jarlath.
void *C6FB530::DeletingDtor(unsigned char f) {
    Fin_6FB530();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FB530::Fin_6FB530() {}

struct C6FC020 {
    void Fin_6FC020();
    void *DeletingDtor(unsigned char f);
};
// 6FC020 JaredConversationProcess::DeletingDtor: Deleting destructor of the conversation of Jared.
void *C6FC020::DeletingDtor(unsigned char f) {
    Fin_6FC020();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FC020::Fin_6FC020() {}

struct C6FC920 {
    void Fin_6FC920();
    void *DeletingDtor(unsigned char f);
};
// 6FC920 JastralConversationProcess::DeletingDtor: Deleting destructor of the conversation of Jastral.
void *C6FC920::DeletingDtor(unsigned char f) {
    Fin_6FC920();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FC920::Fin_6FC920() {}

struct C6FD740 {
    void Fin_6FD740();
    void *DeletingDtor(unsigned char f);
};
// 6FD740 IoloGhostConversationProcess::DeletingDtor: Deleting destructor of the conversation of IoloGhost.
void *C6FD740::DeletingDtor(unsigned char f) {
    Fin_6FD740();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FD740::Fin_6FD740() {}

struct C6FDC10 {
    void Fin_6FDC10();
    void *DeletingDtor(unsigned char f);
};
// 6FDC10 IoloConversationProcess::DeletingDtor: Deleting destructor of the conversation of Iolo.
void *C6FDC10::DeletingDtor(unsigned char f) {
    Fin_6FDC10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FDC10::Fin_6FDC10() {}

struct C6FE720 {
    void Fin_6FE720();
    void *DeletingDtor(unsigned char f);
};
// 6FE720 HenningtonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Hennington.
void *C6FE720::DeletingDtor(unsigned char f) {
    Fin_6FE720();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FE720::Fin_6FE720() {}

struct C6FEF70 {
    void Fin_6FEF70();
    void *DeletingDtor(unsigned char f);
};
// 6FEF70 HansConversationProcess::DeletingDtor: Deleting destructor of the conversation of Hans.
void *C6FEF70::DeletingDtor(unsigned char f) {
    Fin_6FEF70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FEF70::Fin_6FEF70() {}

struct C6FF730 {
    void Fin_6FF730();
    void *DeletingDtor(unsigned char f);
};
// 6FF730 GwennoConversationProcess::DeletingDtor: Deleting destructor of the conversation of Gwenno.
void *C6FF730::DeletingDtor(unsigned char f) {
    Fin_6FF730();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6FF730::Fin_6FF730() {}

struct C7005F0 {
    void Fin_7005F0();
    void *DeletingDtor(unsigned char f);
};
// 7005F0 GiovanniConversationProcess::DeletingDtor: Deleting destructor of the conversation of Giovanni.
void *C7005F0::DeletingDtor(unsigned char f) {
    Fin_7005F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C7005F0::Fin_7005F0() {}

struct C700B00 {
    void Fin_700B00();
    void *DeletingDtor(unsigned char f);
};
// 700B00 FlannConversationProcess::DeletingDtor: Deleting destructor of the conversation of Flann.
void *C700B00::DeletingDtor(unsigned char f) {
    Fin_700B00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C700B00::Fin_700B00() {}

struct C701580 {
    void Fin_701580();
    void *DeletingDtor(unsigned char f);
};
// 701580 FelixConversationProcess::DeletingDtor: Deleting destructor of the conversation of Felix.
void *C701580::DeletingDtor(unsigned char f) {
    Fin_701580();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C701580::Fin_701580() {}

struct C701880 {
    void Fin_701880();
    void *DeletingDtor(unsigned char f);
};
// 701880 FarmerBobConversationProcess::DeletingDtor: Deleting destructor of the conversation of FarmerBob.
void *C701880::DeletingDtor(unsigned char f) {
    Fin_701880();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C701880::Fin_701880() {}

struct C702860 {
    void Fin_702860();
    void *DeletingDtor(unsigned char f);
};
// 702860 EvidiousConversationProcess::DeletingDtor: Deleting destructor of the conversation of Evidious.
void *C702860::DeletingDtor(unsigned char f) {
    Fin_702860();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C702860::Fin_702860() {}

struct C703670 {
    void Fin_703670();
    void *DeletingDtor(unsigned char f);
};
// 703670 ElvaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Elva.
void *C703670::DeletingDtor(unsigned char f) {
    Fin_703670();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C703670::Fin_703670() {}

struct C7039A0 {
    void Fin_7039A0();
    void *DeletingDtor(unsigned char f);
};
// 7039A0 DermotConversationProcess::DeletingDtor: Deleting destructor of the conversation of Dermot.
void *C7039A0::DeletingDtor(unsigned char f) {
    Fin_7039A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C7039A0::Fin_7039A0() {}

struct C704760 {
    void Fin_704760();
    void *DeletingDtor(unsigned char f);
};
// 704760 DaveyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Davey.
void *C704760::DeletingDtor(unsigned char f) {
    Fin_704760();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C704760::Fin_704760() {}

struct C7049E0 {
    void Fin_7049E0();
    void *DeletingDtor(unsigned char f);
};
// 7049E0 DaraConversationProcess::DeletingDtor: Deleting destructor of the conversation of Dara.
void *C7049E0::DeletingDtor(unsigned char f) {
    Fin_7049E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C7049E0::Fin_7049E0() {}

struct C7057C0 {
    void Fin_7057C0();
    void *DeletingDtor(unsigned char f);
};
// 7057C0 CastroConversationProcess::DeletingDtor: Deleting destructor of the conversation of Castro.
void *C7057C0::DeletingDtor(unsigned char f) {
    Fin_7057C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C7057C0::Fin_7057C0() {}

struct C706450 {
    void Fin_706450();
    void *DeletingDtor(unsigned char f);
};
// 706450 CaptainBillConversationProcess::DeletingDtor: Deleting destructor of the conversation of CaptainBill.
void *C706450::DeletingDtor(unsigned char f) {
    Fin_706450();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C706450::Fin_706450() {}

struct C7069B0 {
    void Fin_7069B0();
    void *DeletingDtor(unsigned char f);
};
// 7069B0 CameronConversationProcess::DeletingDtor: Deleting destructor of the conversation of Cameron.
void *C7069B0::DeletingDtor(unsigned char f) {
    Fin_7069B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C7069B0::Fin_7069B0() {}

struct C707280 {
    void Fin_707280();
    void *DeletingDtor(unsigned char f);
};
// 707280 BaileyConversationProcess::DeletingDtor: Deleting destructor of the conversation of Bailey.
void *C707280::DeletingDtor(unsigned char f) {
    Fin_707280();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C707280::Fin_707280() {}

struct C707F30 {
    void Fin_707F30();
    void *DeletingDtor(unsigned char f);
};
// 707F30 AngusConversationProcess::DeletingDtor: Deleting destructor of the conversation of Angus.
void *C707F30::DeletingDtor(unsigned char f) {
    Fin_707F30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C707F30::Fin_707F30() {}

struct C7090D0 {
    void Fin_7090D0();
    void *DeletingDtor(unsigned char f);
};
// 7090D0 AmoranthConversationProcess::DeletingDtor: Deleting destructor of the conversation of Amoranth.
void *C7090D0::DeletingDtor(unsigned char f) {
    Fin_7090D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C7090D0::Fin_7090D0() {}

struct C70A180 {
    void Fin_70A180();
    void *DeletingDtor(unsigned char f);
};
// 70A180 AltomarConversationProcess::DeletingDtor: Deleting destructor of the conversation of Altomar.
void *C70A180::DeletingDtor(unsigned char f) {
    Fin_70A180();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C70A180::Fin_70A180() {}

struct C70B690 {
    void Fin_70B690();
    void *DeletingDtor(unsigned char f);
};
// 70B690 AltaraConversationProcess::DeletingDtor: Deleting destructor of the conversation of Altara.
void *C70B690::DeletingDtor(unsigned char f) {
    Fin_70B690();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C70B690::Fin_70B690() {}

struct C70C440 {
    void Fin_70C440();
    void *DeletingDtor(unsigned char f);
};
// 70C440 AleenaConversationProcess::DeletingDtor: Deleting destructor of the conversation of Aleena.
void *C70C440::DeletingDtor(unsigned char f) {
    Fin_70C440();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C70C440::Fin_70C440() {}

struct C70E210 {
    void Fin_70E210();
    void *DeletingDtor(unsigned char f);
};
// 70E210 AidonConversationProcess::DeletingDtor: Deleting destructor of the conversation of Aidon.
void *C70E210::DeletingDtor(unsigned char f) {
    Fin_70E210();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C70E210::Fin_70E210() {}

struct C4123A0 {
    void Fin_4123A0();
    void *DeletingDtor(unsigned char f);
};
// 4123A0 AreaListNode::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4123A0::DeletingDtor(unsigned char f) {
    Fin_4123A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4123A0::Fin_4123A0() {}

struct C413C70 {
    void Fin_413C70();
    void *DeletingDtor(unsigned char f);
};
// 413C70 BreastplateOfRegeneration::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C413C70::DeletingDtor(unsigned char f) {
    Fin_413C70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C413C70::Fin_413C70() {}

struct C41E560 {
    void Fin_41E560();
    void *DeletingDtor(unsigned char f);
};
// 41E560 BloodTrail::DeletingDtor: Destroys the trail and frees its memory if asked.
void *C41E560::DeletingDtor(unsigned char f) {
    Fin_41E560();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41E560::Fin_41E560() {}

struct C4269C0 {
    void Fin_4269C0();
    void *DeletingDtor(unsigned char f);
};
// 4269C0 SavedGameEntry::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C4269C0::DeletingDtor(unsigned char f) {
    Fin_4269C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4269C0::Fin_4269C0() {}

struct C42F4F0 {
    void Fin_42F4F0();
    void *DeletingDtor(unsigned char f);
};
// 42F4F0 AI_Brute::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42F4F0::DeletingDtor(unsigned char f) {
    Fin_42F4F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42F4F0::Fin_42F4F0() {}

struct C439680 {
    void Fin_439680();
    void *DeletingDtor(unsigned char f);
};
// 439680 SpeechCodecPcm::DeletingDtor: Destructor with optional free; returns this.
void *C439680::DeletingDtor(unsigned char f) {
    Fin_439680();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C439680::Fin_439680() {}

struct C439840 {
    void Fin_439840();
    void *DeletingDtor(unsigned char f);
};
// 439840 SpeechCodecMicroTalk::DeletingDtor: Destructor with optional free; returns this.
void *C439840::DeletingDtor(unsigned char f) {
    Fin_439840();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C439840::Fin_439840() {}

struct C4A7690 {
    void Fin_4A7690();
    void *DeletingDtor(unsigned char f);
};
// 4A7690 AI_GiantBat::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A7690::DeletingDtor(unsigned char f) {
    Fin_4A7690();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A7690::Fin_4A7690() {}

struct C4D4180 {
    void Fin_4D4180();
    void *DeletingDtor(unsigned char f);
};
// 4D4180 JointTurn::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D4180::DeletingDtor(unsigned char f) {
    Fin_4D4180();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D4180::Fin_4D4180() {}

struct C4DCF20 {
    void Fin_4DCF20();
    void *DeletingDtor(unsigned char f);
};
// 4DCF20 AI_Mage::DeletingDtor: Destroys the mage and frees its memory if asked.
void *C4DCF20::DeletingDtor(unsigned char f) {
    Fin_4DCF20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4DCF20::Fin_4DCF20() {}

struct C506640 {
    void Fin_506640();
    void *DeletingDtor(unsigned char f);
};
// 506640 AI_PhaseSpider::DeletingDtor: Runs the destructor and frees the object if asked.
void *C506640::DeletingDtor(unsigned char f) {
    Fin_506640();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C506640::Fin_506640() {}

struct C51C440 {
    void Fin_51C440();
    void *DeletingDtor(unsigned char f);
};
// 51C440 AI_Archer::DeletingDtor: Runs the destructor and frees the object if asked.
void *C51C440::DeletingDtor(unsigned char f) {
    Fin_51C440();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C51C440::Fin_51C440() {}

struct C532660 {
    void Fin_532660();
    void *DeletingDtor(unsigned char f);
};
// 532660 SongbirdMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C532660::DeletingDtor(unsigned char f) {
    Fin_532660();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C532660::Fin_532660() {}

struct C53F4D0 {
    void Fin_53F4D0();
    void *DeletingDtor(unsigned char f);
};
// 53F4D0 CachedStreamer::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53F4D0::DeletingDtor(unsigned char f) {
    Fin_53F4D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53F4D0::Fin_53F4D0() {}

struct C576E00 {
    void Fin_576E00();
    void *DeletingDtor(unsigned char f);
};
// 576E00 GameProcessManager::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C576E00::DeletingDtor(unsigned char f) {
    Fin_576E00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C576E00::Fin_576E00() {}

struct C5A20A0 {
    void Fin_5A20A0();
    void *DeletingDtor(unsigned char f);
};
// 5A20A0 SoftwareRasterizer::DeletingDtor: Runs the destructor and frees the object if asked.
void *C5A20A0::DeletingDtor(unsigned char f) {
    Fin_5A20A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5A20A0::Fin_5A20A0() {}

struct C5B60A0 {
    void Fin_5B60A0();
    void *DeletingDtor(unsigned char f);
};
// 5B60A0 AI_UnusedCommoner::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C5B60A0::DeletingDtor(unsigned char f) {
    Fin_5B60A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5B60A0::Fin_5B60A0() {}

struct C5C1E30 {
    void Fin_5C1E30();
    void *DeletingDtor(unsigned char f);
};
// 5C1E30 AI_Leggy::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C1E30::DeletingDtor(unsigned char f) {
    Fin_5C1E30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C1E30::Fin_5C1E30() {}

struct C5C29B0 {
    void Fin_5C29B0();
    void *DeletingDtor(unsigned char f);
};
// 5C29B0 AI_Torsoid::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C29B0::DeletingDtor(unsigned char f) {
    Fin_5C29B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C29B0::Fin_5C29B0() {}

struct C5E4020 {
    void Fin_5E4020();
    void *DeletingDtor(unsigned char f);
};
// 5E4020 SystemPalette::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5E4020::DeletingDtor(unsigned char f) {
    Fin_5E4020();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5E4020::Fin_5E4020() {}

struct C62C0E0 {
    void Fin_62C0E0();
    void *DeletingDtor(unsigned char f);
};
// 62C0E0 FloatingPlatformSupport::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62C0E0::DeletingDtor(unsigned char f) {
    Fin_62C0E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62C0E0::Fin_62C0E0() {}

struct C62C1D0 {
    void Fin_62C1D0();
    void *DeletingDtor(unsigned char f);
};
// 62C1D0 LiftSupport::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62C1D0::DeletingDtor(unsigned char f) {
    Fin_62C1D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62C1D0::Fin_62C1D0() {}

struct C62C280 {
    void Fin_62C280();
    void *DeletingDtor(unsigned char f);
};
// 62C280 LevitationSupport::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62C280::DeletingDtor(unsigned char f) {
    Fin_62C280();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62C280::Fin_62C280() {}

struct C62C2A0 {
    void Fin_62C2A0();
    void *DeletingDtor(unsigned char f);
};
// 62C2A0 ObjectRefListNode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62C2A0::DeletingDtor(unsigned char f) {
    Fin_62C2A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62C2A0::Fin_62C2A0() {}

struct C62C320 {
    void Fin_62C320();
    void *DeletingDtor(unsigned char f);
};
// 62C320 SMmovSupport::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62C320::DeletingDtor(unsigned char f) {
    Fin_62C320();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62C320::Fin_62C320() {}

struct C63D9D0 {
    void Fin_63D9D0();
    void *DeletingDtor(unsigned char f);
};
// 63D9D0 AutomaticDoorTimer::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63D9D0::DeletingDtor(unsigned char f) {
    Fin_63D9D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63D9D0::Fin_63D9D0() {}

struct C63DA50 {
    void Fin_63DA50();
    void *DeletingDtor(unsigned char f);
};
// 63DA50 UseKeyProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63DA50::DeletingDtor(unsigned char f) {
    Fin_63DA50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63DA50::Fin_63DA50() {}

struct C657E10 {
    void Fin_657E10();
    void *DeletingDtor(unsigned char f);
};
// 657E10 ExplosionProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C657E10::DeletingDtor(unsigned char f) {
    Fin_657E10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C657E10::Fin_657E10() {}

struct C40C780 {
    void Fin_40C780();
    void *DeletingDtor(unsigned char f);
};
// 40C780 MasterActivityWander::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40C780::DeletingDtor(unsigned char f) {
    Fin_40C780();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40C780::Fin_40C780() {}

struct C40C930 {
    void Fin_40C930();
    void *DeletingDtor(unsigned char f);
};
// 40C930 MasterActivityPatrol::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40C930::DeletingDtor(unsigned char f) {
    Fin_40C930();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40C930::Fin_40C930() {}

struct C40CAE0 {
    void Fin_40CAE0();
    void *DeletingDtor(unsigned char f);
};
// 40CAE0 MasterActivityPace::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40CAE0::DeletingDtor(unsigned char f) {
    Fin_40CAE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40CAE0::Fin_40CAE0() {}

struct C40CC90 {
    void Fin_40CC90();
    void *DeletingDtor(unsigned char f);
};
// 40CC90 MasterActivityLoiter::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40CC90::DeletingDtor(unsigned char f) {
    Fin_40CC90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40CC90::Fin_40CC90() {}

struct C40CE40 {
    void Fin_40CE40();
    void *DeletingDtor(unsigned char f);
};
// 40CE40 MasterActivityStand::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40CE40::DeletingDtor(unsigned char f) {
    Fin_40CE40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40CE40::Fin_40CE40() {}

struct C40CFF0 {
    void Fin_40CFF0();
    void *DeletingDtor(unsigned char f);
};
// 40CFF0 MasterActivityBeggar::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40CFF0::DeletingDtor(unsigned char f) {
    Fin_40CFF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40CFF0::Fin_40CFF0() {}

struct C40D530 {
    void Fin_40D530();
    void *DeletingDtor(unsigned char f);
};
// 40D530 MasterActivityPraying::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40D530::DeletingDtor(unsigned char f) {
    Fin_40D530();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40D530::Fin_40D530() {}

struct C40D6E0 {
    void Fin_40D6E0();
    void *DeletingDtor(unsigned char f);
};
// 40D6E0 MasterActivityListener::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40D6E0::DeletingDtor(unsigned char f) {
    Fin_40D6E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40D6E0::Fin_40D6E0() {}

struct C40DAB0 {
    void Fin_40DAB0();
    void *DeletingDtor(unsigned char f);
};
// 40DAB0 MasterActivityHumanoidLoiter::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40DAB0::DeletingDtor(unsigned char f) {
    Fin_40DAB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40DAB0::Fin_40DAB0() {}

struct C40D890 {
    void Fin_40D890();
    void *DeletingDtor(unsigned char f);
};
// 40D890 MasterActivityBlacksmith::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40D890::DeletingDtor(unsigned char f) {
    Fin_40D890();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40D890::Fin_40D890() {}

struct C40E120 {
    void Fin_40E120();
    void *DeletingDtor(unsigned char f);
};
// 40E120 MasterActivityShopKeeper::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40E120::DeletingDtor(unsigned char f) {
    Fin_40E120();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40E120::Fin_40E120() {}

struct C40E340 {
    void Fin_40E340();
    void *DeletingDtor(unsigned char f);
};
// 40E340 MasterActivityGesture::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40E340::DeletingDtor(unsigned char f) {
    Fin_40E340();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40E340::Fin_40E340() {}

struct C40E720 {
    void Fin_40E720();
    void *DeletingDtor(unsigned char f);
};
// 40E720 MasterActivityTurnToFace::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40E720::DeletingDtor(unsigned char f) {
    Fin_40E720();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40E720::Fin_40E720() {}

struct C40E8D0 {
    void Fin_40E8D0();
    void *DeletingDtor(unsigned char f);
};
// 40E8D0 MasterActivityCreatureIdle::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40E8D0::DeletingDtor(unsigned char f) {
    Fin_40E8D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40E8D0::Fin_40E8D0() {}

struct C40EA80 {
    void Fin_40EA80();
    void *DeletingDtor(unsigned char f);
};
// 40EA80 MasterActivityShipPatrol::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40EA80::DeletingDtor(unsigned char f) {
    Fin_40EA80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40EA80::Fin_40EA80() {}

struct C40EC30 {
    void Fin_40EC30();
    void *DeletingDtor(unsigned char f);
};
// 40EC30 MasterActivitySitInChair::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40EC30::DeletingDtor(unsigned char f) {
    Fin_40EC30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40EC30::Fin_40EC30() {}

struct C40EDE0 {
    void Fin_40EDE0();
    void *DeletingDtor(unsigned char f);
};
// 40EDE0 MasterActivityRandomGestures::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40EDE0::DeletingDtor(unsigned char f) {
    Fin_40EDE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40EDE0::Fin_40EDE0() {}

struct C40EF90 {
    void Fin_40EF90();
    void *DeletingDtor(unsigned char f);
};
// 40EF90 MasterActivitySleepInBed::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40EF90::DeletingDtor(unsigned char f) {
    Fin_40EF90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40EF90::Fin_40EF90() {}

struct C40F140 {
    void Fin_40F140();
    void *DeletingDtor(unsigned char f);
};
// 40F140 MasterActivityDrink::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40F140::DeletingDtor(unsigned char f) {
    Fin_40F140();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40F140::Fin_40F140() {}

struct C40F360 {
    void Fin_40F360();
    void *DeletingDtor(unsigned char f);
};
// 40F360 MasterActivityPausingPatrol::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40F360::DeletingDtor(unsigned char f) {
    Fin_40F360();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40F360::Fin_40F360() {}

struct C40F510 {
    void Fin_40F510();
    void *DeletingDtor(unsigned char f);
};
// 40F510 MasterActivityPatrolNoLoiter::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40F510::DeletingDtor(unsigned char f) {
    Fin_40F510();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40F510::Fin_40F510() {}

struct C40F6C0 {
    void Fin_40F6C0();
    void *DeletingDtor(unsigned char f);
};
// 40F6C0 MasterActivityDying::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C40F6C0::DeletingDtor(unsigned char f) {
    Fin_40F6C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C40F6C0::Fin_40F6C0() {}

struct C410BF0 {
    void Fin_410BF0();
    void *DeletingDtor(unsigned char f);
};
// 410BF0 AnimationCacheNode::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C410BF0::DeletingDtor(unsigned char f) {
    Fin_410BF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C410BF0::Fin_410BF0() {}

struct C4163D0 {
    void Fin_4163D0();
    void *DeletingDtor(unsigned char f);
};
// 4163D0 AI_Avatar::DeletingDtor: Runs the destructor and frees the memory if asked.
void *C4163D0::DeletingDtor(unsigned char f) {
    Fin_4163D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4163D0::Fin_4163D0() {}

struct C419CC0 {
    void Fin_419CC0();
    void *DeletingDtor(unsigned char f);
};
// 419CC0 AvatarTorch::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C419CC0::DeletingDtor(unsigned char f) {
    Fin_419CC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C419CC0::Fin_419CC0() {}

struct C41A900 {
    void Fin_41A900();
    void *DeletingDtor(unsigned char f);
};
// 41A900 OverheadGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41A900::DeletingDtor(unsigned char f) {
    Fin_41A900();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41A900::Fin_41A900() {}

struct C41AAC0 {
    void Fin_41AAC0();
    void *DeletingDtor(unsigned char f);
};
// 41AAC0 LabelGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41AAC0::DeletingDtor(unsigned char f) {
    Fin_41AAC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41AAC0::Fin_41AAC0() {}

struct C41AE20 {
    void Fin_41AE20();
    void *DeletingDtor(unsigned char f);
};
// 41AE20 TooltipGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41AE20::DeletingDtor(unsigned char f) {
    Fin_41AE20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41AE20::Fin_41AE20() {}

struct C41AFA0 {
    void Fin_41AFA0();
    void *DeletingDtor(unsigned char f);
};
// 41AFA0 TextBlockGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41AFA0::DeletingDtor(unsigned char f) {
    Fin_41AFA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41AFA0::Fin_41AFA0() {}

struct C41BAD0 {
    void Fin_41BAD0();
    void *DeletingDtor(unsigned char f);
};
// 41BAD0 SubtitleGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41BAD0::DeletingDtor(unsigned char f) {
    Fin_41BAD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41BAD0::Fin_41BAD0() {}

struct C41C570 {
    void Fin_41C570();
    void *DeletingDtor(unsigned char f);
};
// 41C570 ReplyMenuGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41C570::DeletingDtor(unsigned char f) {
    Fin_41C570();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41C570::Fin_41C570() {}

struct C41CBE0 {
    void Fin_41CBE0();
    void *DeletingDtor(unsigned char f);
};
// 41CBE0 TextInputGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41CBE0::DeletingDtor(unsigned char f) {
    Fin_41CBE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41CBE0::Fin_41CBE0() {}

struct C41CEA0 {
    void Fin_41CEA0();
    void *DeletingDtor(unsigned char f);
};
// 41CEA0 BatMovementController::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41CEA0::DeletingDtor(unsigned char f) {
    Fin_41CEA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41CEA0::Fin_41CEA0() {}

struct C41E780 {
    void Fin_41E780();
    void *DeletingDtor(unsigned char f);
};
// 41E780 AI_Kind50::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41E780::DeletingDtor(unsigned char f) {
    Fin_41E780();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41E780::Fin_41E780() {}

struct C41E850 {
    void Fin_41E850();
    void *DeletingDtor(unsigned char f);
};
// 41E850 BlorpleMovementController::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41E850::DeletingDtor(unsigned char f) {
    Fin_41E850();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41E850::Fin_41E850() {}

struct C41ED60 {
    void Fin_41ED60();
    void *DeletingDtor(unsigned char f);
};
// 41ED60 MessageGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41ED60::DeletingDtor(unsigned char f) {
    Fin_41ED60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41ED60::Fin_41ED60() {}

struct C41F5E0 {
    void Fin_41F5E0();
    void *DeletingDtor(unsigned char f);
};
// 41F5E0 BookElement::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41F5E0::DeletingDtor(unsigned char f) {
    Fin_41F5E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41F5E0::Fin_41F5E0() {}

struct C41F990 {
    void Fin_41F990();
    void *DeletingDtor(unsigned char f);
};
// 41F990 BookSavePicture::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C41F990::DeletingDtor(unsigned char f) {
    Fin_41F990();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C41F990::Fin_41F990() {}

struct C4200E0 {
    void Fin_4200E0();
    void *DeletingDtor(unsigned char f);
};
// 4200E0 BookSaveButton::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C4200E0::DeletingDtor(unsigned char f) {
    Fin_4200E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4200E0::Fin_4200E0() {}

struct C420650 {
    void Fin_420650();
    void *DeletingDtor(unsigned char f);
};
// 420650 BookTextEdit::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C420650::DeletingDtor(unsigned char f) {
    Fin_420650();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C420650::Fin_420650() {}

struct C423030 {
    void Fin_423030();
    void *DeletingDtor(unsigned char f);
};
// 423030 BookGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C423030::DeletingDtor(unsigned char f) {
    Fin_423030();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C423030::Fin_423030() {}

struct C426320 {
    void Fin_426320();
    void *DeletingDtor(unsigned char f);
};
// 426320 BookLabel::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C426320::DeletingDtor(unsigned char f) {
    Fin_426320();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C426320::Fin_426320() {}

struct C427610 {
    void Fin_427610();
    void *DeletingDtor(unsigned char f);
};
// 427610 BookDeleteButton::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C427610::DeletingDtor(unsigned char f) {
    Fin_427610();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C427610::Fin_427610() {}

struct C427DD0 {
    void Fin_427DD0();
    void *DeletingDtor(unsigned char f);
};
// 427DD0 BookSpellEntry::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C427DD0::DeletingDtor(unsigned char f) {
    Fin_427DD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C427DD0::Fin_427DD0() {}

struct C427EF0 {
    void Fin_427EF0();
    void *DeletingDtor(unsigned char f);
};
// 427EF0 BookRitualEntry::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C427EF0::DeletingDtor(unsigned char f) {
    Fin_427EF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C427EF0::Fin_427EF0() {}

struct C42A310 {
    void Fin_42A310();
    void *DeletingDtor(unsigned char f);
};
// 42A310 BookRadioButton::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42A310::DeletingDtor(unsigned char f) {
    Fin_42A310();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42A310::Fin_42A310() {}

struct C42A340 {
    void Fin_42A340();
    void *DeletingDtor(unsigned char f);
};
// 42A340 BookSlider::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42A340::DeletingDtor(unsigned char f) {
    Fin_42A340();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42A340::Fin_42A340() {}

struct C42A370 {
    void Fin_42A370();
    void *DeletingDtor(unsigned char f);
};
// 42A370 BookCheckbox::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42A370::DeletingDtor(unsigned char f) {
    Fin_42A370();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42A370::Fin_42A370() {}

struct C42BDB0 {
    void Fin_42BDB0();
    void *DeletingDtor(unsigned char f);
};
// 42BDB0 BookQuitButton::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42BDB0::DeletingDtor(unsigned char f) {
    Fin_42BDB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42BDB0::Fin_42BDB0() {}

struct C42BDE0 {
    void Fin_42BDE0();
    void *DeletingDtor(unsigned char f);
};
// 42BDE0 BookPageLink::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42BDE0::DeletingDtor(unsigned char f) {
    Fin_42BDE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42BDE0::Fin_42BDE0() {}

struct C42D190 {
    void Fin_42D190();
    void *DeletingDtor(unsigned char f);
};
// 42D190 ShopScrollArrow::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42D190::DeletingDtor(unsigned char f) {
    Fin_42D190();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42D190::Fin_42D190() {}

struct C42D1C0 {
    void Fin_42D1C0();
    void *DeletingDtor(unsigned char f);
};
// 42D1C0 ShopTotalRow::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42D1C0::DeletingDtor(unsigned char f) {
    Fin_42D1C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42D1C0::Fin_42D1C0() {}

struct C42D1F0 {
    void Fin_42D1F0();
    void *DeletingDtor(unsigned char f);
};
// 42D1F0 ShopItemRow::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42D1F0::DeletingDtor(unsigned char f) {
    Fin_42D1F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42D1F0::Fin_42D1F0() {}

struct C42FEE0 {
    void Fin_42FEE0();
    void *DeletingDtor(unsigned char f);
};
// 42FEE0 BruteMoveCon::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C42FEE0::DeletingDtor(unsigned char f) {
    Fin_42FEE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C42FEE0::Fin_42FEE0() {}

struct C4306F0 {
    void Fin_4306F0();
    void *DeletingDtor(unsigned char f);
};
// 4306F0 AI_Butterfly::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C4306F0::DeletingDtor(unsigned char f) {
    Fin_4306F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4306F0::Fin_4306F0() {}

struct C431A00 {
    void Fin_431A00();
    void *DeletingDtor(unsigned char f);
};
// 431A00 ObjectHandleNode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C431A00::DeletingDtor(unsigned char f) {
    Fin_431A00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C431A00::Fin_431A00() {}

struct C431A80 {
    void Fin_431A80();
    void *DeletingDtor(unsigned char f);
};
// 431A80 LinkedListNode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C431A80::DeletingDtor(unsigned char f) {
    Fin_431A80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C431A80::Fin_431A80() {}

struct C431F50 {
    void Fin_431F50();
    void *DeletingDtor(unsigned char f);
};
// 431F50 ItemTypeNode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C431F50::DeletingDtor(unsigned char f) {
    Fin_431F50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C431F50::Fin_431F50() {}

struct C437780 {
    void Fin_437780();
    void *DeletingDtor(unsigned char f);
};
// 437780 ChestMimicMovementController::DeletingDtor: Destructor with optional free; returns this.
void *C437780::DeletingDtor(unsigned char f) {
    Fin_437780();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C437780::Fin_437780() {}

struct C4382C0 {
    void Fin_4382C0();
    void *DeletingDtor(unsigned char f);
};
// 4382C0 ChickenMovementController::DeletingDtor: Destructor with optional free; returns this.
void *C4382C0::DeletingDtor(unsigned char f) {
    Fin_4382C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4382C0::Fin_4382C0() {}

struct C43B1D0 {
    void Fin_43B1D0();
    void *DeletingDtor(unsigned char f);
};
// 43B1D0 SpeechCodecEaXa::DeletingDtor: Destructor with optional free; returns this.
void *C43B1D0::DeletingDtor(unsigned char f) {
    Fin_43B1D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C43B1D0::Fin_43B1D0() {}

struct C4409C0 {
    void Fin_4409C0();
    void *DeletingDtor(unsigned char f);
};
// 4409C0 ContinuousBloodSpurt::DeletingDtor: Destructor with optional free; returns this.
void *C4409C0::DeletingDtor(unsigned char f) {
    Fin_4409C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4409C0::Fin_4409C0() {}

struct C441FC0 {
    void Fin_441FC0();
    void *DeletingDtor(unsigned char f);
};
// 441FC0 CreeperGrowProcess::DeletingDtor: Destructor with optional free; returns this.
void *C441FC0::DeletingDtor(unsigned char f) {
    Fin_441FC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C441FC0::Fin_441FC0() {}

struct C442370 {
    void Fin_442370();
    void *DeletingDtor(unsigned char f);
};
// 442370 CreeperPlantGrowingController::DeletingDtor: Destructor with optional free; returns this.
void *C442370::DeletingDtor(unsigned char f) {
    Fin_442370();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C442370::Fin_442370() {}

struct C443770 {
    void Fin_443770();
    void *DeletingDtor(unsigned char f);
};
// 443770 CrustyMovementController::DeletingDtor: Destructor with optional free; returns this.
void *C443770::DeletingDtor(unsigned char f) {
    Fin_443770();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C443770::Fin_443770() {}

struct C4480C0 {
    void Fin_4480C0();
    void *DeletingDtor(unsigned char f);
};
// 4480C0 AI_Demon::DeletingDtor: Destructor with optional free; returns this.
void *C4480C0::DeletingDtor(unsigned char f) {
    Fin_4480C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4480C0::Fin_4480C0() {}

struct C449A20 {
    void Fin_449A20();
    void *DeletingDtor(unsigned char f);
};
// 449A20 DaemonMovementController::DeletingDtor: Destructor with optional free; returns this.
void *C449A20::DeletingDtor(unsigned char f) {
    Fin_449A20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C449A20::Fin_449A20() {}

struct C450490 {
    void Fin_450490();
    void *DeletingDtor(unsigned char f);
};
// 450490 AI_Dragon::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C450490::DeletingDtor(unsigned char f) {
    Fin_450490();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C450490::Fin_450490() {}

struct C452200 {
    void Fin_452200();
    void *DeletingDtor(unsigned char f);
};
// 452200 DragonflyMovementController::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C452200::DeletingDtor(unsigned char f) {
    Fin_452200();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C452200::Fin_452200() {}

struct C4525F0 {
    void Fin_4525F0();
    void *DeletingDtor(unsigned char f);
};
// 4525F0 DragonMovementController::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4525F0::DeletingDtor(unsigned char f) {
    Fin_4525F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4525F0::Fin_4525F0() {}

struct C491D10 {
    void Fin_491D10();
    void *DeletingDtor(unsigned char f);
};
// 491D10 AI_Fishschool::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C491D10::DeletingDtor(unsigned char f) {
    Fin_491D10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C491D10::Fin_491D10() {}

struct C491E60 {
    void Fin_491E60();
    void *DeletingDtor(unsigned char f);
};
// 491E60 FishSchoolMovementController::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C491E60::DeletingDtor(unsigned char f) {
    Fin_491E60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C491E60::Fin_491E60() {}

struct C492230 {
    void Fin_492230();
    void *DeletingDtor(unsigned char f);
};
// 492230 AI_Flying::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C492230::DeletingDtor(unsigned char f) {
    Fin_492230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C492230::Fin_492230() {}

struct C494040 {
    void Fin_494040();
    void *DeletingDtor(unsigned char f);
};
// 494040 FlyingMovementController::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C494040::DeletingDtor(unsigned char f) {
    Fin_494040();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C494040::Fin_494040() {}

struct C494590 {
    void Fin_494590();
    void *DeletingDtor(unsigned char f);
};
// 494590 TableFog::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C494590::DeletingDtor(unsigned char f) {
    Fin_494590();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C494590::Fin_494590() {}

struct C494BE0 {
    void Fin_494BE0();
    void *DeletingDtor(unsigned char f);
};
// 494BE0 DirectX6Fog::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C494BE0::DeletingDtor(unsigned char f) {
    Fin_494BE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C494BE0::Fin_494BE0() {}

struct C494DB0 {
    void Fin_494DB0();
    void *DeletingDtor(unsigned char f);
};
// 494DB0 DirectX7Fog::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C494DB0::DeletingDtor(unsigned char f) {
    Fin_494DB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C494DB0::Fin_494DB0() {}

struct C4958F0 {
    void Fin_4958F0();
    void *DeletingDtor(unsigned char f);
};
// 4958F0 AI_NpcShip::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4958F0::DeletingDtor(unsigned char f) {
    Fin_4958F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4958F0::Fin_4958F0() {}

struct C497630 {
    void Fin_497630();
    void *DeletingDtor(unsigned char f);
};
// 497630 WorldGump::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C497630::DeletingDtor(unsigned char f) {
    Fin_497630();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C497630::Fin_497630() {}

struct C49BD60 {
    void Fin_49BD60();
    void *DeletingDtor(unsigned char f);
};
// 49BD60 FrameRateTestProc::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C49BD60::DeletingDtor(unsigned char f) {
    Fin_49BD60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C49BD60::Fin_49BD60() {}

struct C49C230 {
    void Fin_49C230();
    void *DeletingDtor(unsigned char f);
};
// 49C230 CommandListWindow::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C49C230::DeletingDtor(unsigned char f) {
    Fin_49C230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C49C230::Fin_49C230() {}

struct C4A1480 {
    void Fin_4A1480();
    void *DeletingDtor(unsigned char f);
};
// 4A1480 AI_GargoyleDrone::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4A1480::DeletingDtor(unsigned char f) {
    Fin_4A1480();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A1480::Fin_4A1480() {}

struct C4A2DA0 {
    void Fin_4A2DA0();
    void *DeletingDtor(unsigned char f);
};
// 4A2DA0 GargoyleQueenSittingController::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4A2DA0::DeletingDtor(unsigned char f) {
    Fin_4A2DA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A2DA0::Fin_4A2DA0() {}

struct C4A3140 {
    void Fin_4A3140();
    void *DeletingDtor(unsigned char f);
};
// 4A3140 AI_WingedGargoyle::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4A3140::DeletingDtor(unsigned char f) {
    Fin_4A3140();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A3140::Fin_4A3140() {}

struct C4A4300 {
    void Fin_4A4300();
    void *DeletingDtor(unsigned char f);
};
// 4A4300 GargoyleWingedMovementController::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4A4300::DeletingDtor(unsigned char f) {
    Fin_4A4300();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A4300::Fin_4A4300() {}

struct C4A47C0 {
    void Fin_4A47C0();
    void *DeletingDtor(unsigned char f);
};
// 4A47C0 AI_Gazer::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A47C0::DeletingDtor(unsigned char f) {
    Fin_4A47C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A47C0::Fin_4A47C0() {}

struct C4A6400 {
    void Fin_4A6400();
    void *DeletingDtor(unsigned char f);
};
// 4A6400 GazerMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A6400::DeletingDtor(unsigned char f) {
    Fin_4A6400();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A6400::Fin_4A6400() {}

struct C4A6C40 {
    void Fin_4A6C40();
    void *DeletingDtor(unsigned char f);
};
// 4A6C40 AI_Spirit::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A6C40::DeletingDtor(unsigned char f) {
    Fin_4A6C40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A6C40::Fin_4A6C40() {}

struct C4A7300 {
    void Fin_4A7300();
    void *DeletingDtor(unsigned char f);
};
// 4A7300 AI_Ghost::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A7300::DeletingDtor(unsigned char f) {
    Fin_4A7300();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A7300::Fin_4A7300() {}

struct C4A73E0 {
    void Fin_4A73E0();
    void *DeletingDtor(unsigned char f);
};
// 4A73E0 GhostMoveCon::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A73E0::DeletingDtor(unsigned char f) {
    Fin_4A73E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A73E0::Fin_4A73E0() {}

struct C4A8310 {
    void Fin_4A8310();
    void *DeletingDtor(unsigned char f);
};
// 4A8310 GiantRatMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4A8310::DeletingDtor(unsigned char f) {
    Fin_4A8310();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4A8310::Fin_4A8310() {}

struct C4AB8D0 {
    void Fin_4AB8D0();
    void *DeletingDtor(unsigned char f);
};
// 4AB8D0 GoatMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4AB8D0::DeletingDtor(unsigned char f) {
    Fin_4AB8D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4AB8D0::Fin_4AB8D0() {}

struct C4AC780 {
    void Fin_4AC780();
    void *DeletingDtor(unsigned char f);
};
// 4AC780 GoblinMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4AC780::DeletingDtor(unsigned char f) {
    Fin_4AC780();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4AC780::Fin_4AC780() {}

struct C4AC930 {
    void Fin_4AC930();
    void *DeletingDtor(unsigned char f);
};
// 4AC930 AI_GoblinCaptain::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4AC930::DeletingDtor(unsigned char f) {
    Fin_4AC930();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4AC930::Fin_4AC930() {}

struct C4ADB80 {
    void Fin_4ADB80();
    void *DeletingDtor(unsigned char f);
};
// 4ADB80 AI_Guard::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4ADB80::DeletingDtor(unsigned char f) {
    Fin_4ADB80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4ADB80::Fin_4ADB80() {}

struct C4AE380 {
    void Fin_4AE380();
    void *DeletingDtor(unsigned char f);
};
// 4AE380 AI_Guardian::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4AE380::DeletingDtor(unsigned char f) {
    Fin_4AE380();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4AE380::Fin_4AE380() {}

struct C4AF1E0 {
    void Fin_4AF1E0();
    void *DeletingDtor(unsigned char f);
};
// 4AF1E0 HashBucket::DeletingDtor: Empties the bucket's list and frees the object if asked; returns this.
void *C4AF1E0::DeletingDtor(unsigned char f) {
    Fin_4AF1E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4AF1E0::Fin_4AF1E0() {}

struct C4B2B30 {
    void Fin_4B2B30();
    void *DeletingDtor(unsigned char f);
};
// 4B2B30 FadeOutElementProcess::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4B2B30::DeletingDtor(unsigned char f) {
    Fin_4B2B30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B2B30::Fin_4B2B30() {}

struct C4B36A0 {
    void Fin_4B36A0();
    void *DeletingDtor(unsigned char f);
};
// 4B36A0 WaitToHurl::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4B36A0::DeletingDtor(unsigned char f) {
    Fin_4B36A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B36A0::Fin_4B36A0() {}

struct C4B4E00 {
    void Fin_4B4E00();
    void *DeletingDtor(unsigned char f);
};
// 4B4E00 TurnToAngleProcess::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4B4E00::DeletingDtor(unsigned char f) {
    Fin_4B4E00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4B4E00::Fin_4B4E00() {}

struct C4BB8D0 {
    void Fin_4BB8D0();
    void *DeletingDtor(unsigned char f);
};
// 4BB8D0 HumanoidMoveCon::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4BB8D0::DeletingDtor(unsigned char f) {
    Fin_4BB8D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4BB8D0::Fin_4BB8D0() {}

struct C4BD660 {
    void Fin_4BD660();
    void *DeletingDtor(unsigned char f);
};
// 4BD660 Wait::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4BD660::DeletingDtor(unsigned char f) {
    Fin_4BD660();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4BD660::Fin_4BD660() {}

struct C4D3B40 {
    void Fin_4D3B40();
    void *DeletingDtor(unsigned char f);
};
// 4D3B40 KeyCommand::DeletingDtor: Runs the destructor of a named list entry with its own sub-list and frees the memory when bit 0 is set.
void *C4D3B40::DeletingDtor(unsigned char f) {
    Fin_4D3B40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D3B40::Fin_4D3B40() {}

struct C4D4720 {
    void Fin_4D4720();
    void *DeletingDtor(unsigned char f);
};
// 4D4720 AI_Liche::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D4720::DeletingDtor(unsigned char f) {
    Fin_4D4720();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D4720::Fin_4D4720() {}

struct C4D5870 {
    void Fin_4D5870();
    void *DeletingDtor(unsigned char f);
};
// 4D5870 LicheMoveCon::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D5870::DeletingDtor(unsigned char f) {
    Fin_4D5870();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D5870::Fin_4D5870() {}

struct C4D6790 {
    void Fin_4D6790();
    void *DeletingDtor(unsigned char f);
};
// 4D6790 LightManager::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D6790::DeletingDtor(unsigned char f) {
    Fin_4D6790();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D6790::Fin_4D6790() {}

struct C4D6BB0 {
    void Fin_4D6BB0();
    void *DeletingDtor(unsigned char f);
};
// 4D6BB0 LightNode::DeletingDtor: Runs the destructor and frees the memory when asked; returns this.
void *C4D6BB0::DeletingDtor(unsigned char f) {
    Fin_4D6BB0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4D6BB0::Fin_4D6BB0() {}

struct C4DD0C0 {
    void Fin_4DD0C0();
    void *DeletingDtor(unsigned char f);
};
// 4DD0C0 MageSpellNode::DeletingDtor: Destroys a list node with one spell of a mage and frees its memory if asked.
void *C4DD0C0::DeletingDtor(unsigned char f) {
    Fin_4DD0C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4DD0C0::Fin_4DD0C0() {}

struct C4DED90 {
    void Fin_4DED90();
    void *DeletingDtor(unsigned char f);
};
// 4DED90 MagicDartMovementController::DeletingDtor: Destroys the controller and frees its memory if asked.
void *C4DED90::DeletingDtor(unsigned char f) {
    Fin_4DED90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4DED90::Fin_4DED90() {}

struct C4E67A0 {
    void Fin_4E67A0();
    void *DeletingDtor(unsigned char f);
};
// 4E67A0 WeaponTrail::DeletingDtor: Destroys the trail and frees its memory if asked.
void *C4E67A0::DeletingDtor(unsigned char f) {
    Fin_4E67A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4E67A0::Fin_4E67A0() {}

struct C4E8E30 {
    void Fin_4E8E30();
    void *DeletingDtor(unsigned char f);
};
// 4E8E30 MovementCon::DeletingDtor: Destroys the wrapper and frees its memory if asked.
void *C4E8E30::DeletingDtor(unsigned char f) {
    Fin_4E8E30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4E8E30::Fin_4E8E30() {}

struct C4E9F00 {
    void Fin_4E9F00();
    void *DeletingDtor(unsigned char f);
};
// 4E9F00 MovingSupport::DeletingDtor: Destroys the support and frees its memory if asked.
void *C4E9F00::DeletingDtor(unsigned char f) {
    Fin_4E9F00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4E9F00::Fin_4E9F00() {}

struct C4EF790 {
    void Fin_4EF790();
    void *DeletingDtor(unsigned char f);
};
// 4EF790 AI_Ninja::DeletingDtor: Destroys the AI and frees its memory if asked.
void *C4EF790::DeletingDtor(unsigned char f) {
    Fin_4EF790();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4EF790::Fin_4EF790() {}

struct C4EFF20 {
    void Fin_4EFF20();
    void *DeletingDtor(unsigned char f);
};
// 4EFF20 AI_Peasant::DeletingDtor: Destroys the AI and frees its memory if asked.
void *C4EFF20::DeletingDtor(unsigned char f) {
    Fin_4EFF20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4EFF20::Fin_4EFF20() {}

struct C4F5570 {
    void Fin_4F5570();
    void *DeletingDtor(unsigned char f);
};
// 4F5570 StrikeZoneMark::DeletingDtor: Runs the destructor and frees the mark if asked.
void *C4F5570::DeletingDtor(unsigned char f) {
    Fin_4F5570();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F5570::Fin_4F5570() {}

struct C4F5690 {
    void Fin_4F5690();
    void *DeletingDtor(unsigned char f);
};
// 4F5690 StrikeZoneDebug::DeletingDtor: Runs the destructor and frees the process if asked.
void *C4F5690::DeletingDtor(unsigned char f) {
    Fin_4F5690();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F5690::Fin_4F5690() {}

struct C4F6BE0 {
    void Fin_4F6BE0();
    void *DeletingDtor(unsigned char f);
};
// 4F6BE0 AI_Chicken::DeletingDtor: Destructor with optional free; returns this.
void *C4F6BE0::DeletingDtor(unsigned char f) {
    Fin_4F6BE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6BE0::Fin_4F6BE0() {}

struct C4F6C10 {
    void Fin_4F6C10();
    void *DeletingDtor(unsigned char f);
};
// 4F6C10 AI_Swan::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C4F6C10::DeletingDtor(unsigned char f) {
    Fin_4F6C10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6C10::Fin_4F6C10() {}

struct C4F6C40 {
    void Fin_4F6C40();
    void *DeletingDtor(unsigned char f);
};
// 4F6C40 AI_Dragonfly::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4F6C40::DeletingDtor(unsigned char f) {
    Fin_4F6C40();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6C40::Fin_4F6C40() {}

struct C4F6C70 {
    void Fin_4F6C70();
    void *DeletingDtor(unsigned char f);
};
// 4F6C70 AI_CreeperPlant::DeletingDtor: Destructor with optional free; returns this.
void *C4F6C70::DeletingDtor(unsigned char f) {
    Fin_4F6C70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6C70::Fin_4F6C70() {}

struct C4F6CF0 {
    void Fin_4F6CF0();
    void *DeletingDtor(unsigned char f);
};
// 4F6CF0 AI_PirateShip::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4F6CF0::DeletingDtor(unsigned char f) {
    Fin_4F6CF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6CF0::Fin_4F6CF0() {}

struct C4F6D70 {
    void Fin_4F6D70();
    void *DeletingDtor(unsigned char f);
};
// 4F6D70 AI_Crusty::DeletingDtor: Destructor with optional free; returns this.
void *C4F6D70::DeletingDtor(unsigned char f) {
    Fin_4F6D70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6D70::Fin_4F6D70() {}

struct C4F6DA0 {
    void Fin_4F6DA0();
    void *DeletingDtor(unsigned char f);
};
// 4F6DA0 AI_Hellhound::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C4F6DA0::DeletingDtor(unsigned char f) {
    Fin_4F6DA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6DA0::Fin_4F6DA0() {}

struct C4F6E20 {
    void Fin_4F6E20();
    void *DeletingDtor(unsigned char f);
};
// 4F6E20 AI_IceHound::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4F6E20::DeletingDtor(unsigned char f) {
    Fin_4F6E20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6E20::Fin_4F6E20() {}

struct C4F6EA0 {
    void Fin_4F6EA0();
    void *DeletingDtor(unsigned char f);
};
// 4F6EA0 AI_Dog::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C4F6EA0::DeletingDtor(unsigned char f) {
    Fin_4F6EA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6EA0::Fin_4F6EA0() {}

struct C4F6F20 {
    void Fin_4F6F20();
    void *DeletingDtor(unsigned char f);
};
// 4F6F20 AI_Wolf::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C4F6F20::DeletingDtor(unsigned char f) {
    Fin_4F6F20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6F20::Fin_4F6F20() {}

struct C4F6FA0 {
    void Fin_4F6FA0();
    void *DeletingDtor(unsigned char f);
};
// 4F6FA0 AI_GoblinGrunt::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4F6FA0::DeletingDtor(unsigned char f) {
    Fin_4F6FA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F6FA0::Fin_4F6FA0() {}
#if U9_VER < 107
struct C4F4C00_105 {
    void Fin_4F4C00();
    void *DeletingDtor(unsigned char f);
};
// 4F4C00 (1.05) AI_GiantRat::DeletingDtor: Runs the destructor and frees the object if asked.
void *C4F4C00_105::DeletingDtor(unsigned char f) {
    Fin_4F4C00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C4F4C00_105::Fin_4F4C00() {}
#endif

struct C506B60 {
    void Fin_506B60();
    void *DeletingDtor(unsigned char f);
};
// 506B60 AI_Pirate::DeletingDtor: Runs the destructor and frees the object if asked.
void *C506B60::DeletingDtor(unsigned char f) {
    Fin_506B60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C506B60::Fin_506B60() {}

struct C5079C0 {
    void Fin_5079C0();
    void *DeletingDtor(unsigned char f);
};
// 5079C0 PoisonCamCon::DeletingDtor: Runs the destructor and frees the process if asked.
void *C5079C0::DeletingDtor(unsigned char f) {
    Fin_5079C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5079C0::Fin_5079C0() {}

struct C5083C0 {
    void Fin_5083C0();
    void *DeletingDtor(unsigned char f);
};
// 5083C0 GumpBitmap::DeletingDtor: Runs the destructor and frees the node if asked.
void *C5083C0::DeletingDtor(unsigned char f) {
    Fin_5083C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5083C0::Fin_5083C0() {}

struct C50A000 {
    void Fin_50A000();
    void *DeletingDtor(unsigned char f);
};
// 50A000 Poof::DeletingDtor: Runs the destructor and frees the process if asked.
void *C50A000::DeletingDtor(unsigned char f) {
    Fin_50A000();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C50A000::Fin_50A000() {}

struct C5168B0 {
    void Fin_5168B0();
    void *DeletingDtor(unsigned char f);
};
// 5168B0 EffectListNode::DeletingDtor: Runs the destructor and frees the node if asked.
void *C5168B0::DeletingDtor(unsigned char f) {
    Fin_5168B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5168B0::Fin_5168B0() {}

struct C516AC0 {
    void Fin_516AC0();
    void *DeletingDtor(unsigned char f);
};
// 516AC0 AI_PredatoryFish::DeletingDtor: Runs the destructor and frees the object if asked.
void *C516AC0::DeletingDtor(unsigned char f) {
    Fin_516AC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C516AC0::Fin_516AC0() {}

struct C516C00 {
    void Fin_516C00();
    void *DeletingDtor(unsigned char f);
};
// 516C00 PredatoryFishMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C516C00::DeletingDtor(unsigned char f) {
    Fin_516C00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C516C00::Fin_516C00() {}

struct C5172F0 {
    void Fin_5172F0();
    void *DeletingDtor(unsigned char f);
};
// 5172F0 Arrow_Projectile::DeletingDtor: Runs the destructor and frees the object if asked.
void *C5172F0::DeletingDtor(unsigned char f) {
    Fin_5172F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5172F0::Fin_5172F0() {}

struct C5224E0 {
    void Fin_5224E0();
    void *DeletingDtor(unsigned char f);
};
// 5224E0 AI_SeaMonster::DeletingDtor: Runs the destructor and frees the object if asked.
void *C5224E0::DeletingDtor(unsigned char f) {
    Fin_5224E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5224E0::Fin_5224E0() {}

struct C5230A0 {
    void Fin_5230A0();
    void *DeletingDtor(unsigned char f);
};
// 5230A0 SeaSerpentMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C5230A0::DeletingDtor(unsigned char f) {
    Fin_5230A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5230A0::Fin_5230A0() {}

struct C523A60 {
    void Fin_523A60();
    void *DeletingDtor(unsigned char f);
};
// 523A60 SilverSerpentSquirmController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C523A60::DeletingDtor(unsigned char f) {
    Fin_523A60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C523A60::Fin_523A60() {}

struct C523C10 {
    void Fin_523C10();
    void *DeletingDtor(unsigned char f);
};
// 523C10 ShipMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C523C10::DeletingDtor(unsigned char f) {
    Fin_523C10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C523C10::Fin_523C10() {}

struct C525FF0 {
    void Fin_525FF0();
    void *DeletingDtor(unsigned char f);
};
// 525FF0 AI_Skeleton::DeletingDtor: Runs the destructor and frees the object if asked.
void *C525FF0::DeletingDtor(unsigned char f) {
    Fin_525FF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C525FF0::Fin_525FF0() {}

struct C526D20 {
    void Fin_526D20();
    void *DeletingDtor(unsigned char f);
};
// 526D20 SkeletonReform::DeletingDtor: Runs the destructor and frees the object if asked.
void *C526D20::DeletingDtor(unsigned char f) {
    Fin_526D20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C526D20::Fin_526D20() {}

struct C527CD0 {
    void Fin_527CD0();
    void *DeletingDtor(unsigned char f);
};
// 527CD0 SkeletonMoveCon::DeletingDtor: Runs the destructor and frees the object if asked.
void *C527CD0::DeletingDtor(unsigned char f) {
    Fin_527CD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C527CD0::Fin_527CD0() {}

struct C528230 {
    void Fin_528230();
    void *DeletingDtor(unsigned char f);
};
// 528230 SlasherMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C528230::DeletingDtor(unsigned char f) {
    Fin_528230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C528230::Fin_528230() {}

struct C528BD0 {
    void Fin_528BD0();
    void *DeletingDtor(unsigned char f);
};
// 528BD0 AI_SlasherDemon::DeletingDtor: Runs the destructor and frees the object if asked.
void *C528BD0::DeletingDtor(unsigned char f) {
    Fin_528BD0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C528BD0::Fin_528BD0() {}

struct C52A8A0 {
    void Fin_52A8A0();
    void *DeletingDtor(unsigned char f);
};
// 52A8A0 ActiveChunk::DeletingDtor: Runs the destructor and frees the object if asked.
void *C52A8A0::DeletingDtor(unsigned char f) {
    Fin_52A8A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C52A8A0::Fin_52A8A0() {}

struct C52D760 {
    void Fin_52D760();
    void *DeletingDtor(unsigned char f);
};
// 52D760 AI_SmallFish::DeletingDtor: Runs the destructor and frees the object if asked.
void *C52D760::DeletingDtor(unsigned char f) {
    Fin_52D760();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C52D760::Fin_52D760() {}

struct C52D890 {
    void Fin_52D890();
    void *DeletingDtor(unsigned char f);
};
// 52D890 SmallFishMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C52D890::DeletingDtor(unsigned char f) {
    Fin_52D890();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C52D890::Fin_52D890() {}

struct C52DC10 {
    void Fin_52DC10();
    void *DeletingDtor(unsigned char f);
};
// 52DC10 AI_SmallRat::DeletingDtor: Runs the destructor and frees the object if asked.
void *C52DC10::DeletingDtor(unsigned char f) {
    Fin_52DC10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C52DC10::Fin_52DC10() {}

struct C52ECA0 {
    void Fin_52ECA0();
    void *DeletingDtor(unsigned char f);
};
// 52ECA0 SmallRatMovementController::DeletingDtor: Runs the destructor and frees the object if asked.
void *C52ECA0::DeletingDtor(unsigned char f) {
    Fin_52ECA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C52ECA0::Fin_52ECA0() {}

struct C52F010 {
    void Fin_52F010();
    void *DeletingDtor(unsigned char f);
};
// 52F010 AI_SmallSpider::DeletingDtor: Runs the destructor and frees the object if asked.
void *C52F010::DeletingDtor(unsigned char f) {
    Fin_52F010();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C52F010::Fin_52F010() {}

struct C52F250 {
    void Fin_52F250();
    void *DeletingDtor(unsigned char f);
};
// 52F250 SoundEntryNode::DeletingDtor: Runs the destructor and frees the node if asked.
void *C52F250::DeletingDtor(unsigned char f) {
    Fin_52F250();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C52F250::Fin_52F250() {}

struct C5319E0 {
    void Fin_5319E0();
    void *DeletingDtor(unsigned char f);
};
// 5319E0 SoundCategoryNode::DeletingDtor: Runs the destructor and frees the node if asked.
void *C5319E0::DeletingDtor(unsigned char f) {
    Fin_5319E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5319E0::Fin_5319E0() {}

struct C532410 {
    void Fin_532410();
    void *DeletingDtor(unsigned char f);
};
// 532410 AI_Songbird::DeletingDtor: Runs the destructor and frees the object if asked.
void *C532410::DeletingDtor(unsigned char f) {
    Fin_532410();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C532410::Fin_532410() {}

struct C535A50 {
    void Fin_535A50();
    void *DeletingDtor(unsigned char f);
};
// 535A50 ObjectSoundNode::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C535A50::DeletingDtor(unsigned char f) {
    Fin_535A50();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C535A50::Fin_535A50() {}

struct C538900 {
    void Fin_538900();
    void *DeletingDtor(unsigned char f);
};
// 538900 PlacedSoundNode::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C538900::DeletingDtor(unsigned char f) {
    Fin_538900();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C538900::Fin_538900() {}

struct C538F00 {
    void Fin_538F00();
    void *DeletingDtor(unsigned char f);
};
// 538F00 VoiceNode::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C538F00::DeletingDtor(unsigned char f) {
    Fin_538F00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C538F00::Fin_538F00() {}

struct C53EA20 {
    void Fin_53EA20();
    void *DeletingDtor(unsigned char f);
};
// 53EA20 SpiderMovementController::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53EA20::DeletingDtor(unsigned char f) {
    Fin_53EA20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53EA20::Fin_53EA20() {}

struct C53EEF0 {
    void Fin_53EEF0();
    void *DeletingDtor(unsigned char f);
};
// 53EEF0 FlxStreamer::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53EEF0::DeletingDtor(unsigned char f) {
    Fin_53EEF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53EEF0::Fin_53EEF0() {}

struct C53F0C0 {
    void Fin_53F0C0();
    void *DeletingDtor(unsigned char f);
};
// 53F0C0 MappedStreamer::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53F0C0::DeletingDtor(unsigned char f) {
    Fin_53F0C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53F0C0::Fin_53F0C0() {}

struct C53FD10 {
    void Fin_53FD10();
    void *DeletingDtor(unsigned char f);
};
// 53FD10 SwanMovementController::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53FD10::DeletingDtor(unsigned char f) {
    Fin_53FD10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53FD10::Fin_53FD10() {}

struct C53FFC0 {
    void Fin_53FFC0();
    void *DeletingDtor(unsigned char f);
};
// 53FFC0 AI_Fish::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C53FFC0::DeletingDtor(unsigned char f) {
    Fin_53FFC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C53FFC0::Fin_53FFC0() {}

struct C5413B0 {
    void Fin_5413B0();
    void *DeletingDtor(unsigned char f);
};
// 5413B0 SwimmingMovementController::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5413B0::DeletingDtor(unsigned char f) {
    Fin_5413B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5413B0::Fin_5413B0() {}

struct C543A70 {
    void Fin_543A70();
    void *DeletingDtor(unsigned char f);
};
// 543A70 TerrainMesh::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C543A70::DeletingDtor(unsigned char f) {
    Fin_543A70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C543A70::Fin_543A70() {}

struct C545240 {
    void Fin_545240();
    void *DeletingDtor(unsigned char f);
};
// 545240 AI_Commoner::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C545240::DeletingDtor(unsigned char f) {
    Fin_545240();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C545240::Fin_545240() {}

struct C549930 {
    void Fin_549930();
    void *DeletingDtor(unsigned char f);
};
// 549930 AI_WrongGuard::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C549930::DeletingDtor(unsigned char f) {
    Fin_549930();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C549930::Fin_549930() {}

struct C54E190 {
    void Fin_54E190();
    void *DeletingDtor(unsigned char f);
};
// 54E190 WaitToCreate::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C54E190::DeletingDtor(unsigned char f) {
    Fin_54E190();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54E190::Fin_54E190() {}

struct C54E690 {
    void Fin_54E690();
    void *DeletingDtor(unsigned char f);
};
// 54E690 DelayConcealDestroy::DeletingDtor: Runs the destructor and frees the memory if bit 0 of the argument is set.
void *C54E690::DeletingDtor(unsigned char f) {
    Fin_54E690();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C54E690::Fin_54E690() {}

struct C557D80 {
    void Fin_557D80();
    void *DeletingDtor(unsigned char f);
};
// 557D80 UAAnimCon::DeletingDtor: Runs the destructor and frees the memory if bit 0 is set.
void *C557D80::DeletingDtor(unsigned char f) {
    Fin_557D80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C557D80::Fin_557D80() {}

struct C56EA80 {
    void Fin_56EA80();
    void *DeletingDtor(unsigned char f);
};
// 56EA80 GroundSpan::DeletingDtor: Runs the destructor of a span node and frees the memory when bit 0 of the argument is set; returns this.
void *C56EA80::DeletingDtor(unsigned char f) {
    Fin_56EA80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C56EA80::Fin_56EA80() {}

struct C5758A0 {
    void Fin_5758A0();
    void *DeletingDtor(unsigned char f);
};
// 5758A0 ChunkLoadRequest::DeletingDtor: Runs the destructor of a load request and frees the memory when bit 0 of the argument is set; returns this.
void *C5758A0::DeletingDtor(unsigned char f) {
    Fin_5758A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5758A0::Fin_5758A0() {}

struct C5848C0 {
    void Fin_5848C0();
    void *DeletingDtor(unsigned char f);
};
// 5848C0 MovieWindow::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C5848C0::DeletingDtor(unsigned char f) {
    Fin_5848C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5848C0::Fin_5848C0() {}

struct C58B000 {
    void Fin_58B000();
    void *DeletingDtor(unsigned char f);
};
// 58B000 DirectXRasterizer::DeletingDtor: Runs the destructor and frees the object if asked.
void *C58B000::DeletingDtor(unsigned char f) {
    Fin_58B000();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C58B000::Fin_58B000() {}

struct C58C2C0 {
    void Fin_58C2C0();
    void *DeletingDtor(unsigned char f);
};
// 58C2C0 DirectX6TriangleBatch::DeletingDtor: Runs the destructor and frees the batch if asked.
void *C58C2C0::DeletingDtor(unsigned char f) {
    Fin_58C2C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C58C2C0::Fin_58C2C0() {}

struct C58C2E0 {
    void Fin_58C2E0();
    void *DeletingDtor(unsigned char f);
};
// 58C2E0 DirectX6Rasterizer::DeletingDtor: Runs the destructor and frees the object if asked.
void *C58C2E0::DeletingDtor(unsigned char f) {
    Fin_58C2E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C58C2E0::Fin_58C2E0() {}

struct C5954C0 {
    void Fin_5954C0();
    void *DeletingDtor(unsigned char f);
};
// 5954C0 DirectX7TriangleBatch::DeletingDtor: Runs the destructor and frees the batch if asked.
void *C5954C0::DeletingDtor(unsigned char f) {
    Fin_5954C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5954C0::Fin_5954C0() {}

struct C5954E0 {
    void Fin_5954E0();
    void *DeletingDtor(unsigned char f);
};
// 5954E0 DirectX7Rasterizer::DeletingDtor: Runs the destructor and frees the object if asked.
void *C5954E0::DeletingDtor(unsigned char f) {
    Fin_5954E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5954E0::Fin_5954E0() {}

struct C59F3D0 {
    void Fin_59F3D0();
    void *DeletingDtor(unsigned char f);
};
// 59F3D0 GlideOverbrightPolygon::DeletingDtor: Runs the destructor and frees the element if asked.
void *C59F3D0::DeletingDtor(unsigned char f) {
    Fin_59F3D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C59F3D0::Fin_59F3D0() {}

struct C59F3F0 {
    void Fin_59F3F0();
    void *DeletingDtor(unsigned char f);
};
// 59F3F0 GlideRasterizer::DeletingDtor: Runs the destructor and frees the object if asked.
void *C59F3F0::DeletingDtor(unsigned char f) {
    Fin_59F3F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C59F3F0::Fin_59F3F0() {}

struct C5A5740 {
    void Fin_5A5740();
    void *DeletingDtor(unsigned char f);
};
// 5A5740 ModelNode::DeletingDtor: Runs the destructor and frees the node if asked.
void *C5A5740::DeletingDtor(unsigned char f) {
    Fin_5A5740();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5A5740::Fin_5A5740() {}

struct C5A6010 {
    void Fin_5A6010();
    void *DeletingDtor(unsigned char f);
};
// 5A6010 ElementInstance::DeletingDtor: Runs the destructor and frees the node if asked; returns this.
void *C5A6010::DeletingDtor(unsigned char f) {
    Fin_5A6010();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5A6010::Fin_5A6010() {}

struct C5A7460 {
    void Fin_5A7460();
    void *DeletingDtor(unsigned char f);
};
// 5A7460 Appearance::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C5A7460::DeletingDtor(unsigned char f) {
    Fin_5A7460();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5A7460::Fin_5A7460() {}

struct C5B00C0 {
    void Fin_5B00C0();
    void *DeletingDtor(unsigned char f);
};
// 5B00C0 UnderwaterCamCon::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C5B00C0::DeletingDtor(unsigned char f) {
    Fin_5B00C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5B00C0::Fin_5B00C0() {}

struct C5B2CF0 {
    void Fin_5B2CF0();
    void *DeletingDtor(unsigned char f);
};
// 5B2CF0 AI_VampireBat::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C5B2CF0::DeletingDtor(unsigned char f) {
    Fin_5B2CF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5B2CF0::Fin_5B2CF0() {}

struct C5B4500 {
    void Fin_5B4500();
    void *DeletingDtor(unsigned char f);
};
// 5B4500 AI_Vulture::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C5B4500::DeletingDtor(unsigned char f) {
    Fin_5B4500();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5B4500::Fin_5B4500() {}

struct C5B58E0 {
    void Fin_5B58E0();
    void *DeletingDtor(unsigned char f);
};
// 5B58E0 VultureMovementController::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C5B58E0::DeletingDtor(unsigned char f) {
    Fin_5B58E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5B58E0::Fin_5B58E0() {}

struct C5B5B20 {
    void Fin_5B5B20();
    void *DeletingDtor(unsigned char f);
};
// 5B5B20 AI_Wyrmguard::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *C5B5B20::DeletingDtor(unsigned char f) {
    Fin_5B5B20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5B5B20::Fin_5B5B20() {}

struct C5BE8E0 {
    void Fin_5BE8E0();
    void *DeletingDtor(unsigned char f);
};
// 5BE8E0 LightAreaNode::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5BE8E0::DeletingDtor(unsigned char f) {
    Fin_5BE8E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5BE8E0::Fin_5BE8E0() {}

struct C5C04F0 {
    void Fin_5C04F0();
    void *DeletingDtor(unsigned char f);
};
// 5C04F0 WolfMovementController::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C04F0::DeletingDtor(unsigned char f) {
    Fin_5C04F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C04F0::Fin_5C04F0() {}

struct C5C2680 {
    void Fin_5C2680();
    void *DeletingDtor(unsigned char f);
};
// 5C2680 ZombieMovementController::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C2680::DeletingDtor(unsigned char f) {
    Fin_5C2680();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C2680::Fin_5C2680() {}

struct C5C4360 {
    void Fin_5C4360();
    void *DeletingDtor(unsigned char f);
};
// 5C4360 ModalRootGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C4360::DeletingDtor(unsigned char f) {
    Fin_5C4360();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C4360::Fin_5C4360() {}

struct C5C51D0 {
    void Fin_5C51D0();
    void *DeletingDtor(unsigned char f);
};
// 5C51D0 GumpList::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C51D0::DeletingDtor(unsigned char f) {
    Fin_5C51D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C51D0::Fin_5C51D0() {}

struct C5C51F0 {
    void Fin_5C51F0();
    void *DeletingDtor(unsigned char f);
};
// 5C51F0 Gump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
void *C5C51F0::DeletingDtor(unsigned char f) {
    Fin_5C51F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C51F0::Fin_5C51F0() {}

struct C5C55D0 {
    void Fin_5C55D0();
    void *DeletingDtor(unsigned char f);
};
// 5C55D0 JournalButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C55D0::DeletingDtor(unsigned char f) {
    Fin_5C55D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C55D0::Fin_5C55D0() {}

struct C5C5890 {
    void Fin_5C5890();
    void *DeletingDtor(unsigned char f);
};
// 5C5890 DraggableGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C5890::DeletingDtor(unsigned char f) {
    Fin_5C5890();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C5890::Fin_5C5890() {}

struct C5C8F10 {
    void Fin_5C8F10();
    void *DeletingDtor(unsigned char f);
};
// 5C8F10 TextInput::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5C8F10::DeletingDtor(unsigned char f) {
    Fin_5C8F10();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5C8F10::Fin_5C8F10() {}

struct C5CC3C0 {
    void Fin_5CC3C0();
    void *DeletingDtor(unsigned char f);
};
// 5CC3C0 ContainerGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CC3C0::DeletingDtor(unsigned char f) {
    Fin_5CC3C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CC3C0::Fin_5CC3C0() {}

struct C5CC460 {
    void Fin_5CC460();
    void *DeletingDtor(unsigned char f);
};
// 5CC460 ContainedItemNode::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CC460::DeletingDtor(unsigned char f) {
    Fin_5CC460();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CC460::Fin_5CC460() {}

struct C5CC4E0 {
    void Fin_5CC4E0();
    void *DeletingDtor(unsigned char f);
};
// 5CC4E0 BackpackGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CC4E0::DeletingDtor(unsigned char f) {
    Fin_5CC4E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CC4E0::Fin_5CC4E0() {}

struct C5CC500 {
    void Fin_5CC500();
    void *DeletingDtor(unsigned char f);
};
// 5CC500 ToolbeltGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CC500::DeletingDtor(unsigned char f) {
    Fin_5CC500();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CC500::Fin_5CC500() {}

struct C5CCF90 {
    void Fin_5CCF90();
    void *DeletingDtor(unsigned char f);
};
// 5CCF90 BackpackButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CCF90::DeletingDtor(unsigned char f) {
    Fin_5CCF90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CCF90::Fin_5CCF90() {}

struct C5CE5F0 {
    void Fin_5CE5F0();
    void *DeletingDtor(unsigned char f);
};
// 5CE5F0 ItemGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CE5F0::DeletingDtor(unsigned char f) {
    Fin_5CE5F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CE5F0::Fin_5CE5F0() {}

struct C5CEA60 {
    void Fin_5CEA60();
    void *DeletingDtor(unsigned char f);
};
// 5CEA60 PolygonWarningIcon::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CEA60::DeletingDtor(unsigned char f) {
    Fin_5CEA60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CEA60::Fin_5CEA60() {}

struct C5CEA80 {
    void Fin_5CEA80();
    void *DeletingDtor(unsigned char f);
};
// 5CEA80 MeshCountWarningIcon::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CEA80::DeletingDtor(unsigned char f) {
    Fin_5CEA80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CEA80::Fin_5CEA80() {}

struct C5CEAA0 {
    void Fin_5CEAA0();
    void *DeletingDtor(unsigned char f);
};
// 5CEAA0 MeshMemoryWarningIcon::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CEAA0::DeletingDtor(unsigned char f) {
    Fin_5CEAA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CEAA0::Fin_5CEAA0() {}

struct C5CEC80 {
    void Fin_5CEC80();
    void *DeletingDtor(unsigned char f);
};
// 5CEC80 FrameStatsGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CEC80::DeletingDtor(unsigned char f) {
    Fin_5CEC80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CEC80::Fin_5CEC80() {}

struct C5CF6C0 {
    void Fin_5CF6C0();
    void *DeletingDtor(unsigned char f);
};
// 5CF6C0 KeyPromptWindow::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CF6C0::DeletingDtor(unsigned char f) {
    Fin_5CF6C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CF6C0::Fin_5CF6C0() {}

struct C5CFB60 {
    void Fin_5CFB60();
    void *DeletingDtor(unsigned char f);
};
// 5CFB60 PanelGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5CFB60::DeletingDtor(unsigned char f) {
    Fin_5CFB60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5CFB60::Fin_5CFB60() {}

struct C5D0AA0 {
    void Fin_5D0AA0();
    void *DeletingDtor(unsigned char f);
};
// 5D0AA0 WorldMapGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D0AA0::DeletingDtor(unsigned char f) {
    Fin_5D0AA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D0AA0::Fin_5D0AA0() {}

struct C5D2360 {
    void Fin_5D2360();
    void *DeletingDtor(unsigned char f);
};
// 5D2360 HealthBar::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D2360::DeletingDtor(unsigned char f) {
    Fin_5D2360();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D2360::Fin_5D2360() {}

struct C5D2380 {
    void Fin_5D2380();
    void *DeletingDtor(unsigned char f);
};
// 5D2380 ManaBar::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D2380::DeletingDtor(unsigned char f) {
    Fin_5D2380();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D2380::Fin_5D2380() {}

struct C5D23A0 {
    void Fin_5D23A0();
    void *DeletingDtor(unsigned char f);
};
// 5D23A0 AirBar::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D23A0::DeletingDtor(unsigned char f) {
    Fin_5D23A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D23A0::Fin_5D23A0() {}

struct C5D23C0 {
    void Fin_5D23C0();
    void *DeletingDtor(unsigned char f);
};
// 5D23C0 DefenseBar::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D23C0::DeletingDtor(unsigned char f) {
    Fin_5D23C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D23C0::Fin_5D23C0() {}

struct C5D23E0 {
    void Fin_5D23E0();
    void *DeletingDtor(unsigned char f);
};
// 5D23E0 WeaponBar::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D23E0::DeletingDtor(unsigned char f) {
    Fin_5D23E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D23E0::Fin_5D23E0() {}

struct C5D27F0 {
    void Fin_5D27F0();
    void *DeletingDtor(unsigned char f);
};
// 5D27F0 SpellbookButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D27F0::DeletingDtor(unsigned char f) {
    Fin_5D27F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D27F0::Fin_5D27F0() {}

struct C5D2BA0 {
    void Fin_5D2BA0();
    void *DeletingDtor(unsigned char f);
};
// 5D2BA0 CompassGump::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D2BA0::DeletingDtor(unsigned char f) {
    Fin_5D2BA0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D2BA0::Fin_5D2BA0() {}

struct C5D2CE0 {
    void Fin_5D2CE0();
    void *DeletingDtor(unsigned char f);
};
// 5D2CE0 PanelElement::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D2CE0::DeletingDtor(unsigned char f) {
    Fin_5D2CE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D2CE0::Fin_5D2CE0() {}

struct C5D3510 {
    void Fin_5D3510();
    void *DeletingDtor(unsigned char f);
};
// 5D3510 ListBox::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D3510::DeletingDtor(unsigned char f) {
    Fin_5D3510();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D3510::Fin_5D3510() {}

struct C5D3DC0 {
    void Fin_5D3DC0();
    void *DeletingDtor(unsigned char f);
};
// 5D3DC0 ClickPicture::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D3DC0::DeletingDtor(unsigned char f) {
    Fin_5D3DC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D3DC0::Fin_5D3DC0() {}

struct C5D3DE0 {
    void Fin_5D3DE0();
    void *DeletingDtor(unsigned char f);
};
// 5D3DE0 PictureButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D3DE0::DeletingDtor(unsigned char f) {
    Fin_5D3DE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D3DE0::Fin_5D3DE0() {}

struct C5D3E00 {
    void Fin_5D3E00();
    void *DeletingDtor(unsigned char f);
};
// 5D3E00 TextButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D3E00::DeletingDtor(unsigned char f) {
    Fin_5D3E00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D3E00::Fin_5D3E00() {}

struct C5D4D30 {
    void Fin_5D4D30();
    void *DeletingDtor(unsigned char f);
};
// 5D4D30 ScrollThumb::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D4D30::DeletingDtor(unsigned char f) {
    Fin_5D4D30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D4D30::Fin_5D4D30() {}

struct C5D4D60 {
    void Fin_5D4D60();
    void *DeletingDtor(unsigned char f);
};
// 5D4D60 UpArrowButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D4D60::DeletingDtor(unsigned char f) {
    Fin_5D4D60();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D4D60::Fin_5D4D60() {}

struct C5D4D90 {
    void Fin_5D4D90();
    void *DeletingDtor(unsigned char f);
};
// 5D4D90 DownArrowButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D4D90::DeletingDtor(unsigned char f) {
    Fin_5D4D90();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D4D90::Fin_5D4D90() {}

struct C5D4DC0 {
    void Fin_5D4DC0();
    void *DeletingDtor(unsigned char f);
};
// 5D4DC0 LeftArrowButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D4DC0::DeletingDtor(unsigned char f) {
    Fin_5D4DC0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D4DC0::Fin_5D4DC0() {}

struct C5D4DF0 {
    void Fin_5D4DF0();
    void *DeletingDtor(unsigned char f);
};
// 5D4DF0 RightArrowButton::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D4DF0::DeletingDtor(unsigned char f) {
    Fin_5D4DF0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D4DF0::Fin_5D4DF0() {}

struct C5D4E20 {
    void Fin_5D4E20();
    void *DeletingDtor(unsigned char f);
};
// 5D4E20 ScrollBar::DeletingDtor: Runs the destructor and frees the object when bit 0 of the argument is set; returns this.
void *C5D4E20::DeletingDtor(unsigned char f) {
    Fin_5D4E20();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D4E20::Fin_5D4E20() {}

struct C5D4EE0 {
    void Fin_5D4EE0();
    void *DeletingDtor(unsigned char f);
};
// 5D4EE0 ScrollArrowButton::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5D4EE0::DeletingDtor(unsigned char f) {
    Fin_5D4EE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D4EE0::Fin_5D4EE0() {}

struct C5D5380 {
    void Fin_5D5380();
    void *DeletingDtor(unsigned char f);
};
// 5D5380 PushButtonGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5D5380::DeletingDtor(unsigned char f) {
    Fin_5D5380();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D5380::Fin_5D5380() {}

struct C5D53B0 {
    void Fin_5D53B0();
    void *DeletingDtor(unsigned char f);
};
// 5D53B0 ButtonGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5D53B0::DeletingDtor(unsigned char f) {
    Fin_5D53B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D53B0::Fin_5D53B0() {}

struct C5D53E0 {
    void Fin_5D53E0();
    void *DeletingDtor(unsigned char f);
};
// 5D53E0 RepeatButtonGump::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5D53E0::DeletingDtor(unsigned char f) {
    Fin_5D53E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5D53E0::Fin_5D53E0() {}

struct C5E3820 {
    void Fin_5E3820();
    void *DeletingDtor(unsigned char f);
};
// 5E3820 Surface::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5E3820::DeletingDtor(unsigned char f) {
    Fin_5E3820();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5E3820::Fin_5E3820() {}

struct C5E50E0 {
    void Fin_5E50E0();
    void *DeletingDtor(unsigned char f);
};
// 5E50E0 CursorListNode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C5E50E0::DeletingDtor(unsigned char f) {
    Fin_5E50E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5E50E0::Fin_5E50E0() {}

struct C5F5230 {
    void Fin_5F5230();
    void *DeletingDtor(unsigned char f);
};
// 5F5230 ObjectPositionNode::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5F5230::DeletingDtor(unsigned char f) {
    Fin_5F5230();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5F5230::Fin_5F5230() {}

struct C5F52B0 {
    void Fin_5F52B0();
    void *DeletingDtor(unsigned char f);
};
// 5F52B0 SpellListNode::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5F52B0::DeletingDtor(unsigned char f) {
    Fin_5F52B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5F52B0::Fin_5F52B0() {}

struct C5F5350 {
    void Fin_5F5350();
    void *DeletingDtor(unsigned char f);
};
// 5F5350 SavedSpellNode::DeletingDtor: Compiler-made deleting destructor (slot 000) of the list node for spells stored during a map change.
void *C5F5350::DeletingDtor(unsigned char f) {
    Fin_5F5350();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5F5350::Fin_5F5350() {}

struct C5F5380 {
    void Fin_5F5380();
    void *DeletingDtor(unsigned char f);
};
// 5F5380 WaitProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C5F5380::DeletingDtor(unsigned char f) {
    Fin_5F5380();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C5F5380::Fin_5F5380() {}

struct C61E320 {
    void Fin_61E320();
    void *DeletingDtor(unsigned char f);
};
// 61E320 ReplyNode::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E320::DeletingDtor(unsigned char f) {
    Fin_61E320();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E320::Fin_61E320() {}

struct C61E450 {
    void Fin_61E450();
    void *DeletingDtor(unsigned char f);
};
// 61E450 SayProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E450::DeletingDtor(unsigned char f) {
    Fin_61E450();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E450::Fin_61E450() {}

struct C61E4A0 {
    void Fin_61E4A0();
    void *DeletingDtor(unsigned char f);
};
// 61E4A0 SpeechNode::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E4A0::DeletingDtor(unsigned char f) {
    Fin_61E4A0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E4A0::Fin_61E4A0() {}

struct C61E4C0 {
    void Fin_61E4C0();
    void *DeletingDtor(unsigned char f);
};
// 61E4C0 LipMonitorProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E4C0::DeletingDtor(unsigned char f) {
    Fin_61E4C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E4C0::Fin_61E4C0() {}

struct C61E540 {
    void Fin_61E540();
    void *DeletingDtor(unsigned char f);
};
// 61E540 TopicsProcessor::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E540::DeletingDtor(unsigned char f) {
    Fin_61E540();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E540::Fin_61E540() {}

struct C61E5C0 {
    void Fin_61E5C0();
    void *DeletingDtor(unsigned char f);
};
// 61E5C0 TextInputRequest::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E5C0::DeletingDtor(unsigned char f) {
    Fin_61E5C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E5C0::Fin_61E5C0() {}

struct C61E5E0 {
    void Fin_61E5E0();
    void *DeletingDtor(unsigned char f);
};
// 61E5E0 CheckInputProcessor::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E5E0::DeletingDtor(unsigned char f) {
    Fin_61E5E0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E5E0::Fin_61E5E0() {}

struct C61E610 {
    void Fin_61E610();
    void *DeletingDtor(unsigned char f);
};
// 61E610 PlaySoundProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E610::DeletingDtor(unsigned char f) {
    Fin_61E610();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E610::Fin_61E610() {}

struct C61E710 {
    void Fin_61E710();
    void *DeletingDtor(unsigned char f);
};
// 61E710 MoveCardProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E710::DeletingDtor(unsigned char f) {
    Fin_61E710();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E710::Fin_61E710() {}

struct C61E790 {
    void Fin_61E790();
    void *DeletingDtor(unsigned char f);
};
// 61E790 ChangeAppearanceProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C61E790::DeletingDtor(unsigned char f) {
    Fin_61E790();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C61E790::Fin_61E790() {}

struct C622F80 {
    void Fin_622F80();
    void *DeletingDtor(unsigned char f);
};
// 622F80 Ship::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C622F80::DeletingDtor(unsigned char f) {
    Fin_622F80();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C622F80::Fin_622F80() {}

struct C628F00 {
    void Fin_628F00();
    void *DeletingDtor(unsigned char f);
};
// 628F00 Torch::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C628F00::DeletingDtor(unsigned char f) {
    Fin_628F00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C628F00::Fin_628F00() {}

struct C62C3B0 {
    void Fin_62C3B0();
    void *DeletingDtor(unsigned char f);
};
// 62C3B0 SMmovSupportNode::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62C3B0::DeletingDtor(unsigned char f) {
    Fin_62C3B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62C3B0::Fin_62C3B0() {}

struct C62DFE0 {
    void Fin_62DFE0();
    void *DeletingDtor(unsigned char f);
};
// 62DFE0 DrinkPotionProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C62DFE0::DeletingDtor(unsigned char f) {
    Fin_62DFE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C62DFE0::Fin_62DFE0() {}

struct C630F30 {
    void Fin_630F30();
    void *DeletingDtor(unsigned char f);
};
// 630F30 ShrineCleansing::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C630F30::DeletingDtor(unsigned char f) {
    Fin_630F30();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C630F30::Fin_630F30() {}

struct C638980 {
    void Fin_638980();
    void *DeletingDtor(unsigned char f);
};
// 638980 SerpVenomEffect::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C638980::DeletingDtor(unsigned char f) {
    Fin_638980();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C638980::Fin_638980() {}

struct C63B070 {
    void Fin_63B070();
    void *DeletingDtor(unsigned char f);
};
// 63B070 InvulnerabilityProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C63B070::DeletingDtor(unsigned char f) {
    Fin_63B070();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C63B070::Fin_63B070() {}

struct C640260 {
    void Fin_640260();
    void *DeletingDtor(unsigned char f);
};
// 640260 FireRingWatcher::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C640260::DeletingDtor(unsigned char f) {
    Fin_640260();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C640260::Fin_640260() {}

struct C642ED0 {
    void Fin_642ED0();
    void *DeletingDtor(unsigned char f);
};
// 642ED0 FadeArmorProcess::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
void *C642ED0::DeletingDtor(unsigned char f) {
    Fin_642ED0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C642ED0::Fin_642ED0() {}

struct C64C210 {
    void Fin_64C210();
    void *DeletingDtor(unsigned char f);
};
// 64C210 StaticFlameThrower::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64C210::DeletingDtor(unsigned char f) {
    Fin_64C210();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64C210::Fin_64C210() {}

struct C64E020 {
    void Fin_64E020();
    void *DeletingDtor(unsigned char f);
};
// 64E020 SpellCharm::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C64E020::DeletingDtor(unsigned char f) {
    Fin_64E020();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C64E020::Fin_64E020() {}

struct C6524F0 {
    void Fin_6524F0();
    void *DeletingDtor(unsigned char f);
};
// 6524F0 SpellLight::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C6524F0::DeletingDtor(unsigned char f) {
    Fin_6524F0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C6524F0::Fin_6524F0() {}

struct C653AE0 {
    void Fin_653AE0();
    void *DeletingDtor(unsigned char f);
};
// 653AE0 MagicEyeProcess::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C653AE0::DeletingDtor(unsigned char f) {
    Fin_653AE0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C653AE0::Fin_653AE0() {}

struct C65C9B0 {
    void Fin_65C9B0();
    void *DeletingDtor(unsigned char f);
};
// 65C9B0 MoongateInputRequest::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65C9B0::DeletingDtor(unsigned char f) {
    Fin_65C9B0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65C9B0::Fin_65C9B0() {}

struct C65C9D0 {
    void Fin_65C9D0();
    void *DeletingDtor(unsigned char f);
};
// 65C9D0 MoongateInputProcessor::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65C9D0::DeletingDtor(unsigned char f) {
    Fin_65C9D0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65C9D0::Fin_65C9D0() {}

struct C65CA70 {
    void Fin_65CA70();
    void *DeletingDtor(unsigned char f);
};
// 65CA70 GateTeleport::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65CA70::DeletingDtor(unsigned char f) {
    Fin_65CA70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65CA70::Fin_65CA70() {}

struct C65D710 {
    void Fin_65D710();
    void *DeletingDtor(unsigned char f);
};
// 65D710 ManaRecoverRitual::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65D710::DeletingDtor(unsigned char f) {
    Fin_65D710();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65D710::Fin_65D710() {}

struct C65DE70 {
    void Fin_65DE70();
    void *DeletingDtor(unsigned char f);
};
// 65DE70 SpiritReturn::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65DE70::DeletingDtor(unsigned char f) {
    Fin_65DE70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65DE70::Fin_65DE70() {}

struct C65EB00 {
    void Fin_65EB00();
    void *DeletingDtor(unsigned char f);
};
// 65EB00 BindRitual::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65EB00::DeletingDtor(unsigned char f) {
    Fin_65EB00();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65EB00::Fin_65EB00() {}

struct C65EF70 {
    void Fin_65EF70();
    void *DeletingDtor(unsigned char f);
};
// 65EF70 ResurrectShaminoRitual::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65EF70::DeletingDtor(unsigned char f) {
    Fin_65EF70();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65EF70::Fin_65EF70() {}

struct C65F6C0 {
    void Fin_65F6C0();
    void *DeletingDtor(unsigned char f);
};
// 65F6C0 SummonPyrosRitual::DeletingDtor: Compiler-made deleting destructor (slot 000).
void *C65F6C0::DeletingDtor(unsigned char f) {
    Fin_65F6C0();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C65F6C0::Fin_65F6C0() {}

struct C697320 {
    void Fin_697320();
    void *DeletingDtor(unsigned char f);
};
// 697320 QuestionsProcess::DeletingDtor: Deleting destructor of the conversation of Questions.
void *C697320::DeletingDtor(unsigned char f) {
    Fin_697320();
    if (f & 1) FUN_007108e0(this);
    return this;
}
void C697320::Fin_697320() {}
