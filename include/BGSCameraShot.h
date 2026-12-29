// BGSCameraShot
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESForm.h"

class BGSCameraShot : public TESForm
{
public:
    virtual void ClearData();   // slot 8

protected:
    char pad20[0x80];
    TESCondition Conditions;   // 0xA0
};
