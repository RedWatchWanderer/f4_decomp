// Scaleform::Render::ShapeDataInterface
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::ShapeDataInterface derives from Scaleform::RefCountBase<Scaleform::Render::ShapeDataInterface,71>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct FillStyleType;
struct ShapePosInfo;
struct StrokeStyleType;
enum PathEdgeType : int;
enum ShapePathType : int;
}
}

namespace Scaleform {
namespace Render {
class ShapeDataInterface
{
public:
    virtual ~ShapeDataInterface();   // slot 0
    virtual bool IsEmpty() const;   // slot 1
    virtual unsigned int GetFillStyleCount() const = 0;   // slot 2
    virtual unsigned int GetStrokeStyleCount() const = 0;   // slot 3
    virtual void GetFillStyle(unsigned int, Scaleform::Render::FillStyleType*) const = 0;   // slot 4
    virtual void GetStrokeStyle(unsigned int, Scaleform::Render::StrokeStyleType*) const = 0;   // slot 5
    virtual unsigned int GetStartingPos() const = 0;   // slot 6
    virtual void Rewind() const;   // slot 7
    virtual Scaleform::Render::ShapePathType ReadPathInfo(Scaleform::Render::ShapePosInfo*, float*, unsigned int*) const = 0;   // slot 8
    virtual Scaleform::Render::PathEdgeType ReadEdge(Scaleform::Render::ShapePosInfo*, float*) const = 0;   // slot 9
    virtual void SkipPathData(Scaleform::Render::ShapePosInfo*) const;   // slot 10

private:
    char pad08[0x8];
};
}
}
