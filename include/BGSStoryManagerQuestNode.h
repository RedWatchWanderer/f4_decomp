// BGSStoryManagerQuestNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class TESQuest;

class BGSStoryManagerQuestNode
{
public:
    float GetQuestDaysUntilReset(TESQuest* apQuest) const;
    float GetQuestHoursUntilReset(TESQuest* apQuest) const;
};
