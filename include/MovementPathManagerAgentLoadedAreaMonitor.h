// MovementPathManagerAgentLoadedAreaMonitor
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "MovementPathManagerAgent.h"

class BSFixedString;

class MovementPathManagerAgentLoadedAreaMonitor : public MovementPathManagerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2

    static unsigned char QClassAgentSaveType();

private:
    unsigned int MyID;   // 0x20
    char pad24[0x14];
};
