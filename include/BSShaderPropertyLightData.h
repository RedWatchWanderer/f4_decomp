// BSShaderPropertyLightData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSShaderProperty;

class BSShaderPropertyLightData
{
public:
    void FenceAllLights();
    unsigned int GetNumberofShadowLights(BSShaderProperty* apProperty);
    void SetLightListChanged(unsigned int auiChanged);

protected:
    unsigned int uiLightListFence;   // 0x0
    unsigned int uiShadowAccumFlags;   // 0x4
    unsigned int uiLightListChanged;   // 0x8
    char pad0C[0x1c];
};
