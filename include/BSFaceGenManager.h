// BSFaceGenManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "BSSpinLock.h"

class NiCamera;
class TESNPC;

class BSFaceGenManager
{
public:
    enum PendingTextureState : int;

    void SetUseEmotions(bool abUseEmotions);
    void SetUseProceduralEyeBlinking(bool abUse);
    void UnloadAllCachedFaceGenData();

private:
    char pad00[0x1];
    bool bCustomFaceGenerationDisabled;   // 0x1
    char pad02[0x2];
    unsigned int uiNumActorsToMorph;   // 0x4
    BSNonReentrantSpinLock PendingCustomizationOverflowLock;   // 0x8
    char pad0C[0x321c];
    BSSpinLock PendingCustomizationTextureUpdateLock;   // 0x3228
    void* pCustomizationBuffer;   // 0x3230
    char pad3238[0x238];
    TESNPC* pCachedNPC;   // 0x3470
    char pad3478[0x20];
    unsigned int uiCurrentPresetPreloading;   // 0x3498
    unsigned int uiPresetPreloadingPivot;   // 0x349C
    BSFaceGenManager::PendingTextureState ePendingState;   // 0x34A0
    bool bEmotions;   // 0x34A4
    char pad34A5[0x3];
    NiCamera* pWorldCamera;   // 0x34A8
    char pad34B0[0x40];
    bool bUseProceduralEyeBlinking;   // 0x34F0
    char pad34F1[0x3];
    unsigned int iCycleCtrlID;   // 0x34F4
    bool bCyclePositive;   // 0x34F8
    bool bPlayerIsGeneratingTextures;   // 0x34F9
    char pad34FA[0x6];
};
