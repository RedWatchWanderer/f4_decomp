// CombatBehaviorContextMagic
// Generated from PC_PDB_2019 for the functions of this class.
// CombatBehaviorContextMagic derives from CombatBehaviorContext<CombatBehaviorContextMagic>, which is not written as a base here.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class ActorMagicCaster;
class BGSSaveFormBuffer;
class MagicItem;

class CombatBehaviorContextMagic
{
public:
    void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;

protected:
    ActorMagicCaster* pMagicCaster;   // 0x0
    MagicItem* pMagic;   // 0x8
    char pad10[0x10];
};
