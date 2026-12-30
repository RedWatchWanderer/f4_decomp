// BSParticleShader
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSShader.h"

class BSRenderPass;

class BSParticleShader : public BSShader
{
public:
    virtual bool SetupTechnique(unsigned int);   // slot 2
    virtual void RestoreTechnique(unsigned int);   // slot 3
    virtual void SetupGeometry(BSRenderPass*);   // slot 7
    virtual void RestoreGeometry(BSRenderPass*);   // slot 8
    virtual void GetTechniqueName(unsigned int auiTechniqueID, char* apBuffer, unsigned int auiBufferSize);   // slot 9

protected:
    unsigned int uiCurrentTechniqueID;   // 0x118
    char pad11C[0x4];
};
