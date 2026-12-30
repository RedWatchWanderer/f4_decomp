// BSImagespaceShaderAlphaBlend
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSImagespaceShader.h"

namespace BSGraphics {
struct ShaderMacro;
}

class BSImagespaceShaderAlphaBlend : public BSImagespaceShader
{
public:
    virtual void PreRender();   // slot 14
    virtual void PostRender();   // slot 15
    virtual BSGraphics::ShaderMacro* GetImagespaceFXMacros(BSGraphics::ShaderMacro* apMacros);   // slot 17
};
