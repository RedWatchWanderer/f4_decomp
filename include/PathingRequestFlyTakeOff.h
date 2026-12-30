// PathingRequestFlyTakeOff
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "PathingRequestFly.h"

class BSPathingRequest;
class BSPathingStreamRead;
class BSPathingStreamWrite;

class PathingRequestFlyTakeOff : public PathingRequestFly
{
public:
    virtual void CopyTo(BSPathingRequest* apDest) const;   // slot 2
    virtual void Write(BSPathingStreamWrite& arStream) const;   // slot 3
    virtual void Read(BSPathingStreamRead& arStream);   // slot 4
};
