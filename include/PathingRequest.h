// PathingRequest
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSPathingRequest.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;

class PathingRequest : public BSPathingRequest
{
public:
    virtual void Write(BSPathingStreamWrite& arStream) const;   // slot 3
    virtual void Read(BSPathingStreamRead& arStream);   // slot 4
};
