// BGSCharacterTint::PaletteEntry
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BGSCharacterTint_MaskEntry.h"

namespace BGSCharacterTint {
class PaletteEntry : public BGSCharacterTint::MaskEntry
{
public:
    unsigned int QTintingColor() const;

protected:
    unsigned int uiTintingColor;   // 0x18
    unsigned short usSwatchID;   // 0x1C
    char pad1E[0x2];
};
}
