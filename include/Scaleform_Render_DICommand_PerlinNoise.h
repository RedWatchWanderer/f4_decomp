// Scaleform::Render::DICommand_PerlinNoise
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::DICommand_PerlinNoise derives from Scaleform::Render::DICommandImpl<Scaleform::Render::DICommand_PerlinNoise,Scaleform::Render::DICommand>, which is not written as a base here; its virtual functions are listed in the class.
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
struct DICommand_PerlinNoise
{
    virtual ~DICommand_PerlinNoise();   // slot 0
    virtual Scaleform::Render::DICommandType GetType() const;   // slot 1
    virtual unsigned int GetCPUCaps() const;   // slot 2
    virtual unsigned int GetRenderCaps() const;   // slot 3
    virtual unsigned int GetSize() const;   // slot 4
    virtual unsigned int GetSourceImages(Scaleform::Render::DISourceImages*) const;   // slot 5
    virtual void ExecuteHW(Scaleform::Render::DICommandContext&) const;   // slot 6
    virtual void ExecuteSW(Scaleform::Render::DICommandContext&, Scaleform::Render::ImageData&, Scaleform::Render::ImageData**) const;   // slot 7
    virtual void ExecuteDiscard();   // slot 8

    char pad08[0x8];
    float FrequencyX;   // 0x10
    float FrequencyY;   // 0x14
    unsigned int NumOctaves;   // 0x18
    unsigned int RandomSeed;   // 0x1C
    bool Stitch;   // 0x20
    bool FractalNoise;   // 0x21
    char pad22[0x2];
    unsigned int ChannelMask;   // 0x24
    bool GrayScale;   // 0x28
    char pad29[0x3];
    float Offsets[32];   // 0x2C
    unsigned int OffsetCount;   // 0xAC
};
}
}
