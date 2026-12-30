// TESObjectCONT
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESBoundAnimObject.h"

class BGSListForm;
class BGSSoundDescriptorForm;

class TESObjectCONT : public TESBoundAnimObject
{
public:
    BGSSoundDescriptorForm* GetOpenSound() const;
    void SetCloseSound(BGSSoundDescriptorForm* apSound);
    void SetTakeAllSound(BGSSoundDescriptorForm* apSound);

private:
    char pad68[0xe8];
    BGSSoundDescriptorForm* pOpenSound;   // 0x150
    BGSSoundDescriptorForm* pCloseSound;   // 0x158
    BGSSoundDescriptorForm* pTakeAllSound;   // 0x160
    BGSListForm* pContainsOnlyList;   // 0x168
};
