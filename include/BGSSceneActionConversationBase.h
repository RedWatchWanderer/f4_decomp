// BGSSceneActionConversationBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSceneAction.h"

class BGSKeyword;
class BGSSoundOutput;
class TESTopic;

class BGSSceneActionConversationBase : public BGSSceneAction
{
public:
    TESTopic* QCurrentTopic() const;
    BGSSoundOutput* QSoundOutputModel() const;

    TESTopic* pResponseTopicsA[4];   // 0x20
    BGSKeyword* pResponseSubtypeKeywordsA[4];   // 0x40
    BGSSoundOutput* pOutputModel;   // 0x60
    char pad68[0x18];
    unsigned int iHeadTargetValue;   // 0x80
    float fHeadTrackChangeTimer;   // 0x84
    TESTopic* pCurrentTopic;   // 0x88
};
