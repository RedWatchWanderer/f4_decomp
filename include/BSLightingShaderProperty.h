// BSLightingShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSShaderProperty.h"
#include "NiColorA.h"

class BSRenderPass;
class NiColor;
class NiStream;

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    // BSShaderProperty::RenderPassArray * GetRenderPasses(BSGeometry *, unsigned int, BSShaderAccumulator *)
    virtual void slot43();   // slot 43

protected:
    NiColorA kProjectedUVParams;   // 0x70
    NiColorA kProjectedUVColor;   // 0x80
    char pad90[0x18];
    BSRenderPass* pDepthRenderPass;   // 0xA8
    char padB0[0x8];
    NiColor* pEmitColor;   // 0xB8
    BSFixedString rootName;   // 0xC0
    float fEmitColorScale;   // 0xC8
    float fForcedDarkness;   // 0xCC
    float fSpecularLODFade;   // 0xD0
    float fEnvmapLODFade;   // 0xD4
    unsigned int uiBaseTechniqueID;   // 0xD8
    unsigned int ClearCommandBufferCount;   // 0xDC
    unsigned short usDebugTintIndex;   // 0xE0
    unsigned short uiStencilRef;   // 0xE2
    char padE4[0x4];
};
