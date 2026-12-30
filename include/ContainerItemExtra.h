// ContainerItemExtra
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESForm;

class ContainerItemExtra
{
public:
    static bool CanFormHaveHealthData(TESForm* apForm);
    bool IsDefault() const;

protected:
    TESForm* pOwnerForm;   // 0x0
    char pad08[0x8];
    float fHealthMult;   // 0x10
    char pad14[0x4];
};
