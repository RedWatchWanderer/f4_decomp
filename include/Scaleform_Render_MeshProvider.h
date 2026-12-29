// Scaleform::Render::MeshProvider
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class FillData;
class MeshBase;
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
    // Scaleform::Render::Rect<float> GetIdentityBounds(void) const
    virtual void slot5() const;   // slot 5
    // Scaleform::Render::Rect<float> GetBounds(const Scaleform::Render::Matrix2x4<float> &) const
    virtual void slot6() const;   // slot 6
    // Scaleform::Render::Rect<float> GetCorrectBounds(const Scaleform::Render::Matrix2x4<float> &, float, Scaleform::Render::StrokeGenerator *, const Scaleform::Render::ToleranceParams *) const
    virtual void slot7() const;   // slot 7
    // bool HitTestShape(const Scaleform::Render::Matrix2x4<float> &, float, float, float, Scaleform::Render::StrokeGenerator *, const Scaleform::Render::ToleranceParams *) const
    virtual void slot8() const;   // slot 8
    virtual unsigned int GetLayerCount() const;   // slot 9
    virtual unsigned int GetFillCount(unsigned int, unsigned int) const;   // slot 10
    virtual void GetFillData(FillData* data, unsigned int layer, unsigned int fillIndex, unsigned int meshGenFlags);   // slot 11
    // void GetFillMatrix(Scaleform::Render::MeshBase *, Scaleform::Render::Matrix2x4<float> *, unsigned int, unsigned int, unsigned int)
    virtual void slot12();   // slot 12
    virtual bool IsValid() const;   // slot 13
};
}
}
