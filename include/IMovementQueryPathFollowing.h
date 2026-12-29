// IMovementQueryPathFollowing
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "IMovementInterface.h"

class BSFixedString;
class BSPathingNode;
class NiPoint3;
class NiPoint3A;

class IMovementQueryPathFollowing : public IMovementInterface
{
public:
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
    // bool GetNextAction(BSTSmartPointer<MovementMessage,BSTSmartPointerIntrusiveRefCount> &, float &, BSPathingLocation &) const
    virtual void slot20() const;   // slot 20
    virtual int GetNumNodesRemaining() const;   // slot 21
    virtual const BSPathingNode* GetNextNode() const;   // slot 22
    virtual const BSPathingNode* GetLastNode() const;   // slot 23
    virtual unsigned int GetLastNodeIndex() const;   // slot 24
    // bool IterateOverNextNodes(IMovementQueryPathFollowing::INodeVisitor &) const
    virtual void slot25() const;   // slot 25
    virtual bool GetCurrentPathDirection(NiPoint3A&) const;   // slot 26
    // IMovementQueryPathFollowing::PATH_FOLLOWER_TURN_IN_PLACE_RESULT IsPathFollowerTurningInPlace(void) const
    virtual void slot27() const;   // slot 27
    virtual void RecalculateNextActionNode(float aParameter);   // slot 28

    static const BSFixedString& QClassType();
};
