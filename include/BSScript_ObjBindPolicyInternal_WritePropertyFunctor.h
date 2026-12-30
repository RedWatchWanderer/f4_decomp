// BSScript::ObjBindPolicyInternal::WritePropertyFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSStorage;

namespace BSScript {
struct IHandleReaderWriter;
}

namespace BSScript {
namespace ObjBindPolicyInternal {
class WritePropertyFunctor
{
public:
    bool QSuccess() const;

private:
    BSStorage& rStorage;   // 0x0
    const BSScript::IHandleReaderWriter& HandleReaderWriter;   // 0x8
    bool bSuccess;   // 0x10
    char pad11[0x7];
};
}
}
