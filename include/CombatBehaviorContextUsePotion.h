// CombatBehaviorContextUsePotion
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "CombatBehaviorContextMagic.h"

class AlchemyItem;
class BGSSaveFormBuffer;

class CombatBehaviorContextUsePotion : public CombatBehaviorContextMagic
{
public:
    void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;

protected:
    AlchemyItem* pPotion;   // 0x20
};
