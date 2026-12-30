// BSEffectShaderData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiColorA.h"

namespace BSGraphics {
enum DepthStencilDepthMode : int;
enum TextureAddressMode : int;
}

class BSEffectShaderData
{
public:
    float QBaseFillAlpha() const;
    float QBaseRimAlpha() const;
    float QUOffset() const;
    float QVOffset() const;
    void SetAlpha(bool abAlpha);
    void SetAlphaTestRef(unsigned int auiRef);
    void SetBaseFillAlpha(float afAlpha);
    void SetBaseFillScale(float afBaseFillScale);
    void SetBaseRimAlpha(float afAlpha);
    void SetBaseTextureProjectedUVs(bool abProjected);
    void SetBoundDiameter(float afBoundDiameter);
    void SetEdgeExponent(float afEdgeExponent);
    void SetFillAlpha(float afAlpha);
    void SetGrayscaleToAlpha(bool abGrayscaleToAlpha);
    void SetGrayscaleToColor(bool abGrayscaleToColor);
    void SetIgnoreBaseGeometryTextureAlpha(bool abIgnore);
    void SetIgnoreTextureAlpha(bool abIgnore);
    void SetLighting(bool abLit);
    void SetRimAlpha(float afAlpha);
    void SetUOffset(float afOffset);
    void SetUScale(float afScale);
    void SetVOffset(float afOffset);
    void SetVScale(float afScale);
    void SetZTestFunc(BSGraphics::DepthStencilDepthMode aeTest);

protected:
    char pad00[0x28];
    BSGraphics::TextureAddressMode eTextureClampMode;   // 0x28
    NiColorA FillColor;   // 0x2C
    NiColorA RimColor;   // 0x3C
    float fBaseFillScale;   // 0x4C
    float fBaseFillAlpha;   // 0x50
    float fBaseRimAlpha;   // 0x54
    float fUOffset;   // 0x58
    float fVOffset;   // 0x5C
    float fUScale;   // 0x60
    float fVScale;   // 0x64
    float fEdgeExponent;   // 0x68
    float fBoundDiameter;   // 0x6C
    char pad70[0x8];
    BSGraphics::DepthStencilDepthMode eZTestFunc;   // 0x78
    unsigned char ucAlphaTestRef;   // 0x7C
    bool bGrayscaleToColor;   // 0x7D
    bool bGrayscaleToAlpha;   // 0x7E
    bool bIgnoreTextureAlpha;   // 0x7F
    bool bBaseTextureProjectedUVs;   // 0x80
    bool bIgnoreBaseGeomTexAlpha;   // 0x81
    bool bLighting;   // 0x82
    bool bAlpha;   // 0x83
    char pad84[0x4];
};
