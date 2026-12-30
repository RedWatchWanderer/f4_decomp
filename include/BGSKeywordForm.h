// BGSKeywordForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSKeyword;
class TESForm;

class BGSKeywordForm : public BaseFormComponent
{
protected:
    virtual BGSKeyword* GetDefaultKeyword() const;   // slot 7
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3
    virtual void InitComponent(TESForm* apOwner);   // slot 4

private:
    char pad08[0x8];
    BGSKeyword** pKeywordsA;   // 0x10
    unsigned int uiNumKeywords;   // 0x18
    char pad1C[0x4];
};
