// BSImagespaceShader
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSShader.h"

class BSRenderPass;

namespace BSGraphics {
struct ShaderMacro;
}

class BSImagespaceShader : public BSShader
{
public:
    virtual void SetupComputeShaderResources(bool);   // slot 13
    virtual void PreRender();   // slot 14
    virtual void PostRender();   // slot 15
protected:
    virtual void Initialize();   // slot 16
    virtual BSGraphics::ShaderMacro* GetImagespaceFXMacros(BSGraphics::ShaderMacro*);   // slot 17
public:
    virtual bool SetupTechnique(unsigned int);   // slot 2
    virtual void RestoreTechnique(unsigned int);   // slot 3
    virtual void SetupGeometry(BSRenderPass*);   // slot 7
    virtual void RestoreGeometry(BSRenderPass*);   // slot 8
    virtual void ReloadShaders(bool abClear);   // slot 11

protected:
    char pad118[0xb0];
    const char* pTechniqueName;   // 0x1C8
    const char* pFXFilename;   // 0x1D0
    unsigned int uiVersion;   // 0x1D8
    unsigned char ucMinTempRegisters;   // 0x1DC
    char pad1DD[0x63];
};
