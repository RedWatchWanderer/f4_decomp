// PathFollowerStatePlayIdle
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

template <class T0, template<class> class T1>
class BSTSmartPointer;
template <class T0>
struct BSTSmartPointerIntrusiveRefCount;
class IMovementPlayIdleResult;
class NiPoint3;
struct PathFollowerStateUpdateData;
class PathIdleData;

class PathFollowerStatePlayIdle
{
public:
    void Init(
        const PathFollowerStateUpdateData& arData,
        BSTSmartPointer<PathIdleData,BSTSmartPointerIntrusiveRefCount> const& aspIdleData,
        BSTSmartPointer<IMovementPlayIdleResult,BSTSmartPointerIntrusiveRefCount> const& aspIdleResult);
    void Init(
        const PathFollowerStateUpdateData& arData,
        BSTSmartPointer<PathIdleData,BSTSmartPointerIntrusiveRefCount> const& aspIdleData, const NiPoint3& arGoalLocation,
        float afGoalRadius, BSTSmartPointer<IMovementPlayIdleResult,BSTSmartPointerIntrusiveRefCount> const& aspIdleResult);
};
