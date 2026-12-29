// IPathFollowerState
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
struct ICheckEndReachedFunctorMapper;

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();   // slot 0
    // IPathFollowerState::PATH_FOLLOWER_STATE_RESULT Update(const PathFollowerStateUpdateData &, MovementPlannerAgentReturnDataSmallDelta &, MovementTweenerAgentOutputData &) = 0
    virtual void slot1() = 0;   // slot 1
    virtual void SaveGame(BSPathingStreamWrite&, const ICheckEndReachedFunctorMapper&) const = 0;   // slot 2
    virtual void LoadGame(BSPathingStreamRead&, const ICheckEndReachedFunctorMapper&) = 0;   // slot 3
};
