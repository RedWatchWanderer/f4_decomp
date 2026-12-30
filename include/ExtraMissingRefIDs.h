// ExtraMissingRefIDs
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class ExtraMissingRefIDs : public BSExtraData
{
public:
    void SetEnableParentID(unsigned int auiID);

    char pad18[0x18];
    unsigned int uiEnableParentID;   // 0x30
    unsigned int uiAttachRefID;   // 0x34
};
