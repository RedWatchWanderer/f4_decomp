// ImageSpaceEffectScalableAmbientObscurance
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffect.h"

class ImageSpaceEffectScalableAmbientObscurance : public ImageSpaceEffect
{
public:
    virtual bool IsActive() const;   // slot 8

    int m_CurrentFrame;   // 0xB0
    bool EditorMode;   // 0xB4
    char padB5[0x3];
};
