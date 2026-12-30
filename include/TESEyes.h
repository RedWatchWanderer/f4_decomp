// TESEyes
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class TESEyes : public TESForm
{
public:
    virtual void InitializeData();   // slot 7

protected:
    char pad20[0x20];
    char cFlags;   // 0x40
    char pad41[0x7];
};
