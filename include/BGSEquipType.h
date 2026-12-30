// BGSEquipType
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSEquipSlot;
class TBO_InstanceData;

class BGSEquipType : public BaseFormComponent
{
public:
    virtual BGSEquipSlot* GetEquipSlot(const TBO_InstanceData* apData) const;   // slot 7
    virtual void SetEquipSlot(BGSEquipSlot* apSlot);   // slot 8
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

protected:
    BGSEquipSlot* pEquipSlot;   // 0x8
};
