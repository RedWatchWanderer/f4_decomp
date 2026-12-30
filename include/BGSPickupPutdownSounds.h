// BGSPickupPutdownSounds
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSSoundDescriptorForm;

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    void SetPickupSound(BGSSoundDescriptorForm* apSound);
    void SetPutdownSound(BGSSoundDescriptorForm* apSound);

private:
    BGSSoundDescriptorForm* pPickupSound;   // 0x8
    BGSSoundDescriptorForm* pPutdownSound;   // 0x10
};
