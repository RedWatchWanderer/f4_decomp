// PackageLocation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IAIWorldLocationHandle.h"

class AIWorldLocationContext;
class IAIWorldLocation;
class TESObjectREFR;

class PackageLocation : public IAIWorldLocationHandle
{
public:
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext&) const;   // slot 1
    virtual const PackageLocation* GetAsPackageLocation() const;   // slot 2
    virtual bool IsRefAtLocation(AIWorldLocationContext&, TESObjectREFR*) const;   // slot 3

    unsigned int QRefCollectionIndex() const;
private:
    unsigned int GetRadius() const;

    char eLocType;   // 0x8
    char pad09[0x3];
    unsigned int iRad;   // 0xC
    unsigned int uiRefCollectionIndex;   // 0x10
    char pad14[0xc];
};
