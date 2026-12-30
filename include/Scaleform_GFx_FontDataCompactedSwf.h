// Scaleform::GFx::FontDataCompactedSwf
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Font.h"

namespace Scaleform {
namespace Render {
template <class T>
class Rect;
class ShapeDataInterface;
}
}

namespace Scaleform {
namespace GFx {
class FontDataCompactedSwf : public Scaleform::Render::Font
{
public:
    virtual const char* GetName() const;   // slot 1
    virtual int GetGlyphIndex(unsigned short);   // slot 2
    virtual float GetAdvance(unsigned int) const;   // slot 3
    virtual float GetKerningAdjustment(unsigned int, unsigned int) const;   // slot 4
    virtual float GetGlyphWidth(unsigned int) const;   // slot 5
    virtual float GetGlyphHeight(unsigned int) const;   // slot 6
    virtual Scaleform::Render::Rect<float>& GetGlyphBounds(unsigned int, Scaleform::Render::Rect<float>*) const;   // slot 7
    virtual const Scaleform::Render::ShapeDataInterface* GetPermanentGlyphShape(unsigned int) const;   // slot 14
    virtual unsigned int GetGlyphShapeCount() const;   // slot 18

private:
    char pad38[0x80];
    unsigned int NumGlyphs;   // 0xB8
    char padBC[0x4];
};
}
}
