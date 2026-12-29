// Scaleform::Render::Rasterizer
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_TessBase.h"

namespace Scaleform {
namespace Render {
struct TessMesh;
struct TessVertex;
}
}

namespace Scaleform {
namespace Render {
class Rasterizer : public Scaleform::Render::TessBase
{
public:
    virtual void Clear();   // slot 1
    virtual float GetLastX() const;   // slot 2
    virtual float GetLastY() const;   // slot 3
    virtual void AddVertex(float x, float y);   // slot 4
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

    float GetGamma1() const;
    float GetGamma2() const;
    int GetMinX() const;
    void LineTo(float x, float y);

private:
    char pad08[0x2c];
    float Gamma1;   // 0x34
    float Gamma2;   // 0x38
    unsigned char GammaLut[2][256];   // 0x3C
    char pad23C[0x6c];
    int MinX;   // 0x2A8
    int MinY;   // 0x2AC
    int MaxX;   // 0x2B0
    int MaxY;   // 0x2B4
    int StartX;   // 0x2B8
    int StartY;   // 0x2BC
    int LastX;   // 0x2C0
    int LastY;   // 0x2C4
    float LastXf;   // 0x2C8
    float LastYf;   // 0x2CC
};
}
}
