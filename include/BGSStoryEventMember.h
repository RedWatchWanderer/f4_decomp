// BGSStoryEventMember
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BGSStoryEventMember
{
public:
    enum DATA_TYPE : int;

    BGSStoryEventMember::DATA_TYPE QDataType() const;

protected:
    BGSStoryEventMember::DATA_TYPE eType;   // 0x0
    unsigned int uiUniqueID;   // 0x4
    char pad08[0x10];
};
