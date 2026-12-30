// BSLightingShaderMaterialSnow
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSLightingShaderMaterialBase.h"
#include "NiColorA.h"

class BSShaderMaterial;

class BSLightingShaderMaterialSnow : public BSLightingShaderMaterialBase
{
public:
    virtual BSShaderMaterial* Create() const;   // slot 1
    virtual unsigned int GetFeature() const;   // slot 5

    NiColorA kSparkleParams;   // 0xC0
};
