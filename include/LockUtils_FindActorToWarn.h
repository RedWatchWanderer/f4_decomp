// LockUtils::FindActorToWarn
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;

namespace LockUtils {
struct FindActorToWarn
{
    Actor* QActorToWarn() const;
    bool QNeedToRepeat() const;

private:
    Actor* pActor;   // 0x0
    Actor* pActorToWarn;   // 0x8
    bool bNeedToRepeat;   // 0x10
    char pad11[0x7];
};
}
