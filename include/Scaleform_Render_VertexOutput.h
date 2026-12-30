// Scaleform::Render::VertexOutput
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
template <class T>
class Matrix2x4;
}
}

namespace Scaleform {
namespace Render {
class VertexOutput
{
public:
    struct Fill;

    virtual ~VertexOutput();   // slot 0
    virtual bool BeginOutput(const Scaleform::Render::VertexOutput::Fill*, unsigned int, const Scaleform::Render::Matrix2x4<float>&) = 0;   // slot 1
    virtual void EndOutput() = 0;   // slot 2
    virtual void SetVertices(unsigned int, unsigned int, void*, unsigned int) = 0;   // slot 3
    virtual void SetIndices(unsigned int, unsigned int, unsigned short*, unsigned int) = 0;   // slot 4
};
}
}
