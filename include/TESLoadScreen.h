// TESLoadScreen
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESForm.h"

class TESLoadScreen : public TESForm
{
public:
    struct LoadNIFData;

    virtual void InitializeData();   // slot 7

protected:
    TESCondition Conditions;   // 0x20
    TESLoadScreen::LoadNIFData* pLoadNIFData;   // 0x28
    char pad30[0x8];
};
