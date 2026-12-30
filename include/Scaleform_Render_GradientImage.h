// Scaleform::Render::GradientImage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Image.h"
#include "Scaleform_Render_ImageBase.h"

namespace Scaleform {
namespace Render {
class PrimitiveFillManager;
template <class T>
class Size;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class GradientImage : public Scaleform::Render::Image
{
public:
    virtual ImageBase::ImageType GetImageType() const;   // slot 3
    virtual ImageFormat GetFormat() const;   // slot 4
    virtual Scaleform::Render::Size<unsigned long> GetSize() const;   // slot 5
    virtual unsigned int GetMipmapCount() const;   // slot 7
    virtual Scaleform::Render::Image* GetAsImage();   // slot 9
    virtual unsigned int GetUse() const;   // slot 12

    float GetMorphRatio() const;

private:
    Scaleform::Render::PrimitiveFillManager* pManager;   // 0x28
    char pad30[0x10];
    float MorphRatio;   // 0x40
    char pad44[0x4];
};
}
}
