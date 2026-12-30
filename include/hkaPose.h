// hkaPose
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkQsTransformf;

class hkaPose
{
public:
    hkArray<hkQsTransformf,hkContainerHeapAllocator>& accessSyncedPoseLocalSpace();
    hkArray<hkQsTransformf,hkContainerHeapAllocator>& accessSyncedPoseModelSpace();
    hkArray<hkQsTransformf,hkContainerHeapAllocator>& accessUnsyncedPoseLocalSpace();
    hkArray<hkQsTransformf,hkContainerHeapAllocator>& accessUnsyncedPoseModelSpace();
    void syncLocalSpace() const;
    void syncModelSpace() const;
};
