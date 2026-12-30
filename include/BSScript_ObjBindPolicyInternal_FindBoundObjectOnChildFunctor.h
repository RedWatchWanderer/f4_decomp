// BSScript::ObjBindPolicyInternal::FindBoundObjectOnChildFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSScript {
struct IFindBoundObjectFunctor;
}

namespace BSScript {
namespace ObjBindPolicyInternal {
class FindBoundObjectOnChildFunctor
{
public:
    bool QFound() const;

private:
    const BSScript::IFindBoundObjectFunctor& kFunctor;   // 0x0
    bool bFound;   // 0x8
    char pad09[0x7];
};
}
}
