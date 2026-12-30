// BSLightingShaderMaterialParallaxOcc
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSLightingShaderMaterialBase.h"

class BSShaderMaterial;

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    virtual BSShaderMaterial* Create() const;   // slot 1
    virtual unsigned int GetFeature() const;   // slot 5

    char padC0[0x8];
    float fParallaxOccMaxPasses;   // 0xC8
    float fParallaxOccScale;   // 0xCC
};
