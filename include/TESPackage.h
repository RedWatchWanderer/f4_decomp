// TESPackage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "PACKAGE_DATA.h"
#include "PackageEventAction.h"
#include "PackageSchedule.h"
#include "TESCondition.h"
#include "TESForm.h"

class Actor;
class BGSIdleCollection;
class PackageLocation;
class PackageTarget;
class TESCombatStyle;
class TESPackageData;
class TESQuest;
enum PACKAGE_PROCEDURE_TYPE : int;
enum PACK_INTERRUPT_OVERRIDES : int;
enum PACK_MAX_SPEED : int;

class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor*, bool, float, bool);   // slot 74
    virtual bool IsActorAtSecondLocation(Actor*, Actor*, bool, float, bool);   // slot 75
    virtual bool IsActorAtRefTarget(Actor*, int);   // slot 76
    virtual bool IsTargetAtLocation(Actor*, int);   // slot 77
    virtual bool IsPackageOwner(Actor*);   // slot 78

    bool GetMustReachLocation() const;
    PackageLocation* GetPackageLocation() const;
    PackageTarget* GetPackageTarget();
    void SetCombatAlert(bool abVal);
    void SetCombatStyle(TESCombatStyle* apStyle);
    void SetFOEnableIdleChatterOffforScene(bool abVal);
    void SetGuardWarnBehavior(bool abVal);
    void SetInterruptOverrideType(PACK_INTERRUPT_OVERRIDES aeOverride);
    void SetLoadIntoFurniture(bool abVal);
    void SetMaxSpeed(PACK_MAX_SPEED aeSpeed);
    void SetOwnerQuest(TESQuest* apQuest);

protected:
    PACKAGE_DATA PackData;   // 0x20
    char pad2C[0x4];
    TESPackageData* pPackData;   // 0x30
    PackageLocation* pPackLoc;   // 0x38
    PackageTarget* pPackTarg;   // 0x40
    BGSIdleCollection* pIdleCollection;   // 0x48
    PackageSchedule packSched;   // 0x50
    char pad5C[0x4];
    TESCondition packConditions;   // 0x60
    TESCombatStyle* pCombatStyle;   // 0x68
    TESQuest* pOwnerQuest;   // 0x70
    PackageEventAction OnBegin;   // 0x78
    PackageEventAction OnEnd;   // 0x90
    PackageEventAction OnChange;   // 0xA8
    PACKAGE_PROCEDURE_TYPE ePROCEDURE_TYPE;   // 0xC0
    unsigned int uiRefCount;   // 0xC4
};
