// hkbSpatialQueryInterface
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkaRaycastInterface.h"

class hkbSpatialQueryInterface : public hkaRaycastInterface
{
public:
    // void getNearbyRigidBodies(const hkVector4f &, float, unsigned int, hkArray<hkReferencedObject *,hkContainerHeapAllocator> &) const = 0
    virtual void slot3() const = 0;   // slot 3
    virtual void lock() = 0;   // slot 4
    virtual void unlock() = 0;   // slot 5
};
