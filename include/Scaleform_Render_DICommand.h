// Scaleform::Render::DICommand
// Generated from PC_PDB_2019 for the functions of this class.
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
struct DICommand
{
    virtual ~DICommand();   // slot 0
    virtual Scaleform::Render::DICommandType GetType() const = 0;   // slot 1
    virtual unsigned int GetCPUCaps() const = 0;   // slot 2
    virtual unsigned int GetRenderCaps() const;   // slot 3
    virtual unsigned int GetSize() const = 0;   // slot 4
    virtual unsigned int GetSourceImages(Scaleform::Render::DISourceImages*) const;   // slot 5
    virtual void ExecuteHW(DICommandContext&) const;   // slot 6
    virtual void ExecuteSW(DICommandContext& context, ImageData& dest, ImageData** psrc) const;   // slot 7
    virtual void ExecuteDiscard();   // slot 8

private:
    char pad08[0x8];
};
}
}
