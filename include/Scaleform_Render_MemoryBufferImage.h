// Scaleform::Render::MemoryBufferImage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Image.h"

namespace Scaleform {
namespace Render {
template <class T>
class Size;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class MemoryBufferImage : public Scaleform::Render::Image
{
public:
    virtual ImageFormat GetFormat() const;   // slot 4
    virtual Scaleform::Render::Size<unsigned long> GetSize() const;   // slot 5
    virtual unsigned int GetMipmapCount() const;   // slot 7
    // bool Decode(Scaleform::Render::ImageData *, void (*)(unsigned char *, const unsigned char *, unsigned __int64, Scaleform::Render::Palette *, void *), void *) const = 0
    virtual void slot8() const = 0;   // slot 8
    virtual Scaleform::Render::Image* GetAsImage();   // slot 9
    virtual unsigned int GetUse() const;   // slot 12
    virtual MemoryBufferImage* GetAsMemoryImage();   // slot 25

protected:
    Scaleform::Render::ImageFormat Format;   // 0x28
    char pad2C[0x8];
    unsigned int Use;   // 0x34
    char pad38[0x20];
};
}
}
