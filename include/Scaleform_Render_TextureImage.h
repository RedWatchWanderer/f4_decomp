// Scaleform::Render::TextureImage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Image.h"
#include "Scaleform_Render_ImageBase.h"

namespace Scaleform {
namespace Render {
template <class T>
class Size;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class TextureImage : public Scaleform::Render::Image
{
public:
    virtual ImageBase::ImageType GetImageType() const;   // slot 3
    virtual Scaleform::Render::ImageFormat GetFormat() const;   // slot 4
    virtual Scaleform::Render::Size<unsigned long> GetSize() const;   // slot 5
    virtual unsigned int GetMipmapCount() const;   // slot 7
    virtual Scaleform::Render::Image* GetAsImage();   // slot 9
    virtual unsigned int GetUse() const;   // slot 12

private:
    Scaleform::Render::ImageFormat Format;   // 0x28
    char pad2C[0x8];
    unsigned int Use;   // 0x34
};
}
}
