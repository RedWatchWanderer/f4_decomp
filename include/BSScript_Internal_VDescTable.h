// BSScript::Internal::VDescTable
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSFixedString;
template <class T0, class T1>
struct BSTTuple;

namespace BSScript {
class TypeInfo;
}

namespace BSScript {
namespace Internal {
class VDescTable
{
public:
    unsigned int QParamCount() const;

private:
    BSTTuple<BSFixedString,BSScript::TypeInfo>* pEntries;   // 0x0
public:
    unsigned short usParamCount;   // 0x8, private in the original
    unsigned short usTotalEntries;   // 0xA, private in the original
    char pad0C[0x4];
};
}
}
