// BSRenderPass
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSGeometry;
class BSInstanceGroupPass;
class BSLight;
class BSShader;
class BSShaderProperty;

class BSRenderPass
{
public:
    void Set(
        BSShader* apShader, BSShaderProperty* apShaderProperty, BSGeometry* apGeometry, unsigned int auiPassEnum,
        unsigned char ausNumLights, BSLight** appSceneLights);
    void SetLights(unsigned char aucNumLights, BSLight** appSceneLights);
    void SetNext(BSRenderPass* apPass);

    char* pCommandBuffer;   // 0x0
    BSShader* pShader;   // 0x8
    BSShaderProperty* pShaderProperty;   // 0x10
    BSGeometry* pGeometry;   // 0x18
    BSInstanceGroupPass* pInstanceGroupPass;   // 0x20
    char pad28[0x8];
private:
    BSLight** ppSceneLights;   // 0x30
    BSRenderPass* pNext;   // 0x38
    BSRenderPass* pPassGroupNext;   // 0x40
public:
    unsigned int uiPassEnum;   // 0x48
    unsigned char eAccumulationHint;   // 0x4C
    unsigned char ucExtraParam;   // 0x4D
    unsigned char ucLODMode;   // 0x4E
    bool bFirstPerson;   // 0x4F
private:
    unsigned char ucNumLights;   // 0x50
    char pad51[0x7];
};
