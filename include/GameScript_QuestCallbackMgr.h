// GameScript::QuestCallbackMgr
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace BSScript {
class IVirtualMachine;
}

namespace GameScript {
class QuestCallbackMgr
{
public:
    void WaitForQuestStart(unsigned int auiQuestFormID, unsigned int auiStackID, BSScript::IVirtualMachine* apVM);
private:
    void WaitForQuestStartImpl(
        unsigned int auiQuestFormID, bool abSetStageOnStart, unsigned int auiStageToSet, unsigned int auiStackID,
        BSScript::IVirtualMachine* apVM);
};
}
