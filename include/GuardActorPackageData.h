// GuardActorPackageData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "ActorPackageData.h"

class ActorPackageLoadFormBuffer;
class BGSSaveFormBuffer;
class IAIWorldLocation;
class PackageTarget;
enum PTYPE : int;

class GuardActorPackageData : public ActorPackageData
{
public:
    enum GUARD_STATE : int;

    virtual PTYPE GetPackageType();   // slot 1
    virtual void SaveGame(BGSSaveFormBuffer*);   // slot 5
    virtual void LoadGame(ActorPackageLoadFormBuffer*);   // slot 6

    void SetInterruptMode(bool abmode);

private:
    GuardActorPackageData::GUARD_STATE eState;   // 0x8
    char pad0C[0x4];
    int iWarningCount;   // 0x10
    float fGuardTimer;   // 0x14
    const IAIWorldLocation* pWarnOnlyArea;   // 0x18
    const IAIWorldLocation* pWarnAndAttackArea;   // 0x20
    const IAIWorldLocation* pAttackImmediatelyArea;   // 0x28
    PackageTarget* pSuspiciousOf;   // 0x30
    const IAIWorldLocation* pWarnFromLoc;   // 0x38
    bool bInterruptMode;   // 0x40
    bool bWaitingForWarnAnimToFinish;   // 0x41
    char pad42[0x6];
};
