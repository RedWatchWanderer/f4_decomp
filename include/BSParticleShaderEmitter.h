// BSParticleShaderEmitter
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiRefObject.h"

class BSParticleShaderProperty;
class NiAVObject;
class NiPoint3;

class BSParticleShaderEmitter : public NiRefObject
{
public:
    virtual NiAVObject* GetBoundsObject() const;   // slot 2
    virtual bool Generate(bool, NiPoint3&, NiPoint3&) = 0;   // slot 3

private:
    BSParticleShaderProperty* pProperty;   // 0x10
    unsigned short uiEmitterType;   // 0x18
    unsigned short uiParticleCount;   // 0x1A
    float fAlpha;   // 0x1C
    float fGenerateRemainder;   // 0x20
    float fMaxParticleRatio;   // 0x24
    char pad28[0xea8];
};
