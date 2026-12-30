// ICheckEndReachedFunctor
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
struct PathFollowerStateUpdateData;

struct ICheckEndReachedFunctor
{
    virtual ~ICheckEndReachedFunctor();   // slot 0
    virtual bool IsEndReached(const PathFollowerStateUpdateData&) const = 0;   // slot 1
    virtual void SaveGame(BSPathingStreamWrite&) const;   // slot 2
    virtual void LoadGame(BSPathingStreamRead&);   // slot 3
};
