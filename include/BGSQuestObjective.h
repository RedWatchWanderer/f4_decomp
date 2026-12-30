// BGSQuestObjective
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESQuest;
class TESQuestTarget;

class BGSQuestObjective
{
public:
    void SetOwner(TESQuest* apQuest);

protected:
    char pad00[0x8];
    TESQuest* pOwnerQuest;   // 0x8
    TESQuestTarget** pTargetsA;   // 0x10
    unsigned int uiNumTargets;   // 0x18
    unsigned short usIndex;   // 0x1C
    bool bInitialized;   // 0x1E
    char cState;   // 0x1F
    unsigned int uiFlags;   // 0x20
    char pad24[0x4];
};
