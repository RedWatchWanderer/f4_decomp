// BSShaderAccumulator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSBatchRenderer.h"
#include "BSShaderManager.h"
#include "NiAlphaAccumulator.h"
#include "NiColorA.h"
#include "NiPoint3A.h"

class NiCamera;
class ShadowSceneNode;

class BSShaderAccumulator : public NiAlphaAccumulator
{
public:
    virtual void FinishAccumulatingPreResolveDepth();   // slot 46
    virtual void FinishAccumulatingPostResolveDepth();   // slot 47
    virtual void StartAccumulating(const NiCamera* apCamera);   // slot 40
    virtual void StopGroupingAlphas();   // slot 44

    void ClearDebugStats();
    BSShaderManager::etRenderMode GetRenderMode();
    void SetDepthPassIndex(unsigned int auiIndex);
    void SetRenderMode(BSShaderManager::etRenderMode aeRenderMode);
    static void SetSimpleWaterMode(bool abEnable);
    void SetZPrePass(bool abZPrePass);

protected:
    unsigned int uiSunPixelCount;   // 0x58
    bool bWaitingForSunQueury;   // 0x5C
    char pad5D[0x3];
    float fPercentSunOccludedStored;   // 0x60
    char pad64[0x4c];
    bool b1stPerson;   // 0xB0
    bool bZPrePass;   // 0xB1
    char padB2[0x2];
    NiColorA kSilhouetteColor;   // 0xB4
    bool bRenderDecals;   // 0xC4
    char padC5[0x3];
    BSBatchRenderer BatchRenderer;   // 0xC8
    unsigned int uicurrentPass;   // 0x548
    unsigned int icurrentBucket;   // 0x54C
    bool bcurrentActiveA;   // 0x550
    char pad551[0x7];
    ShadowSceneNode* pActiveShadowSceneNode;   // 0x558
    BSShaderManager::etRenderMode eRenderMode;   // 0x560
    char pad564[0xc];
    NiPoint3A kEyePosition;   // 0x570
    unsigned int uiDepthPassIndex;   // 0x580
    char pad584[0xc];
};
