// BGSFootIkRaycastInterfaceDB
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSIFootIkRaycastInterfaceDB.h"

class hkbCharacter;
class hkbSpatialQueryInterface;

class BGSFootIkRaycastInterfaceDB : public BSIFootIkRaycastInterfaceDB
{
private:
    virtual hkbSpatialQueryInterface* RequestImpl(const hkbCharacter*);   // slot 1
    virtual float GetPhysicsToAnimConversionImpl() const;   // slot 2

    char pad08[0x50];
};
