// BSScript::PropertyTypeInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSScript_TypeInfo.h"

namespace BSScript {
class PropertyTypeInfo
{
public:
    enum Permissions : int;

    PropertyTypeInfo::Permissions QPermissions() const;

private:
    BSFixedString sParentObjName;   // 0x0
    BSFixedString sPropertyName;   // 0x8
    BSScript::TypeInfo kType;   // 0x10
    BSScript::PropertyTypeInfo::Permissions ePermissions;   // 0x18
    char pad1C[0x14];
    unsigned int uiAutoVarIndex;   // 0x30
    unsigned int uiUserFlags;   // 0x34
    BSFixedString sDocString;   // 0x38
};
}
