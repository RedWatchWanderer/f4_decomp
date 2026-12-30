// TESGlobal
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class TESGlobal : public TESForm
{
public:
    char pad20[0x10];
    float fValue;   // 0x30, private in the original
    char pad34[0x4];
};
