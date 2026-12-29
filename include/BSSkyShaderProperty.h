// BSSkyShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSShaderProperty.h"
#include "NiColorA.h"

class NiObject;
class NiStream;

class BSSkyShaderProperty : public BSShaderProperty
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    // BSShaderProperty::RenderPassArray * GetRenderPasses(BSGeometry *, unsigned int, BSShaderAccumulator *)
    virtual void slot43();   // slot 43
    virtual int QShader() const;   // slot 54

    static NiObject* CreateObject();
    bool GetVCOnly() const;
    void SetSkyObjectType(int type);

    NiColorA VertexColor;   // 0x70
    char pad80[0x18];
protected:
    BSFixedString TextureFilename;   // 0x98
    float fBlendValue;   // 0xA0
    unsigned short usCloudLayer;   // 0xA4
    bool bFadeSecondTexture;   // 0xA6
    char padA7[0x1];
private:
    int SkyObjectType;   // 0xA8
    char padAC[0x4];
};
