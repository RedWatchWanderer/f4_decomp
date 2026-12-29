// IPathBuilder
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class IPathBuilder
{
public:
    virtual ~IPathBuilder();   // slot 0
    virtual bool BuildPath() = 0;   // slot 1
    virtual bool CheckSearchFinished() const = 0;   // slot 2
};
