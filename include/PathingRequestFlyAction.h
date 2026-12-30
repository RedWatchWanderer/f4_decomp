// PathingRequestFlyAction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "PathingRequestFly.h"

class TESIdleForm;
enum DEFAULT_OBJECT : int;

class PathingRequestFlyAction : public PathingRequestFly
{
public:
    const TESIdleForm* QActionFailedIdle() const;
    const TESIdleForm* QActionIdle() const;
    const TESIdleForm* QEntryIdle() const;
    void SetActionType(DEFAULT_OBJECT aeActionType);
    void SetDisableCollisionChecks(bool abDisableCollisionChecks);

private:
    DEFAULT_OBJECT eActionType;   // 0x160
    char pad164[0x4];
    NiPoint3 TargetLocation;   // 0x168
    char pad174[0x4];
    const TESIdleForm* pFormEntry;   // 0x178
    const TESIdleForm* pFormAction;   // 0x180
    const TESIdleForm* pFormActionFailed;   // 0x188
    bool bDisableCollisionChecks;   // 0x190
    char pad191[0x3];
    unsigned int uiTargetCollisionGroup;   // 0x194
};
