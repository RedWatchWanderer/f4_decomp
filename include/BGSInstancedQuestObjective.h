// BGSInstancedQuestObjective
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSQuestObjective;
enum QUEST_OBJECTIVE_STATE : int;

class BGSInstancedQuestObjective
{
public:
    BGSQuestObjective* QObjective() const;

protected:
    BGSQuestObjective* pObjective;   // 0x0
    unsigned int uiInstanceID;   // 0x8
    QUEST_OBJECTIVE_STATE eInstanceState;   // 0xC
};
