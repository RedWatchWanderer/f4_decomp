// BGSFootstep
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "TESForm.h"

class BGSImpactDataSet;

class BGSFootstep : public TESForm
{
public:
    void SetImpactSet(BGSImpactDataSet* apImpactSet);

private:
    BSFixedString TagString;   // 0x20
    BGSImpactDataSet* pImpactSet;   // 0x28
};
