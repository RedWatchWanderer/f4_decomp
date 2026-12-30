// Scaleform::GFx::ShapeDataBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_ShapeDataInterface.h"

namespace Scaleform {
namespace GFx {
class LoadProcess;
class ResourceBinding;
class ShapeBaseCharacterDef;
enum TagType : int;
}
}

namespace Scaleform {
namespace Render {
template <class T>
class Rect;
struct ShapePosInfo;
enum PathEdgeType : int;
enum ShapePathType : int;
}
}

namespace Scaleform {
namespace GFx {
class ShapeDataBase : public Scaleform::Render::ShapeDataInterface
{
public:
    virtual Scaleform::Render::Rect<float> GetBoundsLocal() const;   // slot 11
    virtual void SetBoundsLocal(Scaleform::Render::Rect<float> const&);   // slot 12
    virtual Scaleform::Render::Rect<float> GetRectBoundsLocal() const;   // slot 13
    virtual void SetRectBoundsLocal(Scaleform::Render::Rect<float> const&);   // slot 14
    virtual bool Read(Scaleform::GFx::LoadProcess*, Scaleform::GFx::TagType, unsigned int, bool) = 0;   // slot 15
    virtual Scaleform::GFx::ShapeDataBase* Clone() const = 0;   // slot 16
    virtual void BindResourcesInStyles(const ResourceBinding&);   // slot 17
    virtual unsigned int GetStartingPos() const;   // slot 6
    virtual Scaleform::Render::ShapePathType ReadPathInfo(Scaleform::Render::ShapePosInfo*, float*, unsigned int*) const;   // slot 8
    virtual Scaleform::Render::PathEdgeType ReadEdge(Scaleform::Render::ShapePosInfo*, float*) const;   // slot 9

    unsigned long ComputeGeometryHash() const;
    bool IsEqualGeometry(const ShapeBaseCharacterDef& cmpWith) const;

private:
    const unsigned char* Paths;   // 0x10
    unsigned char Flags;   // 0x18
    char pad19[0x7];
};
}
}
