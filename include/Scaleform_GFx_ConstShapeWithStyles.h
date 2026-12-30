// Scaleform::GFx::ConstShapeWithStyles
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ShapeDataBase.h"

namespace Scaleform {
namespace GFx {
class LoadProcess;
enum TagType : int;
}
}

namespace Scaleform {
namespace Render {
struct FillStyleType;
struct StrokeStyleType;
}
}

namespace Scaleform {
namespace GFx {
class ConstShapeWithStyles : public Scaleform::GFx::ShapeDataBase
{
public:
    virtual unsigned int GetFillStyleCount() const;   // slot 2
    virtual unsigned int GetStrokeStyleCount() const;   // slot 3
    virtual void GetFillStyle(unsigned int, Scaleform::Render::FillStyleType*) const;   // slot 4
    virtual void GetStrokeStyle(unsigned int, Scaleform::Render::StrokeStyleType*) const;   // slot 5
    virtual bool Read(Scaleform::GFx::LoadProcess*, Scaleform::GFx::TagType, unsigned int, bool);   // slot 15
    virtual Scaleform::GFx::ShapeDataBase* Clone() const;   // slot 16

private:
    unsigned char* Styles;   // 0x20
    unsigned int FillStylesNum;   // 0x28
    unsigned int StrokeStylesNum;   // 0x2C
    char pad30[0x20];
};
}
}
