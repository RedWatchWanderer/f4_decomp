// ActorCause
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class ActorCause
{
public:
    int GetRefCount();

private:
    char pad00[0x4];
    NiPoint3 kOrigin;   // 0x4
    int iActorCauseID;   // 0x10
    int iRefCount;   // 0x14
};
