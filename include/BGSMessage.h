// BGSMessage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedStringCS.h"
#include "TESForm.h"

class BGSMenuIcon;
class TESQuest;

class BGSMessage : public TESForm
{
public:
    TESQuest* QOwnerQuest() const;

protected:
    char pad20[0x28];
    BGSMenuIcon* pIcon;   // 0x48
    TESQuest* pOwnerQuest;   // 0x50
    char pad58[0x10];
    BSFixedStringCS SWFFile;   // 0x68
    char pad70[0x8];
    unsigned int Flags;   // 0x78
    unsigned int DisplayTime;   // 0x7C
};
