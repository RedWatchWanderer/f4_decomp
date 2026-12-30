// DialogueItem
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESObjectREFR;
class TESQuest;
class TESTopic;
class TESTopicInfo;

class DialogueItem
{
public:
    TESQuest* GetQuest() const;
    void LogDialogueItem();
    bool QSubtitleShown() const;
    void SetCanSkip();

private:
    char pad00[0x18];
    TESTopicInfo* pInfo;   // 0x18
    TESTopic* pTopic;   // 0x20
    TESQuest* pQuest;   // 0x28
    TESObjectREFR* pSpeaker;   // 0x30
    unsigned int CurrentResponse;   // 0x38
    bool bEndResponse;   // 0x3C
    bool bCanSkip;   // 0x3D
    bool bSubtitle;   // 0x3E
    char pad3F[0x1];
};
