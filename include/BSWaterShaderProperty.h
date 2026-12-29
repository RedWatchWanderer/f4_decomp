// BSWaterShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSShaderProperty.h"
#include "BSShaderPropertyLightData.h"

class NiObject;
class NiStream;

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    virtual bool IsEqual(NiObject*);   // slot 31
    virtual void PostLinkObject(NiStream& kStream);   // slot 33
    // BSShaderProperty::RenderPassArray * GetRenderPasses(BSGeometry *, unsigned int, BSShaderAccumulator *)
    virtual void slot43();   // slot 43
    virtual int QShader() const;   // slot 54

    unsigned int uiWaterFlags;   // 0x70
    unsigned int iStencilMask;   // 0x74
    char pad78[0x20];
protected:
    BSShaderPropertyLightData kLightData;   // 0x98
};
