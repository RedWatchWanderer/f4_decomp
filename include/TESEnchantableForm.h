// TESEnchantableForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class EnchantmentItem;

namespace MagicSystem {
enum CastingType : int;
}

class TESEnchantableForm : public BaseFormComponent
{
public:
    virtual MagicSystem::CastingType GetCastingType() const;   // slot 7
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    unsigned short QBaseCharge() const;
    EnchantmentItem* QBaseEnchanting() const;
    void SetBaseCharge(unsigned short ausAmount);
    void SetBaseEnchanting(EnchantmentItem* apEnch);
    void SetCastingType(MagicSystem::CastingType aeCastingType);

private:
    EnchantmentItem* pFormEnchanting;   // 0x8
    unsigned short eCastingType;   // 0x10
    unsigned short iAmountofEnchantment;   // 0x12
    char pad14[0x4];
};
