// BGSSceneActionNPCResponseDialogue
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BGSSceneActionConversationBase.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSScene;
enum SCENE_ACTION_TYPE : int;

class BGSSceneActionNPCResponseDialogue : public BGSSceneActionConversationBase
{
public:
    virtual SCENE_ACTION_TYPE GetActionType() const;   // slot 8
    virtual void LoadGame(BGSScene* apParentScene, BGSLoadFormBuffer* apLoadGameBuffer);   // slot 11
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 12
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 13
};
