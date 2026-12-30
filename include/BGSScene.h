// BGSScene
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESForm.h"

class TESQuest;

class BGSScene : public TESForm
{
public:
    BGSScene* QTemplateScene() const;

    char pad20[0x88];
    TESQuest* pParentQuest;   // 0xA8, protected in the original
protected:
    BGSScene* pTemplateScene;   // 0xB0
    unsigned int uiFlags;   // 0xB8
    char padBC[0x4];
    TESCondition RepeatConditions;   // 0xC0
    unsigned int iSpeakerID;   // 0xC8
    unsigned int iCurrentActivePhase;   // 0xCC
    unsigned int iStartPhase;   // 0xD0
    float fRandomSceneTimer;   // 0xD4
    float fMaxREFDistanceCenter;   // 0xD8
    char padDC[0x4];
    bool bShouldNotRotateToTrack;   // 0xE0
    char padE1[0x7];
};
