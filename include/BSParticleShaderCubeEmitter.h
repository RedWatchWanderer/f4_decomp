// BSParticleShaderCubeEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSParticleShaderEmitter.h"
#include "NiPoint3.h"

class BSParticleShaderCubeEmitter : public BSParticleShaderEmitter
{
protected:
    virtual bool Generate(bool abWorldSpace, NiPoint3& arOutPosition, NiPoint3& arOutNormal);   // slot 3

private:
    char padED0[0x40];
    NiPoint3 kCameraOffsetVector;   // 0xF10
    NiPoint3 kOffsetVector;   // 0xF1C
    NiPoint3 kCompositeOffsetVector;   // 0xF28
    NiPoint3 kFrameVelocityVector;   // 0xF34
    NiPoint3 kWindVelocity;   // 0xF40
    NiPoint3 kGravityVelocity;   // 0xF4C
    float fRotation;   // 0xF58
    float fRotationVelocity;   // 0xF5C
    float fDensity;   // 0xF60
    float fEnvCubeSize;   // 0xF64
    NiPoint3 pInstanceOffset[40];   // 0xF68
    char pad1148[0x8];
};
