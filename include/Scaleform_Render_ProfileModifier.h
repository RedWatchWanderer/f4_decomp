// Scaleform::Render::ProfileModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Color;
class ComplexMesh;
class Cxform;
class HAL;
class Primitive;
enum BlendMode : int;
enum DrawModeType : int;
enum PrimitiveFillType : int;
}
}

namespace Scaleform {
namespace Render {
class ProfileModifier
{
public:
    virtual ~ProfileModifier();   // slot 0
    virtual Scaleform::Render::Color GetClearColor(Scaleform::Render::DrawModeType, Scaleform::Render::Color) const;   // slot 1
    virtual BlendMode GetBlendMode(DrawModeType, BlendMode mode) const;   // slot 2
    virtual Scaleform::Render::PrimitiveFillType GetFillType(Scaleform::Render::DrawModeType, Scaleform::Render::PrimitiveFillType) const;   // slot 3
    virtual Scaleform::Render::Color GetColor(Scaleform::Render::DrawModeType, Scaleform::Render::Color) const;   // slot 4
    virtual bool IsCxformChanged(DrawModeType) const;   // slot 5
    virtual Scaleform::Render::Cxform GetCxform(Scaleform::Render::DrawModeType, const Scaleform::Render::Cxform&) const;   // slot 6
    virtual void SetFillFlags(Scaleform::Render::DrawModeType, unsigned int);   // slot 7
    virtual void SetBatch(DrawModeType, HAL* phal, Primitive* prim, unsigned int index);   // slot 9
    virtual void SetBatch(DrawModeType, HAL* phal, ComplexMesh* prim, unsigned int index);   // slot 8
    virtual bool ShouldDrawMaskVisible() const;   // slot 10
    virtual bool ShouldDrawCachedPrimArea() const;   // slot 11
    virtual void BeginScene();   // slot 12

protected:
    unsigned int FillFlags;   // 0x8
    char pad0C[0x4];
};
}
}
