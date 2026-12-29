// Scaleform::Render::StrokeSorter
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_TessBase.h"

namespace Scaleform {
namespace Render {
class LinearHeap;
struct TessMesh;
struct TessVertex;
}
}

namespace Scaleform {
namespace Render {
class StrokeSorter : public Scaleform::Render::TessBase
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
    virtual void GetMesh(unsigned int, TessMesh*) const;   // slot 13
    virtual unsigned int GetVertices(TessMesh*, TessVertex*, unsigned int) const;   // slot 14
    virtual void GetTrianglesI16(unsigned int, unsigned short*, unsigned int, unsigned int) const;   // slot 15

    void AddQuad(float x2, float y2, float x3, float y3);
    void AddVertexNV(float x, float y, unsigned int segType);

private:
    Scaleform::Render::LinearHeap* pHeap;   // 0x8
    char pad10[0xb8];
    unsigned int LastVertex;   // 0xC8
    char padCC[0x4];
};
}
}
