// Scaleform::Render::MeshProvider
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class FillData;
template <class T>
class Matrix2x4;
class MeshBase;
template <class T>
class Rect;
struct StrokeGenerator;
struct ToleranceParams;
class VertexOutput;
}
}

namespace Scaleform {
namespace Render {
class MeshProvider
{
public:
    virtual ~MeshProvider();   // slot 0
    virtual void AddRef();   // slot 1
    virtual void Release();   // slot 2
    virtual bool GetData(Scaleform::Render::MeshBase*, Scaleform::Render::VertexOutput*, unsigned int) = 0;   // slot 3
    virtual void OnEvict(MeshBase* mesh);   // slot 4
    virtual Scaleform::Render::Rect<float> GetIdentityBounds() const;   // slot 5
    virtual Scaleform::Render::Rect<float> GetBounds(const Scaleform::Render::Matrix2x4<float>&) const;   // slot 6
    virtual Scaleform::Render::Rect<float> GetCorrectBounds(const Scaleform::Render::Matrix2x4<float>&, float, Scaleform::Render::StrokeGenerator*, const Scaleform::Render::ToleranceParams*) const;   // slot 7
    virtual bool HitTestShape(Matrix2x4<float> const& m, float x, float y, float morphRatio, StrokeGenerator* gen, const ToleranceParams* tol) const;   // slot 8
    virtual unsigned int GetLayerCount() const;   // slot 9
    virtual unsigned int GetFillCount(unsigned int, unsigned int) const;   // slot 10
    virtual void GetFillData(FillData* data, unsigned int layer, unsigned int fillIndex, unsigned int meshGenFlags);   // slot 11
    virtual void GetFillMatrix(MeshBase* mesh, Matrix2x4<float>* matrix, unsigned int layer, unsigned int fillIndex, unsigned int meshGenFlags);   // slot 12
    virtual bool IsValid() const;   // slot 13
};
}
}
