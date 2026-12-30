// CachedRaycastData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbSpatialQueryInterface.h"

class bhkWorld;
template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkReferencedObject;
class hkVector4f;

class CachedRaycastData : public hkbSpatialQueryInterface
{
public:
    virtual void getNearbyRigidBodies(const hkVector4f&, float, unsigned int, hkArray<hkReferencedObject*,hkContainerHeapAllocator>&) const;   // slot 3
    virtual void lock();   // slot 4
    virtual void unlock();   // slot 5

    bool QFree() const;

private:
    char pad08[0x8];
    bhkWorld* pWorld;   // 0x10
    unsigned int uiGroup;   // 0x18
    bool bUseWorldRaycast;   // 0x1C
    bool bFree;   // 0x1D
    bool bGraphSynced;   // 0x1E
    bool bGraphCastResults;   // 0x1F
    bool bGraphFootIKEnable;   // 0x20
    char pad21[0x7];
};
