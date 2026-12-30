// BGSProcedureEatExecState
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureEatExecState derives from BGSTypedItem<BGSProcedureEatExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAIWorldLocation;
class TESBoundObject;

class BGSProcedureEatExecState
{
public:
    virtual ~BGSProcedureEatExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

    void Init(bool abCreateFakeFood);

protected:
    TESBoundObject* pTargetFoodObject;   // 0x8
    unsigned int uiTargetFoodType;   // 0x10
    bool bAteRealFood;   // 0x14
    bool bCreateFakeFood;   // 0x15
    char pad16[0x2];
};
