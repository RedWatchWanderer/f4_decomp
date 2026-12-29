// CachedRaycastData
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkbSpatialQueryInterface.h"

class bhkWorld;

class CachedRaycastData : public hkbSpatialQueryInterface
{
public:
    // void getNearbyRigidBodies(const hkVector4f &, float, unsigned int, hkArray<hkReferencedObject *,hkContainerHeapAllocator> &) const
    virtual void slot3() const;   // slot 3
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
