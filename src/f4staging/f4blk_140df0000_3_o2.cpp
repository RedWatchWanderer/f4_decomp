// src/f4staging/f4blk_140df0000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include <xmmintrin.h>

// @f4 0x140df3170
namespace f4m_140df3170 {
class Actor
{
public:
    virtual ~Actor();
    virtual void SetCannibal(bool);   // slot 224 in the game
};

// src: PC_PDB_2019 0x140df3170
void Actor::SetCannibal(bool)
{
}
}   // namespace f4m_140df3170

// @f4 0x140df3180
namespace f4m_140df3180 {
class FleePackage
{
public:
    virtual ~FleePackage();
    void SetCombatMode(bool abCombatMode);

    char pad08[0xf1];
    bool bCombatMode;   // 0xF9
};

// src: PC_PDB_2019 0x140df3180
void FleePackage::SetCombatMode(bool abCombatMode)
{
    bCombatMode = abCombatMode;
}
}   // namespace f4m_140df3180

// @f4 0x140df3190
namespace f4m_140df3190 {
// src: reasoned name (a short helper written out from its behaviour; its real name is not known yet).
void FUN_140df3190(char* arg0, uint8_t arg1)
{
    *reinterpret_cast<uint8_t*>((arg0 + 0xE02)) &= 0xF7;
    uint8_t value1 = arg1 & 1;
    uint8_t value2 = value1 << 3;
    *reinterpret_cast<uint8_t*>((arg0 + 0xE02)) |= value2;
}
}   // namespace f4m_140df3190

// @f4 0x140df31b0
namespace f4m_140df31b0 {
class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();
    void SetCommandTimer(float afTimer);

    char pad08[0xcd0];
    float fCommandTimer;   // 0xCD8
};

// src: PC_PDB_2019 0x140df31b0
void PlayerCharacter::SetCommandTimer(float afTimer)
{
    fCommandTimer = afTimer;
}
}   // namespace f4m_140df31b0

// @f4 0x140df31c0
namespace f4m_140df31c0 {
class TESFaction;

class Crime
{
public:
    void SetCrimeFaction(TESFaction* apFaction);

    char pad00[0x60];
    TESFaction* pCrimeFaction;   // 0x60
};

// src: PC_PDB_2019 0x140df31c0
void Crime::SetCrimeFaction(TESFaction* apFaction)
{
    pCrimeFaction = apFaction;
}
}   // namespace f4m_140df31c0

// @f4 0x140df31d0
namespace f4m_140df31d0 {
class Crime
{
public:
    void SetCrimeGoldAdded(unsigned int aiAmount);

    char pad00[0x58];
    unsigned int iCrimeGoldAdded;   // 0x58
};

// src: PC_PDB_2019 0x140df31d0
void Crime::SetCrimeGoldAdded(unsigned int aiAmount)
{
    iCrimeGoldAdded = aiAmount;
}
}   // namespace f4m_140df31d0

// @f4 0x140df31e0
namespace f4m_140df31e0 {
class TrespassPackage
{
public:
    virtual ~TrespassPackage();
    void SetCrimeNumber(int ainumb);

    char pad08[0xd0];
    int iCrimeNumber;   // 0xD8
};

// src: PC_PDB_2019 0x140df31e0
void TrespassPackage::SetCrimeNumber(int ainumb)
{
    iCrimeNumber = ainumb;
}
}   // namespace f4m_140df31e0

// @f4 0x140df31f0
namespace f4m_140df31f0 {
extern __declspec(thread) uint64_t DAT_146a8c890;

void FUN_140df31f0(uint64_t arg1)
{
    DAT_146a8c890 = arg1;
}
}   // namespace f4m_140df31f0

// @f4 0x140df3210
namespace f4m_140df3210 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask800(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x800;
    } else {
        fields[180] &= ~0x800;
    }
}
}   // namespace f4m_140df3210

// @f4 0x140df3230
namespace f4m_140df3230 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask1(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x1;
    } else {
        fields[180] &= ~0x1;
    }
}
}   // namespace f4m_140df3230

// @f4 0x140df3250
namespace f4m_140df3250 {
struct Self140df3250 {
    short f00;
    short f02;
};

// src: reasoned — writes two 16-bit fields
void FUN_140df3250(Self140df3250* self, short a, short b)
{
    self->f00 = a;
    self->f02 = b;
}
}   // namespace f4m_140df3250

// @f4 0x140df3260
namespace f4m_140df3260 {
// A float kept as a one-member struct.
struct FUN_140df3260_Value
{
    float value;
};

// Reasoned: stores the value at 0x48.
struct FUN_140df3260_Object
{
    void FUN_140df3260(float value);

    uint8_t             unk00[0x48];
    FUN_140df3260_Value stored; // 0x48
};

void FUN_140df3260_Object::FUN_140df3260(float value)
{
    FUN_140df3260_Value v = { value };
    stored = v;
}
}   // namespace f4m_140df3260

// @f4 0x140df3270
namespace f4m_140df3270 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt20Mask20(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[8] |= 0x20;
    } else {
        fields[8] &= ~0x20;
    }
}
}   // namespace f4m_140df3270

// @f4 0x140df3280
namespace f4m_140df3280 {
class CachedValues
{
public:
    enum Flags : int;

    void SetDirty(CachedValues::Flags aiFlag);

    char pad00[0x2c];
    unsigned int iFlags;   // 0x2C
};

// src: PC_PDB_2019 0x140df3280
void CachedValues::SetDirty(CachedValues::Flags aiFlag)
{
    iFlags &= ~aiFlag;
}
}   // namespace f4m_140df3280

// @f4 0x140df3290
namespace f4m_140df3290 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask1000000(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x1000000;
    } else {
        fields[180] &= ~0x1000000;
    }
}
}   // namespace f4m_140df3290

// @f4 0x140df32b0
namespace f4m_140df32b0 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask400(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x400;
    } else {
        fields[180] &= ~0x400;
    }
}
}   // namespace f4m_140df32b0

// @f4 0x140df32d0
namespace f4m_140df32d0 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask10000(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x10000;
    } else {
        fields[180] &= ~0x10000;
    }
}
}   // namespace f4m_140df32d0

// @f4 0x140df32f0
namespace f4m_140df32f0 {
class ExtraDismemberedLimbs
{
public:
    virtual ~ExtraDismemberedLimbs();
    void SetEaten(bool abflag);

    char pad08[0x14];
    bool bEaten;   // 0x1C
};

// src: PC_PDB_2019 0x140df32f0
void ExtraDismemberedLimbs::SetEaten(bool abflag)
{
    bEaten = abflag;
}
}   // namespace f4m_140df32f0

// @f4 0x140df3300
namespace f4m_140df3300 {
class BSSimpleScaleController
{
public:
    virtual ~BSSimpleScaleController();
    void SetEndScale(float afEndScale);

    char pad08[0x44];
    float fEndScale;   // 0x4C
};

// src: PC_PDB_2019 0x140df3300
void BSSimpleScaleController::SetEndScale(float afEndScale)
{
    fEndScale = afEndScale;
}
}   // namespace f4m_140df3300

// @f4 0x140df3310
namespace f4m_140df3310 {
class BSSimpleScaleController
{
public:
    virtual ~BSSimpleScaleController();
    void SetEndTime(float afEndTime);

    char pad08[0x48];
    float fEndTime;   // 0x50
};

// src: PC_PDB_2019 0x140df3310
void BSSimpleScaleController::SetEndTime(float afEndTime)
{
    fEndTime = afEndTime;
}
}   // namespace f4m_140df3310

// @f4 0x140df3320
namespace f4m_140df3320 {
class Actor
{
public:
    virtual ~Actor();
    void SetEquippedWeight(float afvalue);

    char pad08[0x3a4];
    float fEquippedWeight;   // 0x3AC
};

// src: PC_PDB_2019 0x140df3320
void Actor::SetEquippedWeight(float afvalue)
{
    fEquippedWeight = afvalue;
}
}   // namespace f4m_140df3320

// @f4 0x140df3330
namespace f4m_140df3330 {
class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();
    void SetEquippingAmmoCount(int aCount);

    char pad08[0xd80];
    int EquippingAmmoCount;   // 0xD88
};

// src: PC_PDB_2019 0x140df3330
void PlayerCharacter::SetEquippingAmmoCount(int aCount)
{
    EquippingAmmoCount = aCount;
}
}   // namespace f4m_140df3330

// @f4 0x140df3340
namespace f4m_140df3340 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt440Mask4000(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[272] |= 0x4000;
    } else {
        fields[272] &= ~0x4000;
    }
}
}   // namespace f4m_140df3340

// @f4 0x140df3360
namespace f4m_140df3360 {
class BGSDialogueBranch;

class Actor
{
public:
    virtual ~Actor();
    virtual void SetExclusiveBranch(BGSDialogueBranch* apExclusiveBranch);   // slot 96 in the game

    char pad08[0x368];
    BGSDialogueBranch* pExclusiveBranch;   // 0x370
};

// src: PC_PDB_2019 0x140df3360
void Actor::SetExclusiveBranch(BGSDialogueBranch* apExclusiveBranch)
{
    pExclusiveBranch = apExclusiveBranch;
}
}   // namespace f4m_140df3360

// @f4 0x140df3370
namespace f4m_140df3370 {
// An object with 16-bit flags at +0x28.  src: reasoned name
struct Flags {
    char unknown000[0x28];
    uint16_t bits;

    void FUN_140df3370(bool on);
};

// Turns flag 0x40 on or off.
void Flags::FUN_140df3370(bool on)
{
    if (on)
        bits |= 0x40;
    else
        bits &= ~0x40;
}
}   // namespace f4m_140df3370

// @f4 0x140df3390
namespace f4m_140df3390 {
// FUN_140df3390: sets or clears flag 0x100 of the 16-bit flags at +0x28.
// src: reasoned (name unknown)
struct Object_140df3390 {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint64_t unk18;  // 18
    uint64_t unk20;  // 20
    uint16_t flags;  // 28

    void FUN_140df3390(bool a_set);
};

void Object_140df3390::FUN_140df3390(bool a_set)
{
    if (a_set) {
        flags |= 0x100;
    } else {
        flags &= ~0x100;
    }
}
}   // namespace f4m_140df3390

// @f4 0x140df33b0
namespace f4m_140df33b0 {
// An object with 16-bit flags at +0x28.  src: reasoned name
struct Flags {
    char unknown000[0x28];
    uint16_t bits;

    void FUN_140df33b0(bool on);
};

// Turns flag 0x20 on or off.
void Flags::FUN_140df33b0(bool on)
{
    if (on)
        bits |= 0x20;
    else
        bits &= ~0x20;
}
}   // namespace f4m_140df33b0

// @f4 0x140df33d0
namespace f4m_140df33d0 {
// An object with 16-bit flags at +0x28.  src: reasoned name
struct Flags {
    char unknown000[0x28];
    uint16_t bits;

    void FUN_140df33d0(bool on);
};

// Turns flag 0x8 on or off.
void Flags::FUN_140df33d0(bool on)
{
    if (on)
        bits |= 0x8;
    else
        bits &= ~0x8;
}
}   // namespace f4m_140df33d0

// @f4 0x140df33f0
namespace f4m_140df33f0 {
void FUN_140df33f0(void* alphaProperty, bool enabled)
{
    char* property = static_cast<char*>(alphaProperty);
    uint16_t& flags = *reinterpret_cast<uint16_t*>(property + 0x28);
    if (enabled)
        flags |= 1;
    else
        flags &= ~1;
}
}   // namespace f4m_140df33f0

// @f4 0x140df3410
namespace f4m_140df3410 {
// An object with 16-bit flags at +0x28.  src: reasoned name
struct Flags {
    char unknown000[0x28];
    uint16_t bits;

    void FUN_140df3410(bool on);
};

// Turns flag 0x4 on or off.
void Flags::FUN_140df3410(bool on)
{
    if (on)
        bits |= 0x4;
    else
        bits &= ~0x4;
}
}   // namespace f4m_140df3410

// @f4 0x140df3430
namespace f4m_140df3430 {
// An object with 16-bit flags at +0x28.  src: reasoned name
struct Flags {
    char unknown000[0x28];
    uint16_t bits;

    void FUN_140df3430(bool on);
};

// Turns flag 0x10 on or off.
void Flags::FUN_140df3430(bool on)
{
    if (on)
        bits |= 0x10;
    else
        bits &= ~0x10;
}
}   // namespace f4m_140df3430

// @f4 0x140df3450
namespace f4m_140df3450 {
extern "C" void FUN_140df3450(void* rcx, uint8_t r8)
{
    uint16_t* target = (uint16_t*)((uint8_t*)rcx + 0x28);

    if (r8 != 0)
    {
        *target |= 0x200;
    }
    else
    {
        *target &= 0xfdff;
    }
}
}   // namespace f4m_140df3450

// @f4 0x140df3470
namespace f4m_140df3470 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt440Mask80(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[272] |= 0x80;
    } else {
        fields[272] &= ~0x80;
    }
}
}   // namespace f4m_140df3470

// @f4 0x140df3490
namespace f4m_140df3490 {
class NiAVObject;

class EquippedWeaponData
{
public:
    virtual ~EquippedWeaponData();
    void SetFireNode(NiAVObject* apFireNode);

    char pad08[0x28];
    NiAVObject* pFireNode;   // 0x30
};

// src: PC_PDB_2019 0x140df3490
void EquippedWeaponData::SetFireNode(NiAVObject* apFireNode)
{
    pFireNode = apFireNode;
}
}   // namespace f4m_140df3490

// @f4 0x140df34a0
namespace f4m_140df34a0 {
// An object with 32-bit flags at +0x48.  src: reasoned name
struct Flags {
    char unknown000[0x48];
    uint32_t bits;

    void FUN_140df34a0(uint32_t mask, bool on);
};

// Sets or clears the masked flags.
void Flags::FUN_140df34a0(uint32_t mask, bool on)
{
    if (on)
        bits |= mask;
    else
        bits &= ~mask;
}
}   // namespace f4m_140df34a0

// @f4 0x140df34b0
namespace f4m_140df34b0 {
// An object with 32-bit flags at +0x2c.  src: reasoned name
struct Flags {
    char unknown000[0x2c];
    uint32_t bits;

    void FUN_140df34b0(uint32_t mask, bool on);
};

// Sets or clears the masked flags.
void Flags::FUN_140df34b0(uint32_t mask, bool on)
{
    if (on)
        bits |= mask;
    else
        bits &= ~mask;
}
}   // namespace f4m_140df34b0

// @f4 0x140df34c0
namespace f4m_140df34c0 {
// An object with 32-bit flags at +0x64.  src: reasoned name
struct Flags {
    char unknown000[0x64];
    uint32_t bits;

    void FUN_140df34c0(uint32_t mask, bool on);
};

// Sets or clears the masked flags.
void Flags::FUN_140df34c0(uint32_t mask, bool on)
{
    if (on)
        bits |= mask;
    else
        bits &= ~mask;
}
}   // namespace f4m_140df34c0

// @f4 0x140df34d0
namespace f4m_140df34d0 {
class FleePackage
{
public:
    virtual ~FleePackage();
    void SetFleeSucceeded(bool abflag);

    char pad08[0xf2];
    bool bFleeSucceeded;   // 0xFA
};

// src: PC_PDB_2019 0x140df34d0
void FleePackage::SetFleeSucceeded(bool abflag)
{
    bFleeSucceeded = abflag;
}
}   // namespace f4m_140df34d0

// @f4 0x140df34e0
namespace f4m_140df34e0 {
class BSPathingActorAttributes
{
public:
    void SetFloatHeight(float afFloatHeight);

    char pad00[0x8];
    float fFloatHeight;   // 0x8
};

// src: PC_PDB_2019 0x140df34e0
void BSPathingActorAttributes::SetFloatHeight(float afFloatHeight)
{
    fFloatHeight = afFloatHeight;
}
}   // namespace f4m_140df34e0

// @f4 0x140df34f0
namespace f4m_140df34f0 {
// FUN_140df34f0: sets or clears flag 0x2000 of the 16-bit flags at +0x2A.
// src: reasoned (name unknown)
struct Object_140df34f0 {
    uint64_t unk00;  // 00
    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint64_t unk18;  // 18
    uint64_t unk20;  // 20
    uint16_t unk28;  // 28
    uint16_t flags;  // 2A

    void FUN_140df34f0(bool a_set);
};

void Object_140df34f0::FUN_140df34f0(bool a_set)
{
    if (a_set) {
        flags |= 0x2000;
    } else {
        flags &= ~0x2000;
    }
}
}   // namespace f4m_140df34f0

// @f4 0x140df3510
namespace f4m_140df3510 {
enum FLY_STATE : int;

class ActorState
{
public:
    virtual ~ActorState();
    bool SetFlyState(FLY_STATE aeState);

    unsigned int nMoveMode : 14;   // 0x8
    unsigned int nFlyState : 3;
    unsigned int nLifeState : 4;
    unsigned int nKnockState : 4;
    unsigned int nMeleeAttackState : 3;
    unsigned int bTalkingToPlayer : 1;
    unsigned int bForceRun : 1;
    unsigned int bForceSneak : 1;
    unsigned int bHeadTracking : 1;
};

// src: PC_PDB_2019 0x140df3510
bool ActorState::SetFlyState(FLY_STATE aeState)
{
    nFlyState = aeState;
    return true;
}
}   // namespace f4m_140df3510

// @f4 0x140df3530
namespace f4m_140df3530 {
class Crime
{
public:
    void SetGuardResponding(bool abflag);

    char pad00[0x4c];
    bool bguardrespond;   // 0x4C
};

// src: PC_PDB_2019 0x140df3530
void Crime::SetGuardResponding(bool abflag)
{
    bguardrespond = abflag;
}
}   // namespace f4m_140df3530

// @f4 0x140df3540
namespace f4m_140df3540 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask8(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x8;
    } else {
        fields[180] &= ~0x8;
    }
}
}   // namespace f4m_140df3540

// @f4 0x140df3560
namespace f4m_140df3560 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask10(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x10;
    } else {
        fields[180] &= ~0x10;
    }
}
}   // namespace f4m_140df3560

// @f4 0x140df3580
namespace f4m_140df3580 {
class BSPathingActorAttributes
{
public:
    void SetHeight(float afHeight);

    char pad00[0x4];
    float fHeight;   // 0x4
};

// src: PC_PDB_2019 0x140df3580
void BSPathingActorAttributes::SetHeight(float afHeight)
{
    fHeight = afHeight;
}
}   // namespace f4m_140df3580

// @f4 0x140df3590
namespace f4m_140df3590 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt8Mask1(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[2] |= 0x1;
    } else {
        fields[2] &= ~0x1;
    }
}
}   // namespace f4m_140df3590

// @f4 0x140df35a0
namespace f4m_140df35a0 {
struct TargetStruct
{
    uint32_t unk00;
    uint32_t unk04;
    uint32_t unk08;
    uint32_t unk0c;
    uint32_t unk10;
    uint32_t unk14;
    uint32_t unk18;
};

struct SourceStruct
{
    uint32_t unk00;
    uint32_t unk04;
    uint32_t unk08;
};

extern "C" void FUN_140df35a0(TargetStruct* dest, SourceStruct* src)
{
    dest->unk10 = src->unk00;
    dest->unk14 = src->unk04;
    dest->unk18 = src->unk08;
}
}   // namespace f4m_140df35a0

// @f4 0x140df35c0
namespace f4m_140df35c0 {
// src: REASONED copies the observed fields in order.
void CopyDword0To0And4To4And8To8(uint32_t* dest, const uint32_t* src) {
    dest[0] = src[0];
    dest[1] = src[1];
    dest[2] = src[2];
}
}   // namespace f4m_140df35c0

// @f4 0x140df35e0
namespace f4m_140df35e0 {
class bhkCharacterControllerCinfo
{
public:
    virtual ~bhkCharacterControllerCinfo();
    void SetImmobile(bool abValue);

    char pad08[0x90];
    bool bImmobile;   // 0x98
};

// src: PC_PDB_2019 0x140df35e0
void bhkCharacterControllerCinfo::SetImmobile(bool abValue)
{
    bImmobile = abValue;
}
}   // namespace f4m_140df35e0

// @f4 0x140df35f0
namespace f4m_140df35f0 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt440Mask8(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[272] |= 0x8;
    } else {
        fields[272] &= ~0x8;
    }
}
}   // namespace f4m_140df35f0

// @f4 0x140df3610
namespace f4m_140df3610 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask40000(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x40000;
    } else {
        fields[180] &= ~0x40000;
    }
}
}   // namespace f4m_140df3610

// @f4 0x140df3630
namespace f4m_140df3630 {
struct Flags_140df3630 {
    char pad[0xc];
    uint32_t flags;
};

bool FUN_140df3630(Flags_140df3630* self, bool value)
{
    self->flags &= ~0x400u;
    self->flags |= (uint32_t)(value & 1) << 10;
    return true;
}
}   // namespace f4m_140df3630

// @f4 0x140df3650
namespace f4m_140df3650 {
struct Object;

struct Object
{
	char pad00[0xc];
	unsigned int uc;
};



void FUN_140df3650(Object* apThis, unsigned int auiArg1)
{
	apThis->uc = apThis->uc & 0xfff3ffff;
	apThis->uc = apThis->uc | (((unsigned int)auiArg1 & 3) << 0x12);
}
}   // namespace f4m_140df3650

// @f4 0x140df3670
namespace f4m_140df3670 {
class GuardActorPackageData
{
public:
    virtual ~GuardActorPackageData();
    void SetInterruptMode(bool abmode);

    char pad08[0x38];
    bool bInterruptMode;   // 0x40
};

// src: PC_PDB_2019 0x140df3670
void GuardActorPackageData::SetInterruptMode(bool abmode)
{
    bInterruptMode = abmode;
}
}   // namespace f4m_140df3670

// @f4 0x140df3680
namespace f4m_140df3680 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetByteBitAt10Mask2(uint8_t* fields, bool enabled) {
    if (enabled) {
        fields[16] |= 0x2;
    } else {
        fields[16] &= ~0x2;
    }
}
}   // namespace f4m_140df3680

// @f4 0x140df3690
namespace f4m_140df3690 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt43CMask2(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[271] |= 0x2;
    } else {
        fields[271] &= ~0x2;
    }
}
}   // namespace f4m_140df3690

// @f4 0x140df36b0
namespace f4m_140df36b0 {
class bhkCharacterControllerCinfo
{
public:
    virtual ~bhkCharacterControllerCinfo();
    void SetKeepScaledCharacterStep(bool abKeepStepSame);

    char pad08[0x8c];
    bool bKeepScaledCharacterStep;   // 0x94
};

// src: PC_PDB_2019 0x140df36b0
void bhkCharacterControllerCinfo::SetKeepScaledCharacterStep(bool abKeepStepSame)
{
    bKeepScaledCharacterStep = abKeepStepSame;
}
}   // namespace f4m_140df36b0

// @f4 0x140df36c0
namespace f4m_140df36c0 {
class FleePackage
{
public:
    virtual ~FleePackage();
    void SetKnowsTarget(bool abflag);

    char pad08[0xf3];
    bool bknowstarget;   // 0xFB
};

// src: PC_PDB_2019 0x140df36c0
void FleePackage::SetKnowsTarget(bool abflag)
{
    bknowstarget = abflag;
}
}   // namespace f4m_140df36c0

// @f4 0x140df36d0
namespace f4m_140df36d0 {
// Does nothing (an empty override or callback).
void FUN_140df36d0()
{
}
}   // namespace f4m_140df36d0

// @f4 0x140df36e0
namespace f4m_140df36e0 {
extern "C" float DAT_145ac66f4;

struct Vec4_140df36e0 {
    float x;
    float y;
    float z;
    float w;
};

struct Cls_140df36e0 {
    void** vtable;
};

extern "C" void FUN_140df36e0(Cls_140df36e0* self, Vec4_140df36e0* in)
{
    float s = DAT_145ac66f4;
    Vec4_140df36e0 out;
    out.x = s * in->x;
    out.y = s * in->y;
    out.z = s * in->z;
    out.w = 0.0f;
    void** vt = self->vtable;
    typedef void (*Fn)(Cls_140df36e0*, Vec4_140df36e0*);
    Fn fn = reinterpret_cast<Fn>(vt[0x1d0 / 8]);
    fn(self, &out);
}
}   // namespace f4m_140df36e0

// @f4 0x140df38a0
namespace f4m_140df38a0 {
struct Vec4_140df38a0 {
    float x;
    float y;
    float z;
    float w;
};

extern "C" void FUN_140df38a0(void* self, Vec4_140df38a0* src)
{
    Vec4_140df38a0 tmp;
    tmp.x = src->y;
    tmp.y = src->z;
    tmp.z = src->w;
    tmp.w = src->x;
    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(*)(void*, Vec4_140df38a0*)>(vtable[2])(self, &tmp);
}
}   // namespace f4m_140df38a0

// @f4 0x140df3950
namespace f4m_140df3950 {
extern __m128 DAT_145ac67d0;

// Reasoned: passes the scaled vector to the virtual at 0x08.
class FUN_140df3950_Target
{
public:
    virtual void Unk000();
    virtual void Set(const __m128* value); // 0x08

    void FUN_140df3950(const __m128* value);
};

void FUN_140df3950_Target::FUN_140df3950(const __m128* value)
{
    __m128 scaled = _mm_mul_ps(*value, DAT_145ac67d0);
    Set(&scaled);
}
}   // namespace f4m_140df3950

// @f4 0x140df3c00
namespace f4m_140df3c00 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask20(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x20;
    } else {
        fields[180] &= ~0x20;
    }
}
}   // namespace f4m_140df3c00

// @f4 0x140df3c20
namespace f4m_140df3c20 {
class ActorState
{
public:
    bool SetSprinting(bool abTF);
protected:
    bool DoSetMoveModeBits(unsigned short asBits);
    bool DoClearMoveModeBits(unsigned short asBits);
};

// src: PC_PDB_2019 0x140df3c20
bool ActorState::SetSprinting(bool abTF)
{
    if (abTF != false) {
        DoSetMoveModeBits(0x100);
        return true;
    }
    DoClearMoveModeBits(0x100);
    return true;
}
}   // namespace f4m_140df3c20

// @f4 0x140df3d30
namespace f4m_140df3d30 {
class ActorState
{
public:
    bool SetSwimming(bool abTF);
protected:
    bool DoSetMoveModeBits(unsigned short asBits);
    bool DoClearMoveModeBits(unsigned short asBits);
};

// src: PC_PDB_2019 0x140df3d30
bool ActorState::SetSwimming(bool abTF)
{
    if (abTF != false) {
        DoSetMoveModeBits(0x400);
        return true;
    }
    DoClearMoveModeBits(0x400);
    return true;
}
}   // namespace f4m_140df3d30

// @f4 0x140df3f60
namespace f4m_140df3f60 {
class Actor
{
public:
    virtual ~Actor();
    virtual void SetVampireFeed(bool);   // slot 226 in the game
};

// src: PC_PDB_2019 0x140df3f60
void Actor::SetVampireFeed(bool)
{
}
}   // namespace f4m_140df3f60

// @f4 0x140df3f70
namespace f4m_140df3f70 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask100(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x100;
    } else {
        fields[180] &= ~0x100;
    }
}
}   // namespace f4m_140df3f70

// @f4 0x140df3f90
namespace f4m_140df3f90 {
// src: REASONED sets or clears one field bit according to the requested state.
void SetDwordBitAt2D0Mask200000(uint32_t* fields, bool enabled) {
    if (enabled) {
        fields[180] |= 0x200000;
    } else {
        fields[180] &= ~0x200000;
    }
}
}   // namespace f4m_140df3f90

// @f4 0x140df3fb0
namespace f4m_140df3fb0 {
class bhkWorld;

class bhkCharacterControllerCinfo
{
public:
    virtual ~bhkCharacterControllerCinfo();
    void SetWorld(bhkWorld* apWorld);

    char pad08[0x10];
    bhkWorld* pWorld;   // 0x18
};

// src: PC_PDB_2019 0x140df3fb0
void bhkCharacterControllerCinfo::SetWorld(bhkWorld* apWorld)
{
    pWorld = apWorld;
}
}   // namespace f4m_140df3fb0

// @f4 0x140df3fc0
namespace f4m_140df3fc0 {
// An object holding a pair of floats at +0x8/+0xC (its first field is not known here).
struct FloatPairHolder
{
	void* unk00;
	float m_first;   // 08
	float m_second;  // 0C

	void FUN_140df3fc0(float a_first, float a_second);
};

// Sets both floats of the pair.
void FloatPairHolder::FUN_140df3fc0(float a_first, float a_second)
{
	m_first = a_first;
	m_second = a_second;
}
}   // namespace f4m_140df3fc0

// @f4 0x140df3fd0
namespace f4m_140df3fd0 {
struct Object;

struct Object
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
};


void FUN_140df3fd0(Object* apArg1)
{
    apArg1->vf28();
}
}   // namespace f4m_140df3fd0

// @f4 0x140df3fe0
namespace f4m_140df3fe0 {
class Actor
{
public:
    virtual ~Actor();
protected:
    virtual bool ShouldDoCharacterUpdate() const;   // slot 290 in the game
};

// src: PC_PDB_2019 0x140df3fe0
bool Actor::ShouldDoCharacterUpdate() const
{
    return true;
}
}   // namespace f4m_140df3fe0

// @f4 0x140df3ff0
namespace f4m_140df3ff0 {
// Reasoned: the top bit of the flag byte at 0xe01.
struct FUN_140df3ff0_Object
{
    uint8_t FUN_140df3ff0() const;

    uint8_t unk000[0xe01];
    uint8_t unkLow : 7; // 0xe01
    uint8_t top : 1;    // bit 7
};

uint8_t FUN_140df3ff0_Object::FUN_140df3ff0() const
{
    return top;
}
}   // namespace f4m_140df3ff0
