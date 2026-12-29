// TESAttackDamageForm
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESAttackDamageForm : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

private:
    unsigned short usAttackDamage;   // 0x8
    char pad0A[0x6];
};
