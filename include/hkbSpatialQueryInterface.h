// hkbSpatialQueryInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkaRaycastInterface.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkReferencedObject;
class hkVector4f;

class hkbSpatialQueryInterface : public hkaRaycastInterface
{
public:
    virtual void getNearbyRigidBodies(const hkVector4f&, float, unsigned int, hkArray<hkReferencedObject*,hkContainerHeapAllocator>&) const = 0;   // slot 3
    virtual void lock() = 0;   // slot 4
    virtual void unlock() = 0;   // slot 5
};
