// BSWaterShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSShaderProperty.h"
#include "BSShaderPropertyLightData.h"

class BSGeometry;
class BSShaderAccumulator;
class NiObject;
class NiStream;

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    virtual bool IsEqual(NiObject*);   // slot 31
    virtual void PostLinkObject(NiStream& kStream);   // slot 33
    virtual BSShaderProperty::RenderPassArray* GetRenderPasses(BSGeometry*, unsigned int, BSShaderAccumulator*);   // slot 43
    virtual int QShader() const;   // slot 54

    unsigned int uiWaterFlags;   // 0x70
    unsigned int iStencilMask;   // 0x74
    char pad78[0x10];
protected:
    BSShaderProperty::RenderPassArray kSimpleRenderPassArray;   // 0x88
    BSShaderProperty::RenderPassArray kRainOcclusionMapRenderPassList;   // 0x90
    BSShaderPropertyLightData kLightData;   // 0x98
};
