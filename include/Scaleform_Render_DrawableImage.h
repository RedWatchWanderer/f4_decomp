// Scaleform::Render::DrawableImage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Image.h"
#include "Scaleform_Render_ImageData.h"

namespace Scaleform {
namespace Render {
class RenderTarget;
template <class T>
class Size;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class DrawableImage : public Scaleform::Render::Image
{
public:
    enum ChannelBits : int;
    enum OperationType : int;

    virtual Scaleform::Render::RenderTarget* GetRenderTarget() const;   // slot 26
    virtual ImageFormat GetFormat() const;   // slot 4
    virtual Scaleform::Render::Size<unsigned long> GetSize() const;   // slot 5
    virtual unsigned int GetMipmapCount() const;   // slot 7
    virtual Scaleform::Render::Image* GetAsImage();   // slot 9
    virtual unsigned int GetUse() const;   // slot 12

    bool IsTransparent() const;

private:
    char pad28[0x10];
    Scaleform::Render::ImageFormat Format;   // 0x38
    char pad3C[0x8];
    volatile unsigned int DrawableImageState;   // 0x44
    bool Transparent;   // 0x48
    char pad49[0xf];
    Scaleform::Render::ImageData MappedData;   // 0x58
    char pad98[0x30];
};
}
}
