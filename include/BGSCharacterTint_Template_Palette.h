// BGSCharacterTint::Template::Palette
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSCharacterTint_Template_Entry.h"
#include "BSFixedString.h"

class TESFile;

namespace BGSCharacterTint {
namespace Template {
class Palette : public BGSCharacterTint::Template::Entry
{
public:
    virtual void LoadImpl(TESFile*);   // slot 4

    unsigned int QDefaultIndex() const;

private:
    BSFixedString cMaskTextureName;   // 0x20
    unsigned int uiDefaultIndex;   // 0x28
    char pad2C[0x1c];
};
}
}
