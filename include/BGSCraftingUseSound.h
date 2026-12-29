// BGSCraftingUseSound
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSSoundDescriptorForm;

class BGSCraftingUseSound : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

protected:
    BGSSoundDescriptorForm* pCraftingUseSound;   // 0x8
};
