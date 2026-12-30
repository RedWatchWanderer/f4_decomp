// BGSSceneActionDialogue
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSceneAction.h"

class BGSKeyword;
class BGSSoundOutput;
class TESTopic;
enum SCENE_ACTION_TYPE : int;

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    virtual SCENE_ACTION_TYPE GetActionType() const;   // slot 8

    BGSKeyword* QDialogueAnimFaceArchType() const;
    float QMaxLoopTime() const;
    float QMinLoopTime() const;
    BGSSoundOutput* QSoundOutputModel() const;
    BGSKeyword* QSubtypeKeyword() const;

protected:
    TESTopic* pTopic;   // 0x20
    float fMaxLoopTime;   // 0x28
    float fMinLoopTime;   // 0x2C
    char pad30[0x18];
    float fCurrentLoopTimer;   // 0x48
    char pad4C[0x4];
    BGSKeyword* pAnimFaceArchType;   // 0x50
    BGSKeyword* pSubtypeKeyword;   // 0x58
    BGSSoundOutput* pOutputModel;   // 0x60
    char pad68[0x8];
    unsigned int iHeadTargetValue;   // 0x70
    float fHeadTrackChangeTimer;   // 0x74
};
