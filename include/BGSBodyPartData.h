// BGSBodyPartData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSBodyPart;

class BGSBodyPartData : public TESForm
{
public:
    virtual void ClearData();   // slot 8

    void ClearParts();

protected:
    char pad20[0x38];
    BGSBodyPart* pPartArray[26];   // 0x58
    char pad128[0x28];
};
