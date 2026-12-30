// ImageSpaceManager
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceData.h"
#include "NiColorA.h"

struct ImageSpaceBaseData;
struct ImageSpaceLUTData;

class ImageSpaceManager
{
public:
    void FinishApplyModifiers();
    void SetOverrideBaseData(const ImageSpaceBaseData* apBaseData);
    void SetUnderwaterBaseData(const ImageSpaceBaseData* apBaseData);

protected:
    char pad00[0x48];
    bool bEnablePartialRender;   // 0x48
    char pad49[0x3];
    int iMainTarget;   // 0x4C
    NiColorA kRefractionTint;   // 0x50
    const ImageSpaceBaseData* pBaseData;   // 0x60
    const ImageSpaceBaseData* pOverRideBaseData;   // 0x68
    const ImageSpaceBaseData* pUnderwaterBaseData;   // 0x70
    ImageSpaceBaseData* pConsoleBaseData;   // 0x78
    ImageSpaceData kCurrentEOFData;   // 0x80
    char pad130[0x70];
    ImageSpaceLUTData* pOverrideLUTData;   // 0x1A0
    float MotionBlurIntensity;   // 0x1A8
    float MotionBlurMaxBlur;   // 0x1AC
    unsigned int ForceNoBokehDepthOfField;   // 0x1B0
    bool bIsReady;   // 0x1B4
    bool bSaveTarget;   // 0x1B5
    bool UseBokehDepthOfField;   // 0x1B6
    char pad1B7[0x1];
};
