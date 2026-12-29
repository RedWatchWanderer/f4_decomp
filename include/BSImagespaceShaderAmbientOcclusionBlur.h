// BSImagespaceShaderAmbientOcclusionBlur
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSImagespaceShader.h"

namespace BSGraphics {
struct ShaderMacro;
}

class BSImagespaceShaderAmbientOcclusionBlur : public BSImagespaceShader
{
public:
    virtual BSGraphics::ShaderMacro* GetImagespaceFXMacros(BSGraphics::ShaderMacro* apMacros);   // slot 17
};
