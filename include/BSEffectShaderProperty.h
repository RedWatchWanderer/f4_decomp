// BSEffectShaderProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSShaderProperty.h"

class BSGeometry;
class BSParticleShaderCubeEmitter;
class BSShaderAccumulator;
class NiColor;
class NiObject;
class NiStream;

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual BSShaderProperty::RenderPassArray* GetRenderPasses(BSGeometry*, unsigned int, BSShaderAccumulator*);   // slot 43
    virtual int QShader() const;   // slot 54

    BSParticleShaderCubeEmitter* QEnvCubeEmitter() const;
    void SetEnvCubeEmitter(BSParticleShaderCubeEmitter* apEmitter);

protected:
    BSParticleShaderCubeEmitter* pEnvCubeEmitter;   // 0x70
    const NiColor* pExternalEmitColor;   // 0x78
    unsigned int uiBaseTextureIndex;   // 0x80
    char pad84[0x4];
};
