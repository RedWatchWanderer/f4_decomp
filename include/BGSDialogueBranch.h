// BGSDialogueBranch
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class TESQuest;
class TESTopic;
enum DIALOGUE_TYPE : int;

class BGSDialogueBranch : public TESForm
{
public:
    TESQuest* QQuest() const;
    DIALOGUE_TYPE QType() const;
    void SetStartingTopic(TESTopic* apStartingTopic);

protected:
    unsigned int uiFlags;   // 0x20
    char pad24[0x4];
    TESQuest* pQuest;   // 0x28
    TESTopic* pStartingTopic;   // 0x30
    DIALOGUE_TYPE eType;   // 0x38
    char pad3C[0x4];
};
