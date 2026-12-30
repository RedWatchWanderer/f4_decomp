// Scaleform::ResourceFormatter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class ResouceProvider;
}

namespace Scaleform {
class ResourceFormatter
{
public:
    class ValueType
    {
    public:
        const ResouceProvider* GetResouceProvider() const;

    private:
        char pad00[0x8];
        const bool IsString;   // 0x8
        char pad09[0x7];
        const Scaleform::ResouceProvider* RC_Provider;   // 0x10
    };
};
}
