// BSDFCompositeShader
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSShader.h"

class BSRenderPass;

class BSDFCompositeShader : public BSShader
{
public:
    virtual bool SetupTechnique(unsigned int);   // slot 2
    virtual void RestoreTechnique(unsigned int);   // slot 3
    virtual void SetupGeometry(BSRenderPass*);   // slot 7
    virtual void RestoreGeometry(BSRenderPass*);   // slot 8
protected:
    virtual unsigned int GetBonesVertexConstant() const;   // slot 12

public:
    unsigned int GetShaderDeclFromID(unsigned int auiID);

protected:
    unsigned int uiCurrentTechniqueID;   // 0x118
    unsigned int uiCurrentDecl;   // 0x11C
    char pad120[0x8];
};
