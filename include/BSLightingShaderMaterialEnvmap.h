// BSLightingShaderMaterialEnvmap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSLightingShaderMaterialBase.h"

class BSShaderData;
class BSShaderMaterial;

class BSLightingShaderMaterialEnvmap : public BSLightingShaderMaterialBase
{
public:
    virtual BSShaderMaterial* Create() const;   // slot 1
    virtual unsigned int GetFeature() const;   // slot 5
    virtual const BSLightingShaderMaterialEnvmap* IsLightingShaderMaterialEnvmap() const;   // slot 9
private:
    virtual void DoReceiveValuesFromRootMaterial(const BSShaderData& arRootData);   // slot 17

public:
    char padC0[0x10];
    float fEnvmapScale;   // 0xD0
    bool bUseScreenSpaceReflections;   // 0xD4
    bool bWetnessControl_UseScreenSpaceReflections;   // 0xD5
    char padD6[0x2];
};
