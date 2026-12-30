// PatrolRefData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "PackageEventAction.h"

class PatrolRefData
{
public:
    float GetTimeAtRef() const;

private:
    float fTimeAtRef;   // 0x0
    char pad04[0x4];
    PackageEventAction OnPatrol;   // 0x8
};
