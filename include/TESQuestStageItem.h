// TESQuestStageItem
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"

class TESQuest;
class TESQuestStage;

class TESQuestStageItem
{
public:
    unsigned char GetIndex() const;
    TESQuest* GetOwner() const;
    void SetHasLogEntry(bool abHasLogEntry);
    void SetIndex(unsigned char aucIndex);

private:
    TESCondition objConditions;   // 0x0
    TESQuest* m_pNextQuest;   // 0x8
    char pad10[0x4];
    unsigned char m_Data;   // 0x14
    unsigned char ucIndex;   // 0x15
    bool m_bHasLogEntry;   // 0x16
    char pad17[0x1];
    TESQuest* m_pOwner;   // 0x18
    TESQuestStage* pOwningStage;   // 0x20
};
