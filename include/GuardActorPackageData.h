// GuardActorPackageData
// Generated from PC_PDB_2019 for the functions of this class.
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
    virtual PTYPE GetPackageType();   // slot 1
    virtual void SaveGame(BGSSaveFormBuffer*);   // slot 5
    virtual void LoadGame(ActorPackageLoadFormBuffer*);   // slot 6

    void SetInterruptMode(bool abmode);

private:
    char pad08[0x8];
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
