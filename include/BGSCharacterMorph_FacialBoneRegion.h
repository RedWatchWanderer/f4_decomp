// BGSCharacterMorph::FacialBoneRegion
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSHeadPart.h"
#include "BSFixedString.h"

namespace BGSCharacterTint {
enum EntrySlot : int;
}

namespace BGSCharacterMorph {
class FacialBoneRegion
{
public:
    BGSHeadPart::HeadPartType QAssociatedHeadPartType() const;
    const BGSCharacterTint::EntrySlot& QAssociatedTintSlot() const;
    unsigned int QID() const;

private:
    char pad00[0x30];
    BSFixedString cAssociatedMorphGroupName;   // 0x30
    BGSCharacterTint::EntrySlot AssociatedTintSlot;   // 0x38
    BGSHeadPart::HeadPartType eAssociatedHeadPartType;   // 0x3C
    char pad40[0x48];
    const unsigned int uiID;   // 0x88
    char pad8C[0x4];
};
}
