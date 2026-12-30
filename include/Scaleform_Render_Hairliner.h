// Scaleform::Render::Hairliner
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Hairliner
{
public:
    struct SrcEdgeType;
    struct MonoChainType
    {
        Scaleform::Render::Hairliner::SrcEdgeType* edge;   // 0x0
        float ySort;   // 0x8
        float xb;   // 0xC
        float xt;   // 0x10
        unsigned int flags;   // 0x14
        unsigned int prevVertex;   // 0x18
        char pad1C[0x4];
    };

private:
    static bool cmpMonoChains(const Hairliner::MonoChainType* a, const Hairliner::MonoChainType* b);
};
}
}
