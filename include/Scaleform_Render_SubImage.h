// Scaleform::Render::SubImage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Image.h"

namespace Scaleform {
namespace Render {
class ImageData;
template <class T>
class Size;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class SubImage : public Scaleform::Render::Image
{
public:
    virtual Scaleform::Render::ImageFormat GetFormat() const;   // slot 4
    virtual Scaleform::Render::Size<unsigned long> GetSize() const;   // slot 5
    virtual unsigned int GetMipmapCount() const;   // slot 7
    virtual Scaleform::Render::Image* GetAsImage();   // slot 9
    virtual unsigned int GetUse() const;   // slot 12
    virtual bool Map(ImageData*, unsigned int, unsigned int);   // slot 17
    virtual bool Unmap();   // slot 18

private:
    char pad28[0x18];
};
}
}
