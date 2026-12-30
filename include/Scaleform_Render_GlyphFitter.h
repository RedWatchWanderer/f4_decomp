// Scaleform::Render::GlyphFitter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_TessBase.h"

namespace Scaleform {
namespace Render {
template <class T>
class Matrix2x4;
struct TessMesh;
struct TessVertex;
}
}

namespace Scaleform {
namespace Render {
class GlyphFitter : public Scaleform::Render::TessBase
{
public:
    enum DirType : int;

    virtual void Clear();   // slot 1
    virtual float GetLastX() const;   // slot 2
    virtual float GetLastY() const;   // slot 3
    virtual void AddVertex(float x, float y);   // slot 4
    virtual void ClosePath();   // slot 5
    virtual void FinalizePath(unsigned int, unsigned int, bool, bool);   // slot 6
    virtual void Transform(Matrix2x4<float> const&);   // slot 7
    virtual Scaleform::Render::Matrix2x4<float> StretchTo(float, float, float, float);   // slot 8
    virtual unsigned int GetVertexCount() const;   // slot 9
    virtual unsigned int GetMeshCount() const;   // slot 10
    virtual unsigned int GetMeshVertexCount(unsigned int) const;   // slot 11
    virtual unsigned int GetMeshTriangleCount(unsigned int) const;   // slot 12
    virtual void GetMesh(unsigned int, TessMesh*) const;   // slot 13
    virtual unsigned int GetVertices(TessMesh*, TessVertex*, unsigned int) const;   // slot 14
    virtual void GetTrianglesI16(unsigned int, unsigned short*, unsigned int, unsigned int) const;   // slot 15

    int GetUnitsPerPixelY() const;
    void LineTo(float x, float y);

private:
    int NominalFontHeight;   // 0x8
    char pad0C[0xec];
    short MinX;   // 0xF8
    short MinY;   // 0xFA
    short MaxX;   // 0xFC
    short MaxY;   // 0xFE
    Scaleform::Render::GlyphFitter::DirType Direction;   // 0x100
    int UnitsPerPixelX;   // 0x104
    int UnitsPerPixelY;   // 0x108
    int SnappedHeight;   // 0x10C
    float StartX;   // 0x110
    float StartY;   // 0x114
    float LastXf;   // 0x118
    float LastYf;   // 0x11C
};
}
}
