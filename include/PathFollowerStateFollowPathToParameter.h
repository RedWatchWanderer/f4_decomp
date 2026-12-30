// PathFollowerStateFollowPathToParameter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IPathFollowerState.h"
#include "NiPoint3A.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
struct ICheckEndReachedFunctor;
struct ICheckEndReachedFunctorMapper;
class MovementPlannerAgentReturnDataSmallDelta;
struct MovementTweenerAgentOutputData;
struct PathFollowerStateUpdateData;

class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    virtual IPathFollowerState::PATH_FOLLOWER_STATE_RESULT Update(const PathFollowerStateUpdateData&, MovementPlannerAgentReturnDataSmallDelta&, MovementTweenerAgentOutputData&);   // slot 1
    virtual void SaveGame(BSPathingStreamWrite&, const ICheckEndReachedFunctorMapper&) const;   // slot 2
    virtual void LoadGame(BSPathingStreamRead&, const ICheckEndReachedFunctorMapper&);   // slot 3

    static bool ComputeCurrentMovementDirection(const PathFollowerStateUpdateData& arData, NiPoint3A& arRetDirection);
    bool ComputePotentialMovementDirection(const PathFollowerStateUpdateData& arData, NiPoint3A& arRetDirection) const;
    void Init();
private:
    static bool ComputeCurrentMovementDirection(
        const PathFollowerStateUpdateData& arData, bool& arbActorVectorToPathContributing, NiPoint3A& arRetDirection);

    char pad08[0x8];
    NiPoint3A GoalPosition;   // 0x10
    const ICheckEndReachedFunctor* pEndReachedFunctor;   // 0x20
    char pad28[0x8];
    float fNextNodeSpeed;   // 0x30
    float fNextNodeParameter;   // 0x34
    bool bActorVectorToPathContributing;   // 0x38
    bool bPassedParameterIsGoal;   // 0x39
    bool bNextNodeSpeedNormalized;   // 0x3A
    char pad3B[0x5];
};
