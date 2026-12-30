// MovementPathManagerAgent
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementAgent.h"

class BSFixedString;
struct IPipelineStageInterface;

class MovementPathManagerAgent : public MovementAgent
{
public:
    virtual IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString&);   // slot 3

private:
    char pad18[0x8];
};
