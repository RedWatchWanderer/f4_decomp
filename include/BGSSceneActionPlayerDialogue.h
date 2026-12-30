// BGSSceneActionPlayerDialogue
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSceneActionConversationBase.h"

class BGSKeyword;
class BGSSaveFormBuffer;
class TESTopic;
enum SCENE_ACTION_PLAYER_RESPONSE_TYPE : int;
enum SCENE_ACTION_TYPE : int;

class BGSSceneActionPlayerDialogue : public BGSSceneActionConversationBase
{
public:
    virtual SCENE_ACTION_TYPE GetActionType() const;   // slot 8
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 12

protected:
    unsigned int iDialogueTarget;   // 0x90
    char pad94[0x4];
    TESTopic* pNPCResponseTopicsA[4];   // 0x98
    BGSKeyword* pNPCResponseSubtypeKeywordsA[4];   // 0xB8
    TESTopic* pTopic;   // 0xD8
    SCENE_ACTION_PLAYER_RESPONSE_TYPE ePlayerInput;   // 0xE0
    char padE4[0x4];
};
