// BGSOpenCloseForm
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class TESObjectREFR;

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();   // slot 0
    virtual void HandleOpenStart(TESObjectREFR*, TESObjectREFR*, bool);   // slot 1
    virtual void HandleCloseStart(TESObjectREFR*, TESObjectREFR*, bool);   // slot 2
    virtual void HandleOpenFinish(TESObjectREFR*, TESObjectREFR*);   // slot 3
    virtual void HandleCloseFinish(TESObjectREFR*, TESObjectREFR*);   // slot 4
};
