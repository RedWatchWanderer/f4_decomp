// CombatBehaviorSpawnParallel
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatBehaviorParallel.h"

class BGSLoadFormBuffer;

class CombatBehaviorSpawnParallel : public CombatBehaviorParallel
{
public:
    void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

protected:
    unsigned int uiCount;   // 0x20
    char pad24[0x4];
};
