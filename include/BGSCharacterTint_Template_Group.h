// BGSCharacterTint::Template::Group
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BGSCharacterTint {
namespace Template {
class Group
{
public:
    unsigned int QChargenIndex() const;

private:
    char pad00[0x8];
    unsigned int ID;   // 0x8
    unsigned int ChargenIndex;   // 0xC
    char pad10[0x18];
};
}
}
