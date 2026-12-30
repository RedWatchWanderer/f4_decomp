// BSImagespaceShaderVLSSliceStencil
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSImagespaceShader.h"

class BSRenderPass;
class BSShadowFrustumLight;

class BSImagespaceShaderVLSSliceStencil : public BSImagespaceShader
{
public:
    virtual void RestoreGeometry(BSRenderPass*);   // slot 8

    BSShadowFrustumLight* pLight;   // 0x240
};
