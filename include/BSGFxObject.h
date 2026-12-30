// BSGFxObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Value.h"

class BSGFxObject : protected Scaleform::GFx::Value
{
public:
    void SetMemberBool(const char* apMemberName, bool aValue);

private:
    char pad20[0x18];
};
