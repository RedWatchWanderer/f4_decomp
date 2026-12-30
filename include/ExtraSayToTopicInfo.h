// ExtraSayToTopicInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"
#include "BSSoundHandle.h"

class BGSDialogueBranch;
class BGSSoundCategory;
class BGSSoundOutput;
class DialogueItem;
class NiControllerSequence;
class TESTopic;

class ExtraSayToTopicInfo : public BSExtraData
{
public:
    void SetSoundID(unsigned int aiId);
    void SetTopic(TESTopic* apTopic);
    void SetVoiceDone(bool abDone);

    TESTopic* pTopic;   // 0x18
    DialogueItem* pItem;   // 0x20
    BGSDialogueBranch* pExclusiveBranch;   // 0x28
    BSSoundHandle SoundHandle;   // 0x30
    const BGSSoundOutput* pSoundOutput;   // 0x38
    const BGSSoundCategory* pCategory;   // 0x40
    float fVoiceTimer;   // 0x48
    float fVoiceLengthTotal;   // 0x4C
    bool bVoicePaused;   // 0x50
    bool bVoiceDone;   // 0x51
    char pad52[0x2];
    unsigned int SoundID;   // 0x54
    NiControllerSequence* pTalkingSequence;   // 0x58
    char pad60[0x8];
};
