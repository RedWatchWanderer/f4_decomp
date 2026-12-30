// BGSModelMaterialSwap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESModel.h"

class BGSMaterialSwap;

class BGSModelMaterialSwap : public TESModel
{
public:
    virtual BGSModelMaterialSwap* GetAsModelMaterialSwap();   // slot 9

    void SetColorRemappingIndex(float afIndex);
    void SetMaterialSwapForm(BGSMaterialSwap* apSwap);

    BGSMaterialSwap* pSwapForm;   // 0x30
    float fColorRemappingIndex;   // 0x38
    char pad3C[0x4];
};
