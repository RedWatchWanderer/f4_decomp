// DialogueResponse
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSFixedStringCS.h"

class BGSKeyword;
class BGSSoundDescriptorForm;
class TESIdleForm;

class DialogueResponse
{
public:
    BGSKeyword* GetAnimArchTypeKeyword() const;
    unsigned short GetInterruptPercent() const;
    bool GetUseEmotion() const;
    BGSSoundDescriptorForm* GetVoiceSound() const;

private:
    BSFixedStringCS cText;   // 0x0
    BGSKeyword* pAnimFaceArchType;   // 0x8
    unsigned short uiPercent;   // 0x10
    char pad12[0x6];
    BSFixedString strVoice;   // 0x18
    TESIdleForm* pSpeakerIdle;   // 0x20
    TESIdleForm* pListenIdle;   // 0x28
    BGSSoundDescriptorForm* pVoiceSound;   // 0x30
    bool bUseEmotion;   // 0x38
    bool bSoundLip;   // 0x39
    bool bEndonSceneEnd;   // 0x3A
    char pad3B[0x5];
};
