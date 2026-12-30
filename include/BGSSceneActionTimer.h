// BGSSceneActionTimer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSSceneAction.h"

enum SCENE_ACTION_TYPE : int;

class BGSSceneActionTimer : public BGSSceneAction
{
public:
    virtual SCENE_ACTION_TYPE GetActionType() const;   // slot 8

    void ComputeSeconds();
    float QSeconds() const;

protected:
    float fSeconds;   // 0x20
    float fMinSeconds;   // 0x24
    float fTimer;   // 0x28
    bool bScriptEndRun;   // 0x2C
    bool bRunEnd;   // 0x2D
    char pad2E[0x2];
    float fCurrentSeconds;   // 0x30
    char pad34[0x4];
};
