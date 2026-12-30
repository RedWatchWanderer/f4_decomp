// ImageSpaceShaderParam
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffectParam.h"
#include "NiColorA.h"

namespace BSGraphics {
enum DepthStencilStencilMode : int;
enum TextureFilterMode : int;
}

class ImageSpaceShaderParam : public ImageSpaceEffectParam
{
public:
    void SetBlurClearMode();
    void SetDispatchValues(unsigned int auiDispatchX, unsigned int auiDispatchY);
    void SetPixelConstant(int aiIndex, float afVal0, float afVal1, float afVal2, float afVal3);

    BSGraphics::TextureFilterMode iFiltermode;   // 0x8
    bool bClear;   // 0xC
    char pad0D[0x3];
    NiColorA fClearColor;   // 0x10
    bool bStencil;   // 0x20
    char pad21[0x3];
    BSGraphics::DepthStencilStencilMode eDepthStencilStencilMode;   // 0x24
    unsigned int uiStencilTestRef;   // 0x28
    float fDOFBlurRadius;   // 0x2C
    float* pfVertexConstantGroup;   // 0x30
    int iVSize;   // 0x38
    char pad3C[0x4];
    float* pfPixelConstantGroup;   // 0x40
    int iPSize;   // 0x48
    char pad4C[0x34];
    unsigned int uiDispatchX;   // 0x80
    unsigned int uiDispatchY;   // 0x84
    unsigned int uiSlice;   // 0x88
    char pad8C[0x4];
};
