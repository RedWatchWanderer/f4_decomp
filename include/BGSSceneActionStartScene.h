// BGSSceneActionStartScene
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSceneAction.h"

class BGSScene;
enum SCENE_ACTION_TYPE : int;

class BGSSceneActionStartScene : public BGSSceneAction
{
public:
    virtual SCENE_ACTION_TYPE GetActionType() const;   // slot 8
    virtual void ResetActionData(BGSScene* apParentScene);   // slot 15

protected:
    char pad20[0x18];
    BGSScene* pScene;   // 0x38
    unsigned short usSceneStartPhase;   // 0x40
    bool bEndSceneSayGreeting;   // 0x42
    char pad43[0x5];
};
