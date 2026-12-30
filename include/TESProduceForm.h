// TESProduceForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSSoundDescriptorForm;
class TESBoundObject;

class TESProduceForm : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    void SetHarvestSound(BGSSoundDescriptorForm* apSound);

private:
    BGSSoundDescriptorForm* pHarvestSound;   // 0x8
    TESBoundObject* pProduceItem;   // 0x10
    unsigned char iProduceChance[4];   // 0x18
    char pad1C[0x4];
};
