// IAIWorldLocationHandle
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class AIWorldLocationContext;
class IAIWorldLocation;
class PackageLocation;
class TESObjectREFR;

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();   // slot 0
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext&) const = 0;   // slot 1
    virtual const PackageLocation* GetAsPackageLocation() const;   // slot 2
    virtual bool IsRefAtLocation(AIWorldLocationContext&, TESObjectREFR*) const = 0;   // slot 3
};
