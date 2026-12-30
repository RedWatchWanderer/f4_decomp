// nsQuestMenuUtils::GetQuestTargetInfoFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class QuestTargetArray;

namespace nsQuestMenuUtils {
class GetQuestTargetInfoFunctor
{
public:
    bool HasFoundFormId();

private:
    QuestTargetArray& rActiveTargets;   // 0x0
    bool bFound;   // 0x8
    char pad09[0x3];
    int iFormId;   // 0xC
};
}
