// MovementHandlerAgentDirectionPassThrough
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "MovementHandlerAgent.h"

class BSFixedString;

class MovementHandlerAgentDirectionPassThrough : public MovementHandlerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2

    static unsigned char QClassAgentSaveType();
};
