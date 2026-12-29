// TESLoadScreen
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESForm.h"

class TESLoadScreen : public TESForm
{
public:
    virtual void InitializeData();   // slot 7

protected:
    TESCondition Conditions;   // 0x20
    char pad28[0x10];
};
