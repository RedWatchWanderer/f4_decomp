// Scaleform::GFx::ConstShapeNoStyles
// Generated from PC_PDB_2019 for the functions of this class.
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
class ConstShapeNoStyles : public Scaleform::GFx::ShapeDataBase
{
public:
    virtual unsigned int GetFillStyleCount() const;   // slot 2
    virtual unsigned int GetStrokeStyleCount() const;   // slot 3
    virtual void GetFillStyle(unsigned int idx, Scaleform::Render::FillStyleType* p) const;   // slot 4
    virtual void GetStrokeStyle(unsigned int idx, Scaleform::Render::StrokeStyleType* p) const;   // slot 5
    virtual bool Read(Scaleform::GFx::LoadProcess*, Scaleform::GFx::TagType, unsigned int, bool);   // slot 15
    virtual Scaleform::GFx::ShapeDataBase* Clone() const;   // slot 16
};
}
}
