// ImageSpaceEffect
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSTriShape;
class ImageSpaceEffectParam;
class ImageSpaceManager;

class ImageSpaceEffect
{
public:
    struct EffectDesc;

    virtual ~ImageSpaceEffect();   // slot 0
    virtual void Render(BSTriShape*, ImageSpaceEffectParam*);   // slot 1
    virtual void Dispatch(ImageSpaceEffectParam*, bool, unsigned int, ImageSpaceEffect::EffectDesc*);   // slot 2
    virtual void Setup(ImageSpaceManager*, ImageSpaceEffectParam*);   // slot 3
    virtual void Shutdown();   // slot 4
    virtual void BorrowTextures(ImageSpaceEffectParam*);   // slot 5
    virtual void ReturnTextures();   // slot 6
    virtual void UpdateComputeShaderParam(unsigned int);   // slot 7
    virtual bool IsActive() const;   // slot 8
    virtual bool UpdateParams(ImageSpaceEffectParam*);   // slot 9
    virtual bool SetRenderStates(ImageSpaceEffectParam*);   // slot 10
    virtual bool RestoreRenderStates(ImageSpaceEffectParam*);   // slot 11

protected:
    bool bIsActive;   // 0x8
    bool bParamsChanged;   // 0x9
    char pad0A[0x96];
    bool bIsComputeShader;   // 0xA0
    char padA1[0x3];
    unsigned int iNbOutput;   // 0xA4
    bool bUseDynamicResolution;   // 0xA8
    char padA9[0x7];
};
