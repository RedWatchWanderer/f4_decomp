// BSGraphics::RenderTargetManager
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSGraphics {
class RenderTargetManager
{
public:
    void DecompressDepthStencilTarget(int aTarget);
    unsigned int QShadowMapArrayDepthStencil();
    void ResummarizeHTileDepthStencilTarget(int aTarget);
    void SetUseDynamicResolutionViewportAsDefaultViewport(bool aUseDynamicResolutionViewport);
    void SyncDepthTarget(int aDepthTarget);
    void SyncRenderTarget(int aTarget, unsigned int aSlot);

private:
    char pad00[0xdc4];
    unsigned int RenderTargetIdA[100];   // 0xDC4
    unsigned int DepthStencilTargetIdA[12];   // 0xF54
    unsigned int CubeMapRenderTargetIdA[1];   // 0xF84
    float fDynamicWidthRatio;   // 0xF88
    float fDynamicHeightRatio;   // 0xF8C
    float fLowestWidthRatio;   // 0xF90
    float fLowestHeightRatio;   // 0xF94
    float fRatioIncreasePerSeconds;   // 0xF98
    float fRatioDecreasePerSeconds;   // 0xF9C
    float fMovementDelta;   // 0xFA0
    bool bIncreaseResolution;   // 0xFA4
    bool bFreezeResolution;   // 0xFA5
    bool bUpdateResolutionOnlyWhenMoving;   // 0xFA6
    bool bUseDynamicResolutionViewportAsDefaultViewport;   // 0xFA7
    bool bIsDynamicResolutionCurrentlyActivated;   // 0xFA8
    char padFA9[0x3];
    unsigned int iNbFramePause;   // 0xFAC
    unsigned int iNbFramesSinceLastIncrease;   // 0xFB0
    char padFB4[0xc];
};
}
