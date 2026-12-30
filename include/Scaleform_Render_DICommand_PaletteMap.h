// Scaleform::Render::DICommand_PaletteMap
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::DICommand_PaletteMap derives from Scaleform::Render::DICommand_SourceRectImpl<Scaleform::Render::DICommand_PaletteMap>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct DICommandContext;
struct DISourceImages;
class DrawableImage;
class ImageData;
template <class T>
class Matrix2x4;
template <class T>
class Size;
class Texture;
enum DICommandType : int;
}
}

namespace Scaleform {
namespace Render {
struct DICommand_PaletteMap
{
    virtual ~DICommand_PaletteMap();   // slot 0
    virtual Scaleform::Render::DICommandType GetType() const;   // slot 1
    virtual unsigned int GetCPUCaps() const;   // slot 2
    virtual unsigned int GetRenderCaps() const;   // slot 3
    virtual unsigned int GetSize() const;   // slot 4
    virtual unsigned int GetSourceImages(Scaleform::Render::DISourceImages*) const;   // slot 5
    virtual void ExecuteHW(Scaleform::Render::DICommandContext&) const;   // slot 6
    virtual void ExecuteSW(Scaleform::Render::DICommandContext&, Scaleform::Render::ImageData&, Scaleform::Render::ImageData**) const;   // slot 7
    virtual void ExecuteDiscard();   // slot 8
    virtual void ExecuteHWGetImages(Scaleform::Render::DrawableImage**, Scaleform::Render::Size<float>*) const;   // slot 9
    virtual void ExecuteHWCopyAction(Scaleform::Render::DICommandContext&, Scaleform::Render::Texture**, const Scaleform::Render::Matrix2x4<float>*) const;   // slot 10
    virtual bool GetRequireSourceRead() const;   // slot 11

    char pad08[0x28];
    unsigned long* Channels;   // 0x30
    unsigned int ChannelMask;   // 0x38
    char pad3C[0x4];
};
}
}
