// TESAmmo
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AMMO_DATA.h"
#include "TESBoundObject.h"
#include "TESModel.h"

class BGSProjectile;

class TESAmmo : public TESBoundObject
{
public:
    virtual unsigned int GetFilledSlotsImpl() const;   // slot 72

    BGSProjectile* GetProjectile() const;
    void SetProjectile(BGSProjectile* apProjectile);

private:
    char pad68[0xf8];
    AMMO_DATA data;   // 0x160
    char pad178[0x8];
    TESModel ShellCasing;   // 0x180
};
