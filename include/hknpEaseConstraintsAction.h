// hknpEaseConstraintsAction
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpAction.h"
#include "hknpArrayAction.h"

class hknpWorld;

class hknpEaseConstraintsAction : public hknpArrayAction
{
public:
    virtual hknpAction::Result applyAction(hknpWorld*, float);   // slot 6

    float getDuration() const;

protected:
    float m_duration;   // 0x28
    float m_timePassed;   // 0x2C
    char pad30[0x20];
};
