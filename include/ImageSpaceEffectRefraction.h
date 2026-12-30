// ImageSpaceEffectRefraction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffect.h"
#include "ImageSpaceTexture.h"

class ImageSpaceEffectRefraction : public ImageSpaceEffect
{
public:
    virtual bool IsActive() const;   // slot 8

    static void SetActive();

protected:
    ImageSpaceTexture spRefractionNormalBuffer;   // 0xB0
};
