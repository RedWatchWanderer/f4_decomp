// BSParticleShaderEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiRefObject.h"

class BSParticleShaderProperty;
class NiAVObject;
class NiPoint3;

class BSParticleShaderEmitter : public NiRefObject
{
public:
    struct TextureAnimInfo;

    virtual NiAVObject* GetBoundsObject() const;   // slot 2
    virtual bool Generate(bool, NiPoint3&, NiPoint3&) = 0;   // slot 3

private:
    BSParticleShaderProperty* pProperty;   // 0x10
    unsigned short uiEmitterType;   // 0x18
    unsigned short uiParticleCount;   // 0x1A
    float fAlpha;   // 0x1C
    float fGenerateRemainder;   // 0x20
    float fMaxParticleRatio;   // 0x24
    BSParticleShaderEmitter::TextureAnimInfo* pTextureAnims;   // 0x28
    char pad30[0xea0];
};
