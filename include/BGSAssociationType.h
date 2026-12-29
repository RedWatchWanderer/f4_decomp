// BGSAssociationType
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSFixedStringCS.h"
#include "TESForm.h"

class BGSAssociationType : public TESForm
{
public:
    bool QFamilyAssociation() const;

protected:
    BSFixedStringCS pAssociationLabel[2][2];   // 0x20
    unsigned int uiFlags;   // 0x40
    char pad44[0x4];
};
