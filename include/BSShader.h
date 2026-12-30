// BSShader
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiRefObject.h"

class BSRenderPass;
class BSShaderMaterial;
class NiTexture;

namespace BSGraphics {
class Texture;
}

class BSShader : public NiRefObject
{
public:
    virtual bool SetupTechnique(unsigned int) = 0;   // slot 2
    virtual void RestoreTechnique(unsigned int) = 0;   // slot 3
    virtual void SetupMaterial(const BSShaderMaterial*);   // slot 4
    virtual void RestoreMaterial(const BSShaderMaterial*);   // slot 5
    virtual void SetupMaterialSecondary(const BSShaderMaterial*);   // slot 6
    virtual void SetupGeometry(BSRenderPass*) = 0;   // slot 7
    virtual void RestoreGeometry(BSRenderPass*) = 0;   // slot 8
    virtual void GetTechniqueName(unsigned int auiTechniqueID, char* apBuffer, unsigned int auiBufferSize);   // slot 9
    virtual void RecreateRendererData();   // slot 10
    virtual void ReloadShaders(bool);   // slot 11
private:
    virtual unsigned int GetBonesVertexConstant() const;   // slot 12

public:
    static void InvalidateSkinInstance();
    static BSGraphics::Texture* QBSGraphicsTexture(NiTexture* apTexture);
protected:
    void DeleteShaders();
    void EndTechnique() const;

    char pad10[0x8];
    int iShaderType;   // 0x18
    char pad1C[0xf4];
private:
    const char* pFXPFilename;   // 0x110
};
