// BSScript::Internal::VDescTable
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSScript {
namespace Internal {
class VDescTable
{
public:
    unsigned int QParamCount() const;

    char pad00[0x8];
    unsigned short usParamCount;   // 0x8, private in the original
    unsigned short usTotalEntries;   // 0xA, private in the original
    char pad0C[0x4];
};
}
}
