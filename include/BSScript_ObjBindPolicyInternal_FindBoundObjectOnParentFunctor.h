// BSScript::ObjBindPolicyInternal::FindBoundObjectOnParentFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSScript {
struct IFindBoundObjectFunctor;
}

namespace BSScript {
namespace ObjBindPolicyInternal {
class FindBoundObjectOnParentFunctor
{
public:
    bool QFound() const;

private:
    char pad00[0x8];
    const BSScript::IFindBoundObjectFunctor& kFunctor;   // 0x8
    bool bFound;   // 0x10
    char pad11[0x7];
};
}
}
