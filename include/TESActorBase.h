// TESActorBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESBoundAnimObject.h"

class TESCombatStyle;
class TESForm;

class TESActorBase : public TESBoundAnimObject
{
public:
    virtual bool GetHasPLSpecTex() const;   // slot 103
    virtual TESCombatStyle* GetCombatStyle();   // slot 104
    virtual void SetCombatStyle(TESCombatStyle*);   // slot 105
    virtual TESForm* GetAsForm();   // slot 106

private:
    char pad68[0x148];
};
