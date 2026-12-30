// CombatStaticBlackboardMemberBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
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
