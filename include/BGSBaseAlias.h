// BGSBaseAlias
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class TESFile;
class TESForm;
class TESQuest;

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();   // slot 0
    virtual bool Load(TESFile*) = 0;   // slot 1
    virtual void InitItem(TESForm*) = 0;   // slot 2
    virtual const BSFixedString& QType() const = 0;   // slot 3
    virtual TESQuest* QExternalQuest() const = 0;   // slot 4
    virtual void ClearExternalQuest() = 0;   // slot 5
    virtual void UpdateFromExternalAlias() const = 0;   // slot 6
    virtual BGSBaseAlias* GetLinkedAlias() const = 0;   // slot 7

    unsigned int QFillType() const;

protected:
    BSFixedString AliasName;   // 0x8
    TESQuest* pOwningQuest;   // 0x10
    unsigned int uiAliasID;   // 0x18
    unsigned int uiFlags;   // 0x1C
    unsigned short eFillType;   // 0x20
    char pad22[0x6];
};
