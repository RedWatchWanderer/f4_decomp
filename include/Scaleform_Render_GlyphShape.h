// Scaleform::Render::GlyphShape
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::GlyphShape derives from Scaleform::Render::ShapeDataPacked<Scaleform::ArrayLH_POD<unsigned char,2,Scaleform::ArrayDefaultPolicy> >, which is not written as a base here; its virtual functions are listed in the class.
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
class GlyphShape
{
public:
    virtual ~GlyphShape();   // slot 0
    virtual bool IsEmpty() const;   // slot 1
    virtual unsigned int GetFillStyleCount() const;   // slot 2
    virtual unsigned int GetStrokeStyleCount() const;   // slot 3
    virtual void GetFillStyle(unsigned int, Scaleform::Render::FillStyleType*) const;   // slot 4
    virtual void GetStrokeStyle(unsigned int, Scaleform::Render::StrokeStyleType*) const;   // slot 5
    virtual unsigned int GetStartingPos() const;   // slot 6
    virtual void Rewind() const;   // slot 7
    virtual Scaleform::Render::ShapePathType ReadPathInfo(Scaleform::Render::ShapePosInfo*, float*, unsigned int*) const;   // slot 8
    virtual Scaleform::Render::PathEdgeType ReadEdge(Scaleform::Render::ShapePosInfo*, float*) const;   // slot 9
    virtual void SkipPathData(Scaleform::Render::ShapePosInfo*) const;   // slot 10

    unsigned int GetHintedSize() const;

private:
    char pad08[0x70];
    unsigned int HintedSize;   // 0x78
    char pad7C[0x14];
};
}
}
