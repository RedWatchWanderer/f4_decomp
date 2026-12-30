// BGSMaterialType
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "TESForm.h"
#include "TESModel.h"

class BGSImpactDataSet;

class BGSMaterialType : public TESForm
{
public:
    bool QIsStairs() const;

protected:
    TESModel BreakableFXModel;   // 0x20
    BGSMaterialType* pParentType;   // 0x50
    BGSImpactDataSet* pHavokImpactDataSet;   // 0x58
    BSFixedString MaterialName;   // 0x60
    unsigned int uiMaterialID;   // 0x68
    char pad6C[0xc];
    float fBuoyancy;   // 0x78
    unsigned int uiFlags;   // 0x7C
};
