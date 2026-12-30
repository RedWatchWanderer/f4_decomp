// BSDistantObjectInstanceRenderer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiMatrix3.h"
#include "NiPoint3.h"

class BSLightingShaderMaterial;
class BSRenderPass;

class BSDistantObjectInstanceRenderer
{
public:
    void Enable(bool abEnable);

private:
    char pad00[0x18];
    unsigned int uiNextHandle;   // 0x18
    char pad1C[0x4];
    BSRenderPass* pPass;   // 0x20
    BSLightingShaderMaterial* pMaterial;   // 0x28
    unsigned int uiGeomCount;   // 0x30
    NiPoint3 WorldOffset;   // 0x34
    NiMatrix3 WorldRotate;   // 0x40
    bool bEnabled;   // 0x70
    char pad71[0xf];
};
