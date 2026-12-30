// Scaleform::Render::Tessellator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Tessellator
{
public:
    struct MonoChainType
    {
        unsigned int edge;   // 0x0
        unsigned int end;   // 0x4
        float ySort;   // 0x8
        float xb;   // 0xC
        float xt;   // 0x10
        short dir;   // 0x14
        unsigned short flags;   // 0x16
        unsigned short leftStyle;   // 0x18
        unsigned short rightStyle;   // 0x1A
        unsigned short leftBelow;   // 0x1C
        unsigned short leftAbove;   // 0x1E
        unsigned short rightBelow;   // 0x20
        unsigned short rightAbove;   // 0x22
        unsigned int posIntr;   // 0x24
        unsigned int posScan;   // 0x28
    };

    struct StrokerEdgeType
    {
        unsigned int node1;   // 0x0
        unsigned int node2;   // 0x4
    };

private:
    static bool cmpActiveChains(const Tessellator::MonoChainType* a, const Tessellator::MonoChainType* b);
    static bool cmpMonoChains(const Tessellator::MonoChainType* a, const Tessellator::MonoChainType* b);
    static bool cmpStrokerEdges(const Tessellator::StrokerEdgeType& a, const Tessellator::StrokerEdgeType& b);
};
}
}
