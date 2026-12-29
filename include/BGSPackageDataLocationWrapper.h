// BGSPackageDataLocationWrapper
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IPackageDataAIWorldLocationHandle.h"

class AIWorldLocationContext;
class BSFixedString;
class IAIWorldLocation;
class PackageLocation;
class TESObjectREFR;

class BGSPackageDataLocationWrapper : public IPackageDataAIWorldLocationHandle
{
public:
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext&) const;   // slot 1
    virtual const PackageLocation* GetAsPackageLocation() const;   // slot 2
    virtual bool IsRefAtLocation(AIWorldLocationContext&, TESObjectREFR*) const;   // slot 3

    static const BSFixedString& QTypeS();

private:
    const IAIWorldLocation* pLocation;   // 0x10
};
