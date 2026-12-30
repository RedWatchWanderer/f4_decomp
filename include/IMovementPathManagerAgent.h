// IMovementPathManagerAgent
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "IPipelineStageInterface.h"

class BSFixedString;
class BSPathingRequest;
template <class T0, template<class> class T1>
class BSTSmartPointer;
template <class T0>
struct BSTSmartPointerIntrusiveRefCount;
struct MovementPathManagerAgentReturnData;
struct MovementPathManagerUpdateData;

struct IMovementPathManagerAgent : public IPipelineStageInterface
{
    virtual const BSFixedString& GetPathManagerAgentType() const = 0;   // slot 1
    // void SetNewPath(const BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount> &, const BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> &) = 0
    virtual void slot2() = 0;   // slot 2
    virtual void PathManagerUpdate(const MovementPathManagerUpdateData&, MovementPathManagerAgentReturnData&) = 0;   // slot 3
    virtual void AddRestrictionsForRepath(BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount> const&);   // slot 4
    virtual void OnPathComplete(BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount> const&);   // slot 5
    virtual void ClearPath() = 0;   // slot 6
};
