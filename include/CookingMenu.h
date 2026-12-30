// CookingMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ExamineMenu.h"

class BGSInventoryItem;
class TESBoundObject;

class CookingMenu : public ExamineMenu
{
protected:
    virtual void BuildPossibleModList(TESBoundObject*);   // slot 32
    virtual void AttachModToPreview(bool);   // slot 36
    virtual bool GetIsValidInventoryItem(const BGSInventoryItem&, unsigned int) const;   // slot 53

private:
    char pad810[0x18];
    bool bFilledModSlots;   // 0x828
    bool bSelectedValidRecipe;   // 0x829
    char pad82A[0x6];
};
