// BGSProcedureActivateExecState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// BGSProcedureActivateExecState derives from BGSTypedItem<BGSProcedureActivateExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSProcessContext;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAITarget;
class IAIWorldLocation;
class TESBoundObject;

class BGSProcedureActivateExecState
{
public:
    struct ActivationCompletionInfo;

    virtual ~BGSProcedureActivateExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

    void Init(BGSProcessContext& arContext, IAITarget* apActivateItem, int aiNumToActivate, TESBoundObject* apAcquireObject);
    void SetExternalTarget(IAITarget* apTarget);
protected:
    void SetLocationFromTarget(BGSProcessContext& arContext);

    char pad08[0x28];
    IAITarget* pActivateItem;   // 0x30
    TESBoundObject* pActivateObject;   // 0x38
    const IAIWorldLocation* pLocation;   // 0x40
    char pad48[0x8];
    BGSProcedureActivateExecState::ActivationCompletionInfo* pCompletionInfo;   // 0x50
    int iNumToActivate;   // 0x58
    float fActivateAnimTimer;   // 0x5C
    bool bActivateAnim;   // 0x60
    bool bLocationIsExactForFurniture;   // 0x61
    bool bCheckedIfCanMaintainSpeedAtGoal;   // 0x62
    bool bWalkingEnterFailed;   // 0x63
    bool bFailedPathingToFurniture;   // 0x64
    char pad65[0x3];
};
