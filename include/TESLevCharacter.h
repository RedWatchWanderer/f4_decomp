// TESLevCharacter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESBoundAnimObject.h"

class TESObjectREFR;

class TESLevCharacter : public TESBoundAnimObject
{
public:
    virtual void UnClone3D(TESObjectREFR*);   // slot 79

private:
    char pad68[0x70];
};
