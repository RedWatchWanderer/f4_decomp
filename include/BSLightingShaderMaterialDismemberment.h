// BSLightingShaderMaterialDismemberment
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSLightingShaderMaterialBase.h"

class BSShaderMaterial;
class NiStream;

class BSLightingShaderMaterialDismemberment : public BSLightingShaderMaterialBase
{
public:
    virtual BSShaderMaterial* Create() const;   // slot 1
    virtual unsigned int GetFeature() const;   // slot 5
    virtual void SaveBinary(NiStream& kStream);   // slot 12
    virtual void LoadBinary(NiStream& kStream);   // slot 13

private:
    char padC0[0x8];
};
