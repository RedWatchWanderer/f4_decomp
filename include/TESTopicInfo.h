// TESTopicInfo
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESForm.h"

class TESGlobal;
class TESTopic;
enum CHARISMA_CHALLENGE_DIFFICULTY : int;

class TESTopicInfo : public TESForm
{
public:
    CHARISMA_CHALLENGE_DIFFICULTY GetChallengeLevel() const;
    unsigned short GetInfoIndex() const;
    bool IsRepeatableSpeechChallenge() const;
    TESTopicInfo* QDataInfo() const;
    void SetInfoIndex(unsigned short iIdx);

    TESTopic* pParentTopic;   // 0x20
    TESGlobal* pResetGlobal;   // 0x28
protected:
    TESTopicInfo* pDataInfo;   // 0x30
private:
    TESCondition objConditions;   // 0x38
    unsigned short iInfoIndex;   // 0x40
    unsigned char ucSubtitlePriority;   // 0x42
    bool bSaidOnce;   // 0x43
    char pad44[0xc];
};
