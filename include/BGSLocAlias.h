// BGSLocAlias
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSBaseAlias.h"

class BGSKeyword;
class BGSLocation;
class BSFixedString;
class TESCondition;
class TESFile;
class TESForm;
class TESQuest;

class BGSLocAlias : public BGSBaseAlias
{
public:
    virtual bool Load(TESFile*);   // slot 1
    virtual void InitItem(TESForm*);   // slot 2
    virtual const BSFixedString& QType() const;   // slot 3
    virtual TESQuest* QExternalQuest() const;   // slot 4
    virtual void ClearExternalQuest();   // slot 5
    virtual void UpdateFromExternalAlias() const;   // slot 6
    virtual BGSBaseAlias* GetLinkedAlias() const;   // slot 7

    unsigned int QClosestToAlias() const;
    TESCondition* QConditions() const;

protected:
    BGSLocation* pForcedLoc;   // 0x28
    BGSKeyword* pForcedFromAliasFilter;   // 0x30
    TESQuest* pExternalQuest;   // 0x38
    TESCondition* pConditions;   // 0x40
    unsigned int uiForcedFromAlias;   // 0x48
    unsigned int uiForcedFromEvent;   // 0x4C
    unsigned int uiForcedEventData;   // 0x50
    unsigned int uiExternalAlias;   // 0x54
    unsigned int uiClosestToAlias;   // 0x58
    char pad5C[0x4];
};
