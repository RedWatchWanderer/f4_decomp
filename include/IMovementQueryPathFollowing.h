// IMovementQueryPathFollowing
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "IMovementInterface.h"

class BSFixedString;
class BSPathingLocation;
class BSPathingNode;
template <class T0, template<class> class T1>
class BSTSmartPointer;
template <class T0>
struct BSTSmartPointerIntrusiveRefCount;
class MovementMessage;
class NiPoint3;
class NiPoint3A;

class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    struct INodeVisitor;
    enum PATH_FOLLOWER_TURN_IN_PLACE_RESULT : int
    {
        TIPR_NOT_TURNING,
        TIPR_TURNING_TO_START_PATH,
        TIPR_TURNING_WHILE_ON_PATH,
        TIPR_TURNING_TO_END_PATH,
        TIPR_TURNING_TO_FACE_TARGET,
    };

    virtual bool QLastGoalReached() const = 0;   // slot 1
    virtual bool QLastPathInterrupted() const = 0;   // slot 2
    virtual float QCurrentPathParameter() const = 0;   // slot 3
    virtual bool IsPathing() const = 0;   // slot 4
    virtual bool IsMoving() const = 0;   // slot 5
    // bool GetCurrentRequest(BSTSmartPointer<BSPathingRequest,BSTSmartPointerIntrusiveRefCount> &) const = 0
    virtual void slot6() const = 0;   // slot 6
    // bool GetCurrentPath(BSTSmartPointer<BSPathingSolution,BSTSmartPointerIntrusiveRefCount> &) const = 0
    virtual void slot7() const = 0;   // slot 7
    virtual bool GetCurrentGoalAndRadius(NiPoint3&, float&) const = 0;   // slot 8
    virtual bool GetDistanceToCurrentGoal(float&) const = 0;   // slot 9
    virtual bool HasCurrentGoalAngle() const;   // slot 10
    virtual bool CalculateAnticipatedLocation(float, NiPoint3&) const;   // slot 11
    virtual bool CalculateAnticipatedLocationAndDirection(float, NiPoint3&, NiPoint3&) const;   // slot 12
    virtual bool CalculateMaximumSpeedToFollowPath(float, float, float, float, float, float, float&) const;   // slot 13
    virtual bool FindPointOnPath(float, NiPoint3A&) const;   // slot 15
    virtual bool FindPointOnPath(float, NiPoint3A&, NiPoint3A&, float&) const;   // slot 14
    virtual bool FindClosestPointOnPath(const NiPoint3A&, float&, NiPoint3A&, NiPoint3A&) const;   // slot 16
    virtual bool GetDistanceToParameter(float, float&) const;   // slot 17
    virtual bool GetDistanceToStoppingPoint(float&) const;   // slot 18
    virtual bool GetStoppingPoint(NiPoint3A&, float&) const;   // slot 19
    virtual bool GetNextAction(BSTSmartPointer<MovementMessage,BSTSmartPointerIntrusiveRefCount>&, float&, BSPathingLocation&) const;   // slot 20
    virtual int GetNumNodesRemaining() const;   // slot 21
    virtual const BSPathingNode* GetNextNode() const;   // slot 22
    virtual const BSPathingNode* GetLastNode() const;   // slot 23
    virtual unsigned int GetLastNodeIndex() const;   // slot 24
    virtual bool IterateOverNextNodes(IMovementQueryPathFollowing::INodeVisitor&) const;   // slot 25
    virtual bool GetCurrentPathDirection(NiPoint3A&) const;   // slot 26
    virtual IMovementQueryPathFollowing::PATH_FOLLOWER_TURN_IN_PLACE_RESULT IsPathFollowerTurningInPlace() const;   // slot 27
    virtual void RecalculateNextActionNode(float aParameter);   // slot 28

    static const BSFixedString& QClassType();
};
