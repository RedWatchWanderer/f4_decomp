// SandBoxRefEvalFilter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;
class BGSProcedureSandboxExecState;
class BSPathingLocation;
class IAIWorldLocation;
class PackageTarget;
class TESQuest;

class SandBoxRefEvalFilter
{
public:
    TESQuest* GetQuest();
    float GetRadius();
    BGSProcedureSandboxExecState* GetSandBoxActorPackageData();

private:
    Actor& rActor;   // 0x0
    TESQuest* pQuest;   // 0x8
    BGSProcedureSandboxExecState* pPackData;   // 0x10
    const PackageTarget* pAllowedTargets;   // 0x18
    float fRadius;   // 0x20
    char pad24[0x4];
    BSPathingLocation* pCenter;   // 0x28
    const IAIWorldLocation* pLoc;   // 0x30
};
