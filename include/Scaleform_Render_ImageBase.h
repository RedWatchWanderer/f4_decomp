// Scaleform::Render::ImageBase
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::ImageBase derives from Scaleform::RefCountBaseV<Scaleform::Render::Image,3>, which is not written as a base here; its virtual functions are listed in the class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Image;
template <class T>
class Rect;
template <class T>
class Size;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class ImageBase
{
public:
    enum ImageType : int
    {
        Type_ImageBase,
        Type_Image,
        Type_RawImage,
        Type_GradientImage,
        Type_TextureImage,
        Type_SubImage,
        Type_DrawableImage,
        Type_Other,
    };

    virtual ~ImageBase();   // slot 0
    virtual void AddRef();   // slot 1
    virtual void Release();   // slot 2
    virtual Scaleform::Render::ImageBase::ImageType GetImageType() const;   // slot 3
    virtual Scaleform::Render::ImageFormat GetFormat() const = 0;   // slot 4
    virtual Scaleform::Render::Size<unsigned long> GetSize() const = 0;   // slot 5
    virtual Scaleform::Render::Rect<unsigned long> GetRect() const;   // slot 6
    virtual unsigned int GetMipmapCount() const = 0;   // slot 7
    // bool Decode(Scaleform::Render::ImageData *, void (*)(unsigned char *, const unsigned char *, unsigned __int64, Scaleform::Render::Palette *, void *), void *) const
    virtual void slot8() const;   // slot 8
    virtual Scaleform::Render::Image* GetAsImage() = 0;   // slot 9
    virtual bool IsDelegate() const;   // slot 10

private:
    char pad08[0x8];
};
}
}
