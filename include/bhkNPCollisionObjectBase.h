// bhkNPCollisionObjectBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiCollisionObject.h"

class bhkNPCollisionObjectBase : public NiCollisionObject
{
private:
    virtual void LockMotionImpl() = 0;   // slot 44

    char pad18[0x8];
};
