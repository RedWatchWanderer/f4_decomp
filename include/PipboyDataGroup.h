// PipboyDataGroup
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class PipboyThrottleManager;
class PipboyValue;

class PipboyDataGroup
{
public:
    virtual ~PipboyDataGroup();   // slot 0
    virtual void Populate(bool) = 0;   // slot 1
protected:
    virtual void DoClearData() = 0;   // slot 2
    virtual void DoClearSink() = 0;   // slot 3

    char pad08[0x80];
    PipboyThrottleManager& rThrottleManager;   // 0x88
private:
    PipboyValue& rRootValue;   // 0x90
};
