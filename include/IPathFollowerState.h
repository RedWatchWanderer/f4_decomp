// IPathFollowerState
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
struct ICheckEndReachedFunctorMapper;
class MovementPlannerAgentReturnDataSmallDelta;
struct MovementTweenerAgentOutputData;
struct PathFollowerStateUpdateData;

class IPathFollowerState
{
public:
    enum PATH_FOLLOWER_STATE_RESULT : int;

    virtual ~IPathFollowerState();   // slot 0
    virtual IPathFollowerState::PATH_FOLLOWER_STATE_RESULT Update(const PathFollowerStateUpdateData&, MovementPlannerAgentReturnDataSmallDelta&, MovementTweenerAgentOutputData&) = 0;   // slot 1
    virtual void SaveGame(BSPathingStreamWrite&, const ICheckEndReachedFunctorMapper&) const = 0;   // slot 2
    virtual void LoadGame(BSPathingStreamRead&, const ICheckEndReachedFunctorMapper&) = 0;   // slot 3
};
