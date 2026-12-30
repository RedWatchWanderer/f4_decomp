// BGSAttractionRule
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "TESForm.h"

class BGSAttractionRule : public TESForm
{
public:
    struct ATTRACTION_RULE_DATA
    {
        float fRadius;   // 0x0
        float fMinDelay;   // 0x4
        float fMaxDelay;   // 0x8
        bool bRequiresLOS;   // 0xC
        bool bCombatTarget;   // 0xD
        char pad0E[0x2];
    };

    virtual void InitializeData();   // slot 7
    virtual void ClearData();   // slot 8

    bool QCombatTarget() const;

protected:
    BGSAttractionRule::ATTRACTION_RULE_DATA Data;   // 0x20
private:
    BSFixedString cFormEditorID;   // 0x30
};
