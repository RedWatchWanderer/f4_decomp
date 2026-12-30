// BGSScenePhase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"

class BGSScenePhase
{
public:
    bool HasScriptRun() const;
    bool QActive() const;

protected:
    TESCondition StartConditions;   // 0x0
    TESCondition CompletionConditions;   // 0x8
    unsigned short iPhaseFlags;   // 0x10
private:
    bool bActive;   // 0x12
    bool bScriptEndRun;   // 0x13
    bool bRunEnd;   // 0x14
    char pad15[0x3];
};
