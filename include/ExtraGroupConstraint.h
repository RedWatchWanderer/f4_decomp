// ExtraGroupConstraint
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class TESObjectREFR;

class ExtraGroupConstraint
{
public:
    void ConfigureConstraint(TESObjectREFR*, bool);
    void FinishLoadGame(TESObjectREFR* apRef);
    void Revert(TESObjectREFR* apRef);
};
