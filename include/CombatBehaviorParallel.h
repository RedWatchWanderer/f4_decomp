// CombatBehaviorParallel
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatBehaviorNode.h"

class BGSLoadFormBuffer;

class CombatBehaviorParallel : public CombatBehaviorNode
{
public:
    void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

private:
    char pad01[0x1f];
};
