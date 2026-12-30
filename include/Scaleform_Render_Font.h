// Scaleform::Render::Font
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::Font derives from Scaleform::RefCountBase<Scaleform::Render::Font,75>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace Render {
class GlyphRaster;
class GlyphShape;
template <class T>
class Rect;
class ShapeDataInterface;
struct TextureGlyph;
}
}

namespace Scaleform {
namespace Render {
class Font
{
public:
    virtual ~Font();   // slot 0
    virtual const char* GetName() const = 0;   // slot 1
    virtual int GetGlyphIndex(unsigned short) = 0;   // slot 2
    virtual float GetAdvance(unsigned int) const = 0;   // slot 3
    virtual float GetKerningAdjustment(unsigned int, unsigned int) const = 0;   // slot 4
    virtual float GetGlyphWidth(unsigned int) const = 0;   // slot 5
    virtual float GetGlyphHeight(unsigned int) const = 0;   // slot 6
    virtual Scaleform::Render::Rect<float>& GetGlyphBounds(unsigned int, Scaleform::Render::Rect<float>*) const = 0;   // slot 7
    virtual bool IsHintedVectorGlyph(unsigned int glyphIndex, unsigned int hintedSize) const;   // slot 8
    virtual bool IsHintedRasterGlyph(unsigned int glyphIndex, unsigned int hintedSize) const;   // slot 9
    virtual const TextureGlyph* GetTextureGlyph(unsigned int glyphIndex) const;   // slot 10
    virtual void* GetTextureGlyphData() const;   // slot 11
    virtual void SetTextureGlyphData(void*);   // slot 12
    virtual float GetTextureGlyphHeight() const;   // slot 13
    virtual const Scaleform::Render::ShapeDataInterface* GetPermanentGlyphShape(unsigned int) const = 0;   // slot 14
    virtual bool GetTemporaryGlyphShape(unsigned int glyphIndex, unsigned int hintedSize, GlyphShape* shape);   // slot 15
    virtual bool GetGlyphRaster(unsigned int glyphIndex, unsigned int hintedSize, GlyphRaster* raster);   // slot 16
    virtual int GetCharValue(unsigned int glyphIndex) const;   // slot 17
    virtual unsigned int GetGlyphShapeCount() const;   // slot 18
    virtual bool HasVectorOrRasterGlyphs() const;   // slot 19
    virtual Scaleform::String GetCharRanges() const;   // slot 20
    virtual float GetNominalGlyphWidth() const;   // slot 21
    virtual float GetNominalGlyphHeight() const;   // slot 22

    float GetAscent() const;
    unsigned int GetFontFlags() const;

protected:
    char pad08[0x8];
    float Ascent;   // 0x10
    float Descent;   // 0x14
    float Leading;   // 0x18
    unsigned int Flags;   // 0x1C
    short LowerCaseTop;   // 0x20
    short UpperCaseTop;   // 0x22
    char pad24[0x14];
};
}
}
