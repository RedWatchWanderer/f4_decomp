// BGSSceneAction
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSScene;
class TESFile;
class TESPackage;
enum SCENE_ACTION_TYPE : int;

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();   // slot 0
    virtual bool Load(TESFile*);   // slot 1
    virtual void InitItem(BGSScene* apParentScene);   // slot 2
    virtual void OnDelete();   // slot 3
    virtual void ClearData();   // slot 4
    virtual void Copy(BGSSceneAction*);   // slot 5
    virtual bool QIsLooping() const;   // slot 6
    virtual bool QFaceHeadTrackTarget(const BGSScene*) const;   // slot 7
    virtual SCENE_ACTION_TYPE GetActionType() const = 0;   // slot 8
    virtual bool QActionCanEnd() const;   // slot 9
    virtual bool IsPackageActive(BGSScene*, TESPackage*, Actor*) const;   // slot 10
    virtual void LoadGame(BGSScene*, BGSLoadFormBuffer* apLoadGameBuffer);   // slot 11
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 12
    virtual void Revert(BGSLoadFormBuffer*);   // slot 13
    virtual void InitLoadGame(BGSScene*, BGSLoadFormBuffer*);   // slot 14
    virtual void ResetActionData(BGSScene* apParentScene);   // slot 15
    virtual void SetInput();   // slot 16
    virtual float GetActionPercentDone(const BGSScene*);   // slot 17
    virtual void StartAction(BGSScene*);   // slot 18
    virtual void EndAction(BGSScene*);   // slot 19
    virtual void CleanUpActionActor(BGSScene*);   // slot 20
    virtual void UpdateAction(BGSScene*);   // slot 21

    bool GetInPhaseRange(unsigned int aiNum);
    unsigned int QEndPhase() const;

protected:
    unsigned int iActorID;   // 0x8
    unsigned short iStartPhase;   // 0xC
    unsigned short iEndPhase;   // 0xE
    unsigned int iFlags;   // 0x10
    char pad14[0xc];
};
