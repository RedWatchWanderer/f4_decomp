// Scaleform::Render::DICommand_Threshold
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::DICommand_Threshold derives from Scaleform::Render::DICommand_SourceRectImpl<Scaleform::Render::DICommand_Threshold>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_DrawableImage.h"

namespace Scaleform {
namespace Render {
struct DICommandContext;
struct DISourceImages;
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
struct DICommand_Threshold
{
    virtual ~DICommand_Threshold();   // slot 0
    virtual Scaleform::Render::DICommandType GetType() const;   // slot 1
    virtual unsigned int GetCPUCaps() const;   // slot 2
    virtual unsigned int GetRenderCaps() const;   // slot 3
    virtual unsigned int GetSize() const;   // slot 4
    virtual unsigned int GetSourceImages(Scaleform::Render::DISourceImages*) const;   // slot 5
    virtual void ExecuteHW(Scaleform::Render::DICommandContext&) const;   // slot 6
    virtual void ExecuteSW(Scaleform::Render::DICommandContext&, Scaleform::Render::ImageData&, Scaleform::Render::ImageData**) const;   // slot 7
    virtual void ExecuteDiscard();   // slot 8
    virtual void ExecuteHWGetImages(Scaleform::Render::DrawableImage**, Scaleform::Render::Size<float>*) const;   // slot 9
    virtual void ExecuteHWCopyAction(DICommandContext&, Texture**, Matrix2x4<float> const*) const;   // slot 10
    virtual bool GetRequireSourceRead() const;   // slot 11

    char pad08[0x28];
    Scaleform::Render::DrawableImage::OperationType Operation;   // 0x30
    unsigned int Threshold;   // 0x34
    unsigned int ThresholdColor;   // 0x38
    unsigned int Mask;   // 0x3C
    bool CopySource;   // 0x40
    char pad41[0x7];
};
}
}
