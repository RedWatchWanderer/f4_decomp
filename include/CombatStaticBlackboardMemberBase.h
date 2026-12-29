// CombatStaticBlackboardMemberBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "CombatBlackboardMemberBase.h"

class CombatStaticBlackboardMemberBase : public CombatBlackboardMemberBase
{
public:
    void SetOffset(unsigned int auiOffset);

protected:
    unsigned int uiOffset;   // 0x10
    char pad14[0x4];
};
