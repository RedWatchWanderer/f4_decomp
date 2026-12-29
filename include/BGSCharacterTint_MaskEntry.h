// BGSCharacterTint::MaskEntry
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BGSCharacterTint_Entry.h"

namespace BGSCharacterTint {
enum EntryType : int;
}

namespace BGSCharacterTint {
class MaskEntry : public BGSCharacterTint::Entry
{
public:
    virtual BGSCharacterTint::EntryType GetType() const;   // slot 5
};
}
