// hknpEaseConstraintsAction
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hknpArrayAction.h"

class hknpEaseConstraintsAction : public hknpArrayAction
{
public:
    // hknpAction::Result applyAction(hknpWorld *, float)
    virtual void slot6();   // slot 6

    float getDuration() const;

protected:
    float m_duration;   // 0x28
    float m_timePassed;   // 0x2C
    char pad30[0x20];
};
