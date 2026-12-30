// BSMaterialObject
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSMaterialObject
{
public:
    virtual ~BSMaterialObject();   // slot 0
    virtual void EnsureLoaded();   // slot 1

private:
    char pad08[0x48];
};
