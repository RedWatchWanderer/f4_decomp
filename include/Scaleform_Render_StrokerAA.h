// Scaleform::Render::StrokerAA
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_StrokePath.h"
#include "Scaleform_Render_TessBase.h"

namespace Scaleform {
namespace Render {
struct TessMesh;
struct TessVertex;
}
}

namespace Scaleform {
namespace Render {
class StrokerAA : public Scaleform::Render::TessBase
{
public:
    virtual void Clear();   // slot 1
    virtual float GetLastX() const;   // slot 2
    virtual float GetLastY() const;   // slot 3
    virtual void AddVertex(float, float);   // slot 4
    virtual void ClosePath();   // slot 5
    virtual void FinalizePath(unsigned int, unsigned int, bool, bool);   // slot 6
    // void Transform(const Scaleform::Render::Matrix2x4<float> &)
    virtual void slot7();   // slot 7
    // Scaleform::Render::Matrix2x4<float> StretchTo(float, float, float, float)
    virtual void slot8();   // slot 8
    virtual unsigned int GetVertexCount() const;   // slot 9
    virtual unsigned int GetMeshCount() const;   // slot 10
    virtual unsigned int GetMeshVertexCount(unsigned int) const;   // slot 11
    virtual unsigned int GetMeshTriangleCount(unsigned int) const;   // slot 12
    virtual void GetMesh(unsigned int, Scaleform::Render::TessMesh*) const;   // slot 13
    virtual unsigned int GetVertices(Scaleform::Render::TessMesh*, Scaleform::Render::TessVertex*, unsigned int) const;   // slot 14
    virtual void GetTrianglesI16(unsigned int, unsigned short*, unsigned int, unsigned int) const;   // slot 15

private:
    char pad08[0xc];
    float MiterLimit;   // 0x14
    unsigned int StyleLeft;   // 0x18
    unsigned int StyleRight;   // 0x1C
    float WidthLeft;   // 0x20
    float WidthRight;   // 0x24
    float AaWidthLeft;   // 0x28
    float AaWidthRight;   // 0x2C
    float Tolerance;   // 0x30
    float IntersectionEpsilon;   // 0x34
    bool Closed;   // 0x38
    char pad39[0x7];
    Scaleform::Render::StrokePath Path;   // 0x40
    char pad68[0x50];
    unsigned int SolidL;   // 0xB8
    unsigned int SolidR;   // 0xBC
    unsigned int TotalL;   // 0xC0
    unsigned int TotalR;   // 0xC4
    float MinX;   // 0xC8
    float MinY;   // 0xCC
    float MaxX;   // 0xD0
    float MaxY;   // 0xD4
};
}
}
