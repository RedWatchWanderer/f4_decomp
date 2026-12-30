// BSIFootIkRaycastInterfaceDB
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkbCharacter;
class hkbSpatialQueryInterface;

class BSIFootIkRaycastInterfaceDB
{
protected:
    virtual ~BSIFootIkRaycastInterfaceDB();   // slot 0
private:
    virtual hkbSpatialQueryInterface* RequestImpl(const hkbCharacter*) = 0;   // slot 1
    virtual float GetPhysicsToAnimConversionImpl() const = 0;   // slot 2
};
