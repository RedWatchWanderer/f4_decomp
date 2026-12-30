// Scaleform::GFx::TextureGlyphData
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::TextureGlyphData derives from Scaleform::RefCountBaseNTS<Scaleform::GFx::TextureGlyphData,261>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_FontPackParams.h"

namespace Scaleform {
namespace GFx {
class TextureGlyphData
{
public:
    virtual ~TextureGlyphData();   // slot 0

    int GetNominalSize() const;
    float GetTextureGlyphScale() const;

private:
    char pad08[0x8];
    Scaleform::GFx::FontPackParams::TextureConfig PackTextureConfig;   // 0x10
    char pad20[0x20];
    bool FileCreation;   // 0x40
    char pad41[0x7];
};
}
}
