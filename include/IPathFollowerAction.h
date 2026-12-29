// IPathFollowerAction
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

struct PathFollowerActionExecuteData;
struct PathFollowerActionPrepareData;
struct PathFollowerStateUpdateData;

struct IPathFollowerAction
{
    virtual ~IPathFollowerAction();   // slot 0
    virtual bool Init(const PathFollowerStateUpdateData&, float, float&);   // slot 1
    virtual bool Prepare(const PathFollowerStateUpdateData&, PathFollowerActionPrepareData&) = 0;   // slot 2
    virtual bool Execute(const PathFollowerStateUpdateData&, PathFollowerActionExecuteData&) = 0;   // slot 3
};
