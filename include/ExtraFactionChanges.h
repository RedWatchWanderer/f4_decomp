// ExtraFactionChanges
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class TESFaction;

class ExtraFactionChanges : public BSExtraData
{
public:
    TESFaction* QCrimeFaction() const;

    bool bRemoveCrimeFaction;   // 0x18
    char pad19[0x1f];
private:
    TESFaction* pCrimeFaction;   // 0x38
};
