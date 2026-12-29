// BGSCharacterMorph::FacialBoneRegion
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

namespace BGSCharacterTint {
enum EntrySlot : int;
}

namespace BGSCharacterMorph {
class FacialBoneRegion
{
public:
    const BGSCharacterTint::EntrySlot& QAssociatedTintSlot() const;
    unsigned int QID() const;

private:
    char pad00[0x30];
    BSFixedString cAssociatedMorphGroupName;   // 0x30
    BGSCharacterTint::EntrySlot AssociatedTintSlot;   // 0x38
    char pad3C[0x4c];
    const unsigned int uiID;   // 0x88
    char pad8C[0x4];
};
}
