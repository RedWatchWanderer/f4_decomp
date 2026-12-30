// ImageSpaceEffectScalableAmbientObscuranceCS
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffect.h"

class ImageSpaceEffectScalableAmbientObscuranceCS : public ImageSpaceEffect
{
public:
    static void Init();
    static bool QUseAsync();
    static void SetUseAsync(bool aUseAsync);
    void ToggleSAO();

    char padB0[0x60];
    int m_CurrentFrame;   // 0x110
    bool EditorMode;   // 0x114
    char pad115[0x3];
    float previousDynamicWidthRatio;   // 0x118
    float previousDynamicHeightRatio;   // 0x11C
private:
    bool DepthBufferRendering;   // 0x120
    bool AOEnabled;   // 0x121
    char pad122[0x6];
};
