// Scaleform::Render::DICommand_SetPixel32
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::DICommand_SetPixel32 derives from Scaleform::Render::DICommandImpl<Scaleform::Render::DICommand_SetPixel32,Scaleform::Render::DICommand>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct DICommandContext;
struct DISourceImages;
class ImageData;
enum DICommandType : int;
}
}

namespace Scaleform {
namespace Render {
struct DICommand_SetPixel32
{
    virtual ~DICommand_SetPixel32();   // slot 0
    virtual Scaleform::Render::DICommandType GetType() const;   // slot 1
    virtual unsigned int GetCPUCaps() const;   // slot 2
    virtual unsigned int GetRenderCaps() const;   // slot 3
    virtual unsigned int GetSize() const;   // slot 4
    virtual unsigned int GetSourceImages(Scaleform::Render::DISourceImages*) const;   // slot 5
    virtual void ExecuteHW(Scaleform::Render::DICommandContext&) const;   // slot 6
    virtual void ExecuteSW(Scaleform::Render::DICommandContext&, Scaleform::Render::ImageData&, Scaleform::Render::ImageData**) const;   // slot 7
    virtual void ExecuteDiscard();   // slot 8

    char pad08[0x8];
    unsigned long X;   // 0x10
    unsigned long Y;   // 0x14
    char pad18[0x4];
    bool OverwriteAlpha;   // 0x1C
    bool Result;   // 0x1D
    char pad1E[0x2];
};
}
}
