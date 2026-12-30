// BSGrassShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSLightingShaderProperty.h"
#include "BSShaderProperty.h"
#include "BSShaderPropertyLightData.h"

class BSGeometry;
class BSRenderPass;
class NiObject;
class NiStream;

namespace BSGraphics {
enum TextureAddressMode : int;
}

class BSGrassShaderProperty : public BSLightingShaderProperty
{
public:
    virtual BSGraphics::TextureAddressMode QClampMode() const;   // slot 64
    virtual void SetClampMode(BSGraphics::TextureAddressMode);   // slot 65
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool SetupGeometry(BSGeometry*);   // slot 42
    virtual int QShader() const;   // slot 54

    static NiObject* CreateObject();

protected:
    BSFixedString TextureFilename;   // 0xE8
    BSGraphics::TextureAddressMode TextureClampMode;   // 0xF0
    float fWavePeriod;   // 0xF4
    float fPreviousTimer;   // 0xF8
    char padFC[0x4];
    BSRenderPass* pDepthRenderPass;   // 0x100
    BSShaderPropertyLightData kLightData;   // 0x108
    BSShaderProperty::RenderPassArray kDepthRenderPassList;   // 0x130
};
