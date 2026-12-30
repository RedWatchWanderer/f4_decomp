// Scaleform::Render::DICommand_HitTest
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::DICommand_HitTest derives from Scaleform::Render::DICommandImpl<Scaleform::Render::DICommand_HitTest,Scaleform::Render::DICommand>, which is not written as a base here; its virtual functions are listed in the class.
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
struct DICommand_HitTest
{
    virtual ~DICommand_HitTest();   // slot 0
    virtual DICommandType GetType() const;   // slot 1
    virtual unsigned int GetCPUCaps() const;   // slot 2
    virtual unsigned int GetRenderCaps() const;   // slot 3
    virtual unsigned int GetSize() const;   // slot 4
    virtual unsigned int GetSourceImages(Scaleform::Render::DISourceImages*) const;   // slot 5
    virtual void ExecuteHW(Scaleform::Render::DICommandContext&) const;   // slot 6
    virtual void ExecuteSW(Scaleform::Render::DICommandContext&, Scaleform::Render::ImageData&, Scaleform::Render::ImageData**) const;   // slot 7
    virtual void ExecuteDiscard();   // slot 8

    char pad08[0x30];
    unsigned int FirstThreshold;   // 0x38
    unsigned int SecondThreshold;   // 0x3C
    bool* Result;   // 0x40
};
}
}
