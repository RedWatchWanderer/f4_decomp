// BGSRefAlias
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSBaseAlias.h"

class BSFixedString;
class TESCondition;
class TESFile;
class TESForm;
class TESQuest;

class BGSRefAlias : public BGSBaseAlias
{
public:
    virtual bool Load(TESFile*);   // slot 1
    virtual void InitItem(TESForm*);   // slot 2
    virtual const BSFixedString& QType() const;   // slot 3
    virtual TESQuest* QExternalQuest() const;   // slot 4
    virtual void ClearExternalQuest();   // slot 5
    virtual void UpdateFromExternalAlias() const;   // slot 6
    virtual BGSBaseAlias* GetLinkedAlias() const;   // slot 7

    TESCondition* QAliasConditions() const;

protected:
    char pad28[0x18];
    TESCondition* pConditions;   // 0x40
};
