// Scaleform::Render::TessBase
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct TessMesh;
struct TessVertex;
}
}

namespace Scaleform {
namespace Render {
class TessBase
{
public:
    virtual ~TessBase();   // slot 0
    virtual void Clear() = 0;   // slot 1
    virtual float GetLastX() const = 0;   // slot 2
    virtual float GetLastY() const = 0;   // slot 3
    virtual void AddVertex(float, float) = 0;   // slot 4
    virtual void ClosePath() = 0;   // slot 5
    virtual void FinalizePath(unsigned int, unsigned int, bool, bool) = 0;   // slot 6
    // void Transform(const Scaleform::Render::Matrix2x4<float> &) = 0
    virtual void slot7() = 0;   // slot 7
    // Scaleform::Render::Matrix2x4<float> StretchTo(float, float, float, float) = 0
    virtual void slot8() = 0;   // slot 8
    virtual unsigned int GetVertexCount() const = 0;   // slot 9
    virtual unsigned int GetMeshCount() const = 0;   // slot 10
    virtual unsigned int GetMeshVertexCount(unsigned int) const = 0;   // slot 11
    virtual unsigned int GetMeshTriangleCount(unsigned int) const = 0;   // slot 12
    virtual void GetMesh(unsigned int, Scaleform::Render::TessMesh*) const = 0;   // slot 13
    virtual unsigned int GetVertices(Scaleform::Render::TessMesh*, Scaleform::Render::TessVertex*, unsigned int) const = 0;   // slot 14
    virtual void GetTrianglesI16(unsigned int, unsigned short*, unsigned int, unsigned int) const = 0;   // slot 15
};
}
}
