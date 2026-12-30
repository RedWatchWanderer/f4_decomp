// BGSSaveFormBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSaveGameBuffer.h"
#include "BGSSaveLoadFormHeader.h"

class TESForm;

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    unsigned char GetVersion();
    void SetForm(TESForm* apForm);

protected:
    BGSSaveLoadFormHeader Header;   // 0x18
    char pad21[0x7];
    TESForm* pForm;   // 0x28
};
