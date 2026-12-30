// Scaleform::Render::GlyphTextureImage
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Image.h"
#include "Scaleform_Render_TextureImage.h"

namespace Scaleform {
namespace Render {
class GlyphCache;
}
}

namespace Scaleform {
namespace Render {
class GlyphTextureImage : public Scaleform::Render::TextureImage
{
public:
    virtual void TextureLost(Image::TextureLossReason reason);   // slot 24

private:
    Scaleform::Render::GlyphCache* pCache;   // 0x38
    unsigned int TextureId;   // 0x40
    char pad44[0x4];
};
}
}
