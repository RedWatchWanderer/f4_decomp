// BSLightingShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSShaderProperty.h"
#include "NiColorA.h"

class BSGeometry;
class BSRenderPass;
class BSShaderAccumulator;
class NiColor;
class NiStream;

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual BSShaderProperty::RenderPassArray* GetRenderPasses(BSGeometry*, unsigned int, BSShaderAccumulator*);   // slot 43

protected:
    NiColorA kProjectedUVParams;   // 0x70
    NiColorA kProjectedUVColor;   // 0x80
    BSShaderProperty::RenderPassArray kDepthMapRenderPassListA[3];   // 0x90
    BSRenderPass* pDepthRenderPass;   // 0xA8
    BSShaderProperty::RenderPassArray kForwardPassList;   // 0xB0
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
